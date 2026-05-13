#ifndef LARAVELGATE_LOGINCONTROLLER_H
#define LARAVELGATE_LOGINCONTROLLER_H

#include <LaravelGate/global.h>

#include <DataGate/abstractloginmanager.h>

#include <RestLink/api.h>

namespace LaravelGate {

class LARAVELGATE_EXPORT LoginController : public DataGate::AbstractLoginManager
{
public:
    explicit LoginController(RestLink::Api *api);
    virtual ~LoginController() = default;

protected:
    void attemptLogIn(const DataGate::LoginRequest &query, const DataGate::DataResponseCallback &callback) override;
    void attemptLogOut(const DataGate::LoginRequest &query, const DataGate::DataResponseCallback &callback) override;

private:
    RestLink::Api *m_api;
};

} // namespace LaravelGate

#endif // LARAVELGATE_LOGINCONTROLLER_H
