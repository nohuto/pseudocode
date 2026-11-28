/*
 * XREFs of ?PublishServices@CLockScreenCallBrokerFactory@@UEAAJPEAUIServiceProvider@@PEAUIProfferService@@@Z @ 0x1800B3080
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CLockScreenCallBrokerFactory::PublishServices(
        CLockScreenCallBrokerFactory *this,
        IServiceProvider *__formal,
        IProfferService *a3)
{
  return CoRegisterClassObject(
           &CLSID_LockScreenCallBroker,
           (CLockScreenCallBrokerFactory *)((char *)this - 16),
           4u,
           1u,
           (LPDWORD)&this->gap48);
}
