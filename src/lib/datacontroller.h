#ifndef LARAVELGATE_DATACONTROLLER_H
#define LARAVELGATE_DATACONTROLLER_H

#include <LaravelGate/global.h>

#include <DataGate/abstractdatamanager.h>

#include <RestLink/api.h>

#include <QtCore/qcoreapplication.h>

namespace LaravelGate {

class LARAVELGATE_EXPORT DataController : public DataGate::AbstractDataManager
{
    Q_DECLARE_TR_FUNCTIONS(DataController)

public:
    explicit DataController(RestLink::Api *api);
    virtual ~DataController() = default;

    static void registerResponse(RestLink::Response *response, const RestLink::ApiRunCallback &callback, const DataGate::DataRequestCallback &onProgress);

protected:
    void fetchSomeSearchSuggestions(const DataGate::DataRequest &query, const DataGate::DataRequestCallback &onProgress, const DataGate::DataResponseCallback &onResponse) override;
    void fetchManyObjects(const DataGate::DataRequest &query, const DataGate::DataRequestCallback &onProgress, const DataGate::DataResponseCallback &onResponse) override;
    void fetchOneObject(const DataGate::DataRequest &query, const DataGate::DataRequestCallback &onProgress, const DataGate::DataResponseCallback &onResponse) override;
    void addOneObject(const DataGate::DataRequest &query, const DataGate::DataRequestCallback &onProgress, const DataGate::DataResponseCallback &onResponse) override;
    void editOneObject(const DataGate::DataRequest &query, const DataGate::DataRequestCallback &onProgress, const DataGate::DataResponseCallback &onResponse) override;
    void deleteManyObjects(const DataGate::DataRequest &query, const DataGate::DataRequestCallback &onProgress, const DataGate::DataResponseCallback &onResponse) override;

    static QString endpoint(const DataGate::DataRequest &query);
    //static int objectId(const Jsoner::Object &object);

private:
    RestLink::Api *m_api;
};

}

#endif // LARAVELGATE_DATACONTROLLER_H
