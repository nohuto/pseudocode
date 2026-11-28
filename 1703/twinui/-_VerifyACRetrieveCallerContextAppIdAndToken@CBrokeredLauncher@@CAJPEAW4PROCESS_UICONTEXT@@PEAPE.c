/*
 * XREFs of ?_VerifyACRetrieveCallerContextAppIdAndToken@CBrokeredLauncher@@CAJPEAW4PROCESS_UICONTEXT@@PEAPEAGPEAPEAX@Z @ 0x1801D3728
 * Callers:
 *     ??$_LaunchFileAsync@W4LaunchFileStatus@System@Windows@@V?$CBasicResult@W4LaunchFileStatus@System@Windows@@$03@Internal@3@@CBrokeredLauncher@@CAJPEAUIStorageFile@Storage@Windows@@PEAUILauncherOptions@System@3@PEAUHSTRING__@@PEAPEAU?$IAsyncOperation@W4LaunchFileStatus@System@Windows@@@Foundation@3@@Z @ 0x1801C0608 (--$_LaunchFileAsync@W4LaunchFileStatus@System@Windows@@V-$CBasicResult@W4LaunchFileStatus@System.c)
 *     ??$_LaunchFileAsync@_NV?$CBasicResult@E$0A@@Internal@Windows@@@CBrokeredLauncher@@CAJPEAUIStorageFile@Storage@Windows@@PEAUILauncherOptions@System@3@PEAUHSTRING__@@PEAPEAU?$IAsyncOperation@_N@Foundation@3@@Z @ 0x1801C09B4 (--$_LaunchFileAsync@_NV-$CBasicResult@E$0A@@Internal@Windows@@@CBrokeredLauncher@@CAJPEAUIStorag.c)
 *     ??$_LaunchUriAsync@W4LaunchUriStatus@System@Windows@@V?$CBasicResult@W4LaunchUriStatus@System@Windows@@$02@Internal@3@@CBrokeredLauncher@@CAJPEAUIUriRuntimeClass@Foundation@Windows@@PEAUILauncherOptions@System@3@PEAUHSTRING__@@PEAPEAU?$IAsyncOperation@W4LaunchUriStatus@System@Windows@@@23@@Z @ 0x1801C0D60 (--$_LaunchUriAsync@W4LaunchUriStatus@System@Windows@@V-$CBasicResult@W4LaunchUriStatus@System@Wi.c)
 *     ??$_LaunchUriAsync@_NV?$CBasicResult@E$0A@@Internal@Windows@@@CBrokeredLauncher@@CAJPEAUIUriRuntimeClass@Foundation@Windows@@PEAUILauncherOptions@System@3@PEAUHSTRING__@@PEAPEAU?$IAsyncOperation@_N@23@@Z @ 0x1801C11A8 (--$_LaunchUriAsync@_NV-$CBasicResult@E$0A@@Internal@Windows@@@CBrokeredLauncher@@CAJPEAUIUriRunt.c)
 *     ?_LaunchFolderAsync@CBrokeredLauncher@@CAJPEAUIStorageFolder@Storage@Windows@@PEAUIFolderLauncherOptions@System@4@PEAPEAU?$IAsyncOperation@_N@Foundation@4@@Z @ 0x1801D1AC4 (-_LaunchFolderAsync@CBrokeredLauncher@@CAJPEAUIStorageFolder@Storage@Windows@@PEAUIFolderLaunche.c)
 * Callees:
 *     ?GetCallingProcessHandle@CallerIdentity@@YAJKPEAPEAX@Z @ 0x180018190 (-GetCallingProcessHandle@CallerIdentity@@YAJKPEAPEAX@Z.c)
 *     ?GetImpersonationTokenFromProcess@CallerIdentity@@YAJPEAXKPEAPEAX@Z @ 0x180022394 (-GetImpersonationTokenFromProcess@CallerIdentity@@YAJPEAXKPEAPEAX@Z.c)
 *     ?GetCallingProcessAppId@CallerIdentity@@YAJPEAPEAG@Z @ 0x1800381E8 (-GetCallingProcessAppId@CallerIdentity@@YAJPEAPEAG@Z.c)
 *     ?OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z @ 0x1801AD0A0 (-OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z.c)
 *     ?IsProcessRestrictedAppContainer@CallerIdentity@@YAJPEAXPEA_N@Z @ 0x1804C57A0 (-IsProcessRestrictedAppContainer@CallerIdentity@@YAJPEAXPEA_N@Z.c)
 *     ?GetCallingProcessType@CallerIdentity@@YAJPEAW4PROCESS_UICONTEXT@@@Z @ 0x1804C5B8C (-GetCallingProcessType@CallerIdentity@@YAJPEAW4PROCESS_UICONTEXT@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CBrokeredLauncher::_VerifyACRetrieveCallerContextAppIdAndToken(
        PROCESS_UICONTEXT *pCallerUIContext,
        wchar_t **ppszAppId,
        void **phCallerToken)
{
  wchar_t *psz; // rbx
  int CallingProcessType; // edi
  char *obj; // rcx
  wchar_t *v8; // rax
  void *v9; // rax
  char *v10; // rcx
  CMemString<CMemString_PolicyCoTaskMem> spszAppId; // [rsp+20h] [rbp-10h] BYREF
  __int64 v13; // [rsp+28h] [rbp-8h]
  bool fIsCallerRestrictedAppContainer; // [rsp+68h] [rbp+38h] BYREF
  CAutoHandle<void *> shCallerProcess; // [rsp+70h] [rbp+40h] BYREF
  CAutoHandle<void *> shCallerToken; // [rsp+78h] [rbp+48h] BYREF

  v13 = -2LL;
  *ppszAppId = 0LL;
  *phCallerToken = 0LL;
  psz = 0LL;
  spszAppId._psz = 0LL;
  shCallerToken._obj = 0LL;
  CallingProcessType = CallerIdentity::GetCallingProcessType(pCallerUIContext);
  if ( CallingProcessType >= 0 )
  {
    CoTaskMemFree(0LL);
    CallingProcessType = CallerIdentity::GetCallingProcessAppId(&spszAppId._psz);
    if ( CallingProcessType < 0 )
      goto LABEL_13;
    shCallerProcess._obj = 0LL;
    CallingProcessType = CallerIdentity::GetCallingProcessHandle(0x1000u, &shCallerProcess._obj);
    if ( CallingProcessType >= 0 )
    {
      CallingProcessType = CallerIdentity::IsProcessRestrictedAppContainer(
                             shCallerProcess._obj,
                             &fIsCallerRestrictedAppContainer);
      if ( CallingProcessType >= 0 )
      {
        if ( fIsCallerRestrictedAppContainer )
        {
          CallingProcessType = -2147024891;
          OriginateErrorWithResourceString(0x80070005, (HINSTANCE)&CLSID_OpenControlPanel, 0x2CFEu);
        }
        if ( CallingProcessType >= 0 )
          CallingProcessType = CallerIdentity::GetImpersonationTokenFromProcess(
                                 shCallerProcess._obj,
                                 0,
                                 &shCallerToken._obj);
      }
    }
    obj = (char *)shCallerProcess._obj;
    shCallerProcess._obj = 0LL;
    if ( (unsigned __int64)(obj - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(obj);
    if ( CallingProcessType < 0 )
    {
LABEL_13:
      psz = spszAppId._psz;
    }
    else
    {
      v8 = spszAppId._psz;
      psz = 0LL;
      spszAppId._psz = 0LL;
      *ppszAppId = v8;
      v9 = shCallerToken._obj;
      shCallerToken._obj = 0LL;
      *phCallerToken = v9;
    }
  }
  v10 = (char *)shCallerToken._obj;
  shCallerToken._obj = 0LL;
  if ( (unsigned __int64)(v10 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v10);
  CoTaskMemFree(psz);
  return (unsigned int)CallingProcessType;
}
