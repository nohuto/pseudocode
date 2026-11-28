/*
 * XREFs of ?GetCallingProcessHandle@CallerIdentity@@YAJKPEAPEAX@Z @ 0x18048EF54
 * Callers:
 *     ?ActivateApplicationWithOptions@HostedApplicationExperienceManager@@AEAAJPEBG0PEAUIInspectable@@PEAUIHostedApplicationActivationManagerPrivateCallbacks@@W4ActivateApplicationForExperienceOptions@@1@Z @ 0x18017F10C (-ActivateApplicationWithOptions@HostedApplicationExperienceManager@@AEAAJPEBG0PEAUIInspectable@@.c)
 *     ?s_GetServerProcessWatcherForCaller@CSwitchController@@CAJPEAPEAX@Z @ 0x18019462C (-s_GetServerProcessWatcherForCaller@CSwitchController@@CAJPEAPEAX@Z.c)
 *     ?GetCallingProcessHandle@UserAwareCallerIdentity@@YAJKPEAPEAX@Z @ 0x1801A53D8 (-GetCallingProcessHandle@UserAwareCallerIdentity@@YAJKPEAPEAX@Z.c)
 *     ?IsCallingProcessLowIL@CBrokeredLauncher@@CA_NXZ @ 0x1801A7DC4 (-IsCallingProcessLowIL@CBrokeredLauncher@@CA_NXZ.c)
 *     ?RetrieveCallerUIContextAppIdProcessTokenPFNAndWindowModel@CBrokeredLauncher@@CAXPEAW4PROCESS_UICONTEXT@@PEAPEAGPEAPEAX1PEA_N@Z @ 0x1801AA82C (-RetrieveCallerUIContextAppIdProcessTokenPFNAndWindowModel@CBrokeredLauncher@@CAXPEAW4PROCESS_UI.c)
 *     ?GetCallerUserContext@CCallerInformation@@QEAAJPEA_K@Z @ 0x180372CEC (-GetCallerUserContext@CCallerInformation@@QEAAJPEA_K@Z.c)
 *     ?_BaseInvokeFlowFromApplication@CFlowBase@@IEAAJPEAUHWND__@@AEBU_GUID@@@Z @ 0x1803D4824 (-_BaseInvokeFlowFromApplication@CFlowBase@@IEAAJPEAUHWND__@@AEBU_GUID@@@Z.c)
 *     ?get_NeighboringFilesQuery@CFileActivatedEventArgs@@UEAAJPEAPEAUIStorageFileQueryResult@Search@Storage@Windows@@@Z @ 0x180482940 (-get_NeighboringFilesQuery@CFileActivatedEventArgs@@UEAAJPEAPEAUIStorageFileQueryResult@Search@S.c)
 *     ?CheckCallerCapability@CallerIdentity@@YAJPEBGPEA_N@Z @ 0x18048F08C (-CheckCallerCapability@CallerIdentity@@YAJPEBGPEA_N@Z.c)
 *     ?GetCallingProcessPackageFamilyName@CallerIdentity@@YAJPEAPEAG@Z @ 0x18048F118 (-GetCallingProcessPackageFamilyName@CallerIdentity@@YAJPEAPEAG@Z.c)
 *     ?GetCallingProcessPackageFullName@CallerIdentity@@YAJPEAPEAG@Z @ 0x18048F17C (-GetCallingProcessPackageFullName@CallerIdentity@@YAJPEAPEAG@Z.c)
 *     ?GetCoreApplicationForCallingProcess@CallerIdentity@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180490B40 (-GetCoreApplicationForCallingProcess@CallerIdentity@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetCallingProcessType@CallerIdentity@@YAJPEAW4PROCESS_UICONTEXT@@@Z @ 0x180490FA8 (-GetCallingProcessType@CallerIdentity@@YAJPEAW4PROCESS_UICONTEXT@@@Z.c)
 *     ?GetCallingProcessPsmKey@CallerIdentity@@YAJPEAPEAG@Z @ 0x1804913E0 (-GetCallingProcessPsmKey@CallerIdentity@@YAJPEAPEAG@Z.c)
 * Callees:
 *     ?GetCallingProcessHandle@CallerIdentity@@YAJKW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAPEAX@Z @ 0x18000AFCC (-GetCallingProcessHandle@CallerIdentity@@YAJKW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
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
