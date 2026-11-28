/*
 * XREFs of ?ShutdownServices@CLockScreenCallBrokerFactory@@UEAAJPEAUIProfferService@@@Z @ 0x1802FD880
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CLockScreenCallBrokerFactory::ShutdownServices(
        CLockScreenCallBrokerFactory *this,
        IProfferService *__formal)
{
  DWORD v2; // ecx

  v2 = *(_DWORD *)&this->gap48;
  if ( v2 )
    CoRevokeClassObject(v2);
  return 0LL;
}
