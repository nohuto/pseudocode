/*
 * XREFs of ?_VerifyACRetrieveCallerContextAppIdAndToken@CBrokeredLauncher@@CAJPEAW4PROCESS_UICONTEXT@@PEAPEAGPEAPEAX@Z @ 0x1802D9FAC
 * Callers:
 *     ??$_LaunchFileAsync@W4LaunchFileStatus@System@Windows@@V?$CBasicResult@W4LaunchFileStatus@System@Windows@@$03@Internal@3@@CBrokeredLauncher@@CAJPEAUIStorageFile@Storage@Windows@@PEAUILauncherOptions@System@3@PEAPEAU?$IAsyncOperation@W4LaunchFileStatus@System@Windows@@@Foundation@3@@Z @ 0x1802C8090 (--$_LaunchFileAsync@W4LaunchFileStatus@System@Windows@@V-$CBasicResult@W4LaunchFileStatus@System.c)
 *     ??$_LaunchFileAsync@_NV?$CBasicResult@E$0A@@Internal@Windows@@@CBrokeredLauncher@@CAJPEAUIStorageFile@Storage@Windows@@PEAUILauncherOptions@System@3@PEAPEAU?$IAsyncOperation@_N@Foundation@3@@Z @ 0x1802C83D0 (--$_LaunchFileAsync@_NV-$CBasicResult@E$0A@@Internal@Windows@@@CBrokeredLauncher@@CAJPEAUIStorag.c)
 *     ??$_LaunchUriAsync@W4LaunchUriStatus@System@Windows@@V?$CBasicResult@W4LaunchUriStatus@System@Windows@@$02@Internal@3@@CBrokeredLauncher@@CAJPEAUIUriRuntimeClass@Foundation@Windows@@PEAUILauncherOptions@System@3@PEAPEAU?$IAsyncOperation@W4LaunchUriStatus@System@Windows@@@23@@Z @ 0x1802C8710 (--$_LaunchUriAsync@W4LaunchUriStatus@System@Windows@@V-$CBasicResult@W4LaunchUriStatus@System@Wi.c)
 *     ??$_LaunchUriAsync@_NV?$CBasicResult@E$0A@@Internal@Windows@@@CBrokeredLauncher@@CAJPEAUIUriRuntimeClass@Foundation@Windows@@PEAUILauncherOptions@System@3@PEAPEAU?$IAsyncOperation@_N@23@@Z @ 0x1802C8A3C (--$_LaunchUriAsync@_NV-$CBasicResult@E$0A@@Internal@Windows@@@CBrokeredLauncher@@CAJPEAUIUriRunt.c)
 *     ?_LaunchFolderAsync@CBrokeredLauncher@@CAJPEAUIStorageFolder@Storage@Windows@@PEAUIFolderLauncherOptions@System@4@PEAPEAU?$IAsyncOperation@_N@Foundation@4@@Z @ 0x1802D866C (-_LaunchFolderAsync@CBrokeredLauncher@@CAJPEAUIStorageFolder@Storage@Windows@@PEAUIFolderLaunche.c)
 * Callees:
 *     ?GetCallingProcessType@CallerIdentity@@YAJPEAW4PROCESS_UICONTEXT@@@Z @ 0x180030088 (-GetCallingProcessType@CallerIdentity@@YAJPEAW4PROCESS_UICONTEXT@@@Z.c)
 *     ?GetCallingProcessAppId@CallerIdentity@@YAJPEAPEAG@Z @ 0x1800CDE80 (-GetCallingProcessAppId@CallerIdentity@@YAJPEAPEAG@Z.c)
 *     ?GetCallingProcessHandle@CallerIdentity@@YAJKW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAPEAX@Z @ 0x1800CDEE0 (-GetCallingProcessHandle@CallerIdentity@@YAJKW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAPEAX@Z.c)
 *     ?Release@?$CTSmartObj@PEAXV?$CAutoHandle_Policy@PEAX@@@@QEAAXXZ @ 0x18019277C (-Release@-$CTSmartObj@PEAXV-$CAutoHandle_Policy@PEAX@@@@QEAAXXZ.c)
 *     ?OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z @ 0x1802B3C24 (-OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z.c)
 *     ?GetImpersonationTokenFromProcess@CallerIdentity@@YAJPEAXKPEAPEAX@Z @ 0x18058FECC (-GetImpersonationTokenFromProcess@CallerIdentity@@YAJPEAXKPEAPEAX@Z.c)
 *     ?IsProcessRestrictedAppContainer@CallerIdentity@@YAJPEAXPEA_N@Z @ 0x18058FF5C (-IsProcessRestrictedAppContainer@CallerIdentity@@YAJPEAXPEA_N@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CBrokeredLauncher::_VerifyACRetrieveCallerContextAppIdAndToken(
        enum PROCESS_UICONTEXT *a1,
        unsigned __int16 **a2,
        void **a3)
{
  void *v5; // rbx
  int CallingProcessType; // edi
  unsigned __int16 **v7; // rdx
  bool *v8; // r8
  void **v9; // r9
  unsigned __int16 *v10; // rax
  void *v11; // rax
  unsigned int v13[2]; // [rsp+20h] [rbp-10h] BYREF
  __int64 v14; // [rsp+28h] [rbp-8h]
  char v15; // [rsp+68h] [rbp+38h] BYREF
  CallerIdentity *v16; // [rsp+70h] [rbp+40h] BYREF
  void *v17; // [rsp+78h] [rbp+48h] BYREF

  v14 = -2LL;
  *a2 = 0LL;
  *a3 = 0LL;
  v5 = 0LL;
  v17 = 0LL;
  *(_QWORD *)v13 = 0LL;
  CallingProcessType = CallerIdentity::GetCallingProcessType(a1, (enum PROCESS_UICONTEXT *)a2);
  if ( CallingProcessType >= 0 )
  {
    CoTaskMemFree(0LL);
    CallingProcessType = CallerIdentity::GetCallingProcessAppId((CallerIdentity *)&v17, v7);
    if ( CallingProcessType < 0 )
      goto LABEL_11;
    v16 = 0LL;
    CallingProcessType = CallerIdentity::GetCallingProcessHandle(0x1000u, 0, (HANDLE *)&v16);
    if ( CallingProcessType >= 0 )
    {
      CallingProcessType = CallerIdentity::IsProcessRestrictedAppContainer(v16, &v15, v8);
      if ( CallingProcessType >= 0 )
      {
        if ( v15 )
        {
          CallingProcessType = -2147024891;
          OriginateErrorWithResourceString(0x80070005, (HINSTANCE)&_ImageBase, 0x2CFEu);
        }
        if ( CallingProcessType >= 0 )
          CallingProcessType = CallerIdentity::GetImpersonationTokenFromProcess(v16, 0LL, (unsigned int)v13, v9);
      }
    }
    CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release((void **)&v16);
    if ( CallingProcessType < 0 )
    {
LABEL_11:
      v5 = v17;
    }
    else
    {
      v10 = (unsigned __int16 *)v17;
      v5 = 0LL;
      v17 = 0LL;
      *a2 = v10;
      v11 = *(void **)v13;
      *(_QWORD *)v13 = 0LL;
      *a3 = v11;
    }
  }
  CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release((void **)v13);
  CoTaskMemFree(v5);
  return (unsigned int)CallingProcessType;
}
