/*
 * XREFs of ?IsProcessRestrictedAppContainer@CallerIdentity@@YAJPEAXPEA_N@Z @ 0x18058FF5C
 * Callers:
 *     ??$_LaunchUriAsync@W4LaunchUriStatus@System@Windows@@V?$CBasicResult@W4LaunchUriStatus@System@Windows@@$02@Internal@3@@CBrokeredLauncher@@CAJPEAUIUriRuntimeClass@Foundation@Windows@@PEAUILauncherOptions@System@3@PEAPEAU?$IAsyncOperation@W4LaunchUriStatus@System@Windows@@@23@@Z @ 0x1802C8710 (--$_LaunchUriAsync@W4LaunchUriStatus@System@Windows@@V-$CBasicResult@W4LaunchUriStatus@System@Wi.c)
 *     ??$_LaunchUriAsync@_NV?$CBasicResult@E$0A@@Internal@Windows@@@CBrokeredLauncher@@CAJPEAUIUriRuntimeClass@Foundation@Windows@@PEAUILauncherOptions@System@3@PEAPEAU?$IAsyncOperation@_N@23@@Z @ 0x1802C8A3C (--$_LaunchUriAsync@_NV-$CBasicResult@E$0A@@Internal@Windows@@@CBrokeredLauncher@@CAJPEAUIUriRunt.c)
 *     ?_VerifyACRetrieveCallerContextAppIdAndToken@CBrokeredLauncher@@CAJPEAW4PROCESS_UICONTEXT@@PEAPEAGPEAPEAX@Z @ 0x1802D9FAC (-_VerifyACRetrieveCallerContextAppIdAndToken@CBrokeredLauncher@@CAJPEAW4PROCESS_UICONTEXT@@PEAPE.c)
 * Callees:
 *     ?OpenTokenForProcess@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAX@Z @ 0x180043988 (-OpenTokenForProcess@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAX@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180151B7C (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?Release@?$CTSmartObj@PEAXV?$CAutoHandle_Policy@PEAX@@@@QEAAXXZ @ 0x18019277C (-Release@-$CTSmartObj@PEAXV-$CAutoHandle_Policy@PEAX@@@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801CDF0C (memset_0.c)
 */

__int64 __fastcall CallerIdentity::IsProcessRestrictedAppContainer(CallerIdentity *this, bool *a2, void **a3)
{
  signed int v4; // eax
  int Error; // ebx
  NTSTATUS v6; // eax
  DWORD ReturnLength; // [rsp+30h] [rbp-78h] BYREF
  _APPCONTAINER_SID_TYPE AppContainerSidType; // [rsp+34h] [rbp-74h] BYREF
  HANDLE TokenHandle; // [rsp+38h] [rbp-70h] BYREF
  PSID TokenInformation[10]; // [rsp+40h] [rbp-68h] BYREF

  *a2 = 0;
  TokenHandle = 0LL;
  v4 = ARI::ProcessToken::SysAppId::OpenTokenForProcess(this, &TokenHandle, a3);
  Error = v4;
  if ( v4 > 0 )
    Error = (unsigned __int16)v4 | 0x80070000;
  if ( Error >= 0 )
  {
    memset_0(TokenInformation, 0, 0x4CuLL);
    ReturnLength = 76;
    if ( GetTokenInformation(TokenHandle, TokenAppContainerSid, TokenInformation, 0x4Cu, &ReturnLength) )
    {
      Error = 0;
    }
    else
    {
      Error = ResultFromKnownLastError();
      if ( Error < 0 )
        goto LABEL_10;
    }
    if ( TokenInformation[0] )
    {
      v6 = RtlGetAppContainerSidType(TokenInformation[0], &AppContainerSidType);
      Error = v6 | 0x10000000;
      if ( v6 >= 0 )
        *a2 = AppContainerSidType == ChildAppContainerSidType;
    }
  }
LABEL_10:
  CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release(&TokenHandle);
  return (unsigned int)Error;
}
