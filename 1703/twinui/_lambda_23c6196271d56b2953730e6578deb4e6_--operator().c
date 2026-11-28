/*
 * XREFs of _lambda_23c6196271d56b2953730e6578deb4e6_::operator() @ 0x180032FCC
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_23c6196271d56b2953730e6578deb4e6__&___ptr64_::Run @ 0x180032FC0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_23c6196271d56b2953730e6578deb4e6__-___ptr64.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800330A0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     PfRpcSendCommand @ 0x180033934 (PfRpcSendCommand.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall lambda_23c6196271d56b2953730e6578deb4e6_::operator()(__int64 *a1)
{
  __int64 v1; // rcx
  unsigned int ccbStartNotifyCmdSize; // [rsp+20h] [rbp-E0h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszAumid; // [rsp+28h] [rbp-D8h] BYREF
  _PFSV_SERVICE_COMMAND_APP_START_NOTIFY StartNotifyCmd; // [rsp+40h] [rbp-C0h] BYREF

  v1 = *a1;
  ccbStartNotifyCmdSize = 288;
  *(_QWORD *)&StartNotifyCmd.Command.CommandFlags = 0LL;
  StartNotifyCmd.Command.CommandParam = 0LL;
  spszAumid._cchStringData = -1LL;
  spszAumid._cchStringDataCapacity = -1LL;
  spszAumid._pszStringData = 0LL;
  StartNotifyCmd.Command.CommandVersion = 1;
  StartNotifyCmd.Command.CommandCode = 109051907;
  if ( (*(int (__fastcall **)(__int64, Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *))(*(_QWORD *)v1 + 32LL))(
         v1,
         &spszAumid) >= 0 )
  {
    if ( spszAumid._pszStringData )
      StringCchCopyW(StartNotifyCmd.AppUserModelId, 0x82uLL, spszAumid._pszStringData);
    else
      StartNotifyCmd.AppUserModelId[0] = 0;
    PfRpcSendCommand(&StartNotifyCmd, &ccbStartNotifyCmdSize);
  }
  if ( spszAumid._pszStringData )
    CoTaskMemFree(spszAumid._pszStringData);
}
