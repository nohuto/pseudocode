/*
 * XREFs of ?IsProcessRestrictedAppContainer@CallerIdentity@@YAJPEAXPEA_N@Z @ 0x18048EF98
 * Callers:
 *     ?RetrieveCallerUIContextAppIdProcessTokenPFNAndWindowModel@CBrokeredLauncher@@CAXPEAW4PROCESS_UICONTEXT@@PEAPEAGPEAPEAX1PEA_N@Z @ 0x1801AA82C (-RetrieveCallerUIContextAppIdProcessTokenPFNAndWindowModel@CBrokeredLauncher@@CAXPEAW4PROCESS_UI.c)
 * Callees:
 *     ?OpenTokenForProcess@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAX@Z @ 0x18000AA5C (-OpenTokenForProcess@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAX@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18007E388 (-ResultFromKnownLastError@@YAJXZ.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     memset_0 @ 0x1800EEDA8 (memset_0.c)
 */

__int64 __fastcall CallerIdentity::IsProcessRestrictedAppContainer(void *hProcess, bool *pfRestrictedAppContainer)
{
  signed int v3; // eax
  int Error; // ebx
  NTSTATUS v5; // eax
  char *obj; // rcx
  CAutoHandle<void *> shToken; // [rsp+30h] [rbp-19h] BYREF
  unsigned int dwAppContainerInfoSize; // [rsp+38h] [rbp-11h] BYREF
  _APPCONTAINER_SID_TYPE appContainerSidType; // [rsp+3Ch] [rbp-Dh] BYREF
  PSID rgAppContainerInformationBuffer[10]; // [rsp+40h] [rbp-9h] BYREF

  shToken._obj = 0LL;
  *pfRestrictedAppContainer = 0;
  v3 = ARI::ProcessToken::SysAppId::OpenTokenForProcess(hProcess, &shToken._obj);
  Error = v3;
  if ( v3 > 0 )
    Error = (unsigned __int16)v3 | 0x80070000;
  if ( Error >= 0 )
  {
    memset_0(rgAppContainerInformationBuffer, 0, 0x4CuLL);
    dwAppContainerInfoSize = 76;
    if ( GetTokenInformation(
           shToken._obj,
           TokenAppContainerSid,
           rgAppContainerInformationBuffer,
           0x4Cu,
           &dwAppContainerInfoSize) )
    {
      Error = 0;
    }
    else
    {
      Error = ResultFromKnownLastError();
      if ( Error < 0 )
        goto LABEL_10;
    }
    if ( rgAppContainerInformationBuffer[0] )
    {
      v5 = RtlGetAppContainerSidType(rgAppContainerInformationBuffer[0], &appContainerSidType);
      Error = v5 | 0x10000000;
      if ( v5 >= 0 )
        *pfRestrictedAppContainer = appContainerSidType == ChildAppContainerSidType;
    }
  }
LABEL_10:
  obj = (char *)shToken._obj;
  shToken._obj = 0LL;
  if ( (unsigned __int64)(obj - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(obj);
  return (unsigned int)Error;
}
