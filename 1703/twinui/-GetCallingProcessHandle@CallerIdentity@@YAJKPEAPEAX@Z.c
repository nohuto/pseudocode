/*
 * XREFs of ?GetCallingProcessHandle@CallerIdentity@@YAJKPEAPEAX@Z @ 0x180018190
 * Callers:
 *     ?ActivateApplication@HostedApplicationExperienceManager@@UEAAJPEBG0PEAUIInspectable@@PEAUIHostedApplicationActivationManagerPrivateCallbacks@@1@Z @ 0x18000EE80 (-ActivateApplication@HostedApplicationExperienceManager@@UEAAJPEBG0PEAUIInspectable@@PEAUIHosted.c)
 *     ?s_GetServerProcessWatcherForCaller@CSwitchController@@CAJPEAPEAX@Z @ 0x1801B6358 (-s_GetServerProcessWatcherForCaller@CSwitchController@@CAJPEAPEAX@Z.c)
 *     ??$_LaunchUriAsync@W4LaunchUriStatus@System@Windows@@V?$CBasicResult@W4LaunchUriStatus@System@Windows@@$02@Internal@3@@CBrokeredLauncher@@CAJPEAUIUriRuntimeClass@Foundation@Windows@@PEAUILauncherOptions@System@3@PEAUHSTRING__@@PEAPEAU?$IAsyncOperation@W4LaunchUriStatus@System@Windows@@@23@@Z @ 0x1801C0D60 (--$_LaunchUriAsync@W4LaunchUriStatus@System@Windows@@V-$CBasicResult@W4LaunchUriStatus@System@Wi.c)
 *     ??$_LaunchUriAsync@_NV?$CBasicResult@E$0A@@Internal@Windows@@@CBrokeredLauncher@@CAJPEAUIUriRuntimeClass@Foundation@Windows@@PEAUILauncherOptions@System@3@PEAUHSTRING__@@PEAPEAU?$IAsyncOperation@_N@23@@Z @ 0x1801C11A8 (--$_LaunchUriAsync@_NV-$CBasicResult@E$0A@@Internal@Windows@@@CBrokeredLauncher@@CAJPEAUIUriRunt.c)
 *     ?GetCallingProcessHandle@UserAwareCallerIdentity@@YAJKPEAPEAX@Z @ 0x1801C7C38 (-GetCallingProcessHandle@UserAwareCallerIdentity@@YAJKPEAPEAX@Z.c)
 *     ?_VerifyACRetrieveCallerContextAppIdAndToken@CBrokeredLauncher@@CAJPEAW4PROCESS_UICONTEXT@@PEAPEAGPEAPEAX@Z @ 0x1801D3728 (-_VerifyACRetrieveCallerContextAppIdAndToken@CBrokeredLauncher@@CAJPEAW4PROCESS_UICONTEXT@@PEAPE.c)
 *     ?GetCallerUserContext@CCallerInformation@@QEAAJPEA_K@Z @ 0x1803A874C (-GetCallerUserContext@CCallerInformation@@QEAAJPEA_K@Z.c)
 *     ?_BaseInvokeFlowFromApplication@CFlowBase@@IEAAJPEAUHWND__@@AEBU_GUID@@@Z @ 0x180409F60 (-_BaseInvokeFlowFromApplication@CFlowBase@@IEAAJPEAUHWND__@@AEBU_GUID@@@Z.c)
 *     ??0?$AsyncOperation@U?$IAsyncOperation@PEAVStorageFolder@Storage@Windows@@@Foundation@Windows@@U?$IAsyncOperationCompletedHandler@PEAVStorageFolder@Storage@Windows@@@23@V?$CStorageItemResult@UIStorageFolder@Storage@Windows@@@@VComTaskPoolHandler@Internal@3@UINilDelegate@73@U?$AsyncOptions@$0?0$0A@$1?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@Windows@@QEAA@$$QEAVComTaskPoolHandler@12@QEBGW4TrustLevel@@@Z @ 0x18044F848 (--0-$AsyncOperation@U-$IAsyncOperation@PEAVStorageFolder@Storage@Windows@@@Foundation@Windows@@U.c)
 *     ?get_NeighboringFilesQuery@CFileActivatedEventArgs@@UEAAJPEAPEAUIStorageFileQueryResult@Search@Storage@Windows@@@Z @ 0x1804B8FA0 (-get_NeighboringFilesQuery@CFileActivatedEventArgs@@UEAAJPEAPEAUIStorageFileQueryResult@Search@S.c)
 *     ?GetCallingProcessType@CallerIdentity@@YAJPEAW4PROCESS_UICONTEXT@@@Z @ 0x1804C5B8C (-GetCallingProcessType@CallerIdentity@@YAJPEAW4PROCESS_UICONTEXT@@@Z.c)
 *     ?CheckCallerCapability@CallerIdentity@@YAJPEBGPEA_N@Z @ 0x1804C5DC8 (-CheckCallerCapability@CallerIdentity@@YAJPEBGPEA_N@Z.c)
 *     ?GetCallingProcessPackageFamilyName@CallerIdentity@@YAJPEAPEAG@Z @ 0x1804C5E54 (-GetCallingProcessPackageFamilyName@CallerIdentity@@YAJPEAPEAG@Z.c)
 *     ?GetCallingProcessPackageFullName@CallerIdentity@@YAJPEAPEAG@Z @ 0x1804C5EB8 (-GetCallingProcessPackageFullName@CallerIdentity@@YAJPEAPEAG@Z.c)
 *     ?GetCoreApplicationForCallingProcess@CallerIdentity@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1804C7784 (-GetCoreApplicationForCallingProcess@CallerIdentity@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetCallingProcessPsmKey@CallerIdentity@@YAJPEAPEAG@Z @ 0x1804C7BEC (-GetCallingProcessPsmKey@CallerIdentity@@YAJPEAPEAG@Z.c)
 * Callees:
 *     ?GetCallingProcessHandle@CallerIdentity@@YAJKW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAPEAX@Z @ 0x1800385E0 (-GetCallingProcessHandle@CallerIdentity@@YAJKW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CallerIdentity::GetCallingProcessHandle(unsigned int dwProcessAccessFlags, void **phProcess)
{
  HRESULT CallingProcessHandle; // eax
  unsigned int v3; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  CallingProcessHandle = CallerIdentity::GetCallingProcessHandle(
                           dwProcessAccessFlags,
                           RCC_ASSERT_IF_RUNTIMEBROKER,
                           phProcess);
  v3 = CallingProcessHandle;
  if ( CallingProcessHandle < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x47u,
      "onecoreuap\\shell\\lib\\calleridentity\\calleridentity.cpp",
      CallingProcessHandle);
  return v3;
}
