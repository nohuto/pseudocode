/*
 * XREFs of ?InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x18006B18C
 * Callers:
 *     ?SvcInit@@YAJKPEAPEAG@Z @ 0x1800029F4 (-SvcInit@@YAJKPEAPEAG@Z.c)
 *     ?StandaloneMain@@YAXXZ @ 0x1800BA5B0 (-StandaloneMain@@YAXXZ.c)
 *     ?UploadEtlFilesMain@@YAXXZ @ 0x1800BA92C (-UploadEtlFilesMain@@YAXXZ.c)
 * Callees:
 *     ??_GCMetadataEngine@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x180001804 (--_GCMetadataEngine@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ??_GCTriggerListener@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x18000182C (--_GCTriggerListener@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ??_GCMatchEngine@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x180001B1C (--_GCMatchEngine@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ??$make_unique@VCMatchEngine@Diagnostics@Microsoft@@$$$V@nstd@@YA?AV?$unique_ptr@VCMatchEngine@Diagnostics@Microsoft@@U?$default_delete@VCMatchEngine@Diagnostics@Microsoft@@@std@@@std@@XZ @ 0x180001B90 (--$make_unique@VCMatchEngine@Diagnostics@Microsoft@@$$$V@nstd@@YA-AV-$unique_ptr@VCMatchEngine@D.c)
 *     ??_GCEscalationEngine@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x180002CD0 (--_GCEscalationEngine@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ??$make_unique@VCEscalationEngine@Diagnostics@Microsoft@@$$$V@nstd@@YA?AV?$unique_ptr@VCEscalationEngine@Diagnostics@Microsoft@@U?$default_delete@VCEscalationEngine@Diagnostics@Microsoft@@@std@@@std@@XZ @ 0x180002DE0 (--$make_unique@VCEscalationEngine@Diagnostics@Microsoft@@$$$V@nstd@@YA-AV-$unique_ptr@VCEscalati.c)
 *     ?Close@?$HandleT@UThreadPoolCallbackEnvironmentTraits@@@Wrappers@WRL@Microsoft@@QEAAXXZ @ 0x1800032E4 (-Close@-$HandleT@UThreadPoolCallbackEnvironmentTraits@@@Wrappers@WRL@Microsoft@@QEAAXXZ.c)
 *     ??_GCLatencyData@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x1800034C0 (--_GCLatencyData@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ??_GCThrottleMonitor@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x180003518 (--_GCThrottleMonitor@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ??_GCDatabase@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x180003744 (--_GCDatabase@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ??_GCRingBufferEventStore@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x180003774 (--_GCRingBufferEventStore@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ??_GCExtensionManager@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x1800037E4 (--_GCExtensionManager@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ??_GCSystemStateManager@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x18000386C (--_GCSystemStateManager@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ??_GCConnectivityHeartBeat@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x180003AF0 (--_GCConnectivityHeartBeat@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ??_GCHeartBeat@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x180003B50 (--_GCHeartBeat@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ??_GCPiiHashSeedManager@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x180006E7C (--_GCPiiHashSeedManager@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ??$make_unique@VCSettingsManager@Diagnostics@Microsoft@@$$$V@nstd@@YA?AV?$unique_ptr@VCSettingsManager@Diagnostics@Microsoft@@U?$default_delete@VCSettingsManager@Diagnostics@Microsoft@@@std@@@std@@XZ @ 0x180007CE8 (--$make_unique@VCSettingsManager@Diagnostics@Microsoft@@$$$V@nstd@@YA-AV-$unique_ptr@VCSettingsM.c)
 *     ??$make_unique@VCOsEvents@Diagnostics@Microsoft@@$$$V@nstd@@YA?AV?$unique_ptr@VCOsEvents@Diagnostics@Microsoft@@U?$default_delete@VCOsEvents@Diagnostics@Microsoft@@@std@@@std@@XZ @ 0x180008660 (--$make_unique@VCOsEvents@Diagnostics@Microsoft@@$$$V@nstd@@YA-AV-$unique_ptr@VCOsEvents@Diagnos.c)
 *     ??$make_unique@VCSystemStateManager@Diagnostics@Microsoft@@$$$V@nstd@@YA?AV?$unique_ptr@VCSystemStateManager@Diagnostics@Microsoft@@U?$default_delete@VCSystemStateManager@Diagnostics@Microsoft@@@std@@@std@@XZ @ 0x180008BB0 (--$make_unique@VCSystemStateManager@Diagnostics@Microsoft@@$$$V@nstd@@YA-AV-$unique_ptr@VCSystem.c)
 *     ??$make_unique@VCPiiHashSeedManager@Diagnostics@Microsoft@@$$$V@nstd@@YA?AV?$unique_ptr@VCPiiHashSeedManager@Diagnostics@Microsoft@@U?$default_delete@VCPiiHashSeedManager@Diagnostics@Microsoft@@@std@@@std@@XZ @ 0x180008E50 (--$make_unique@VCPiiHashSeedManager@Diagnostics@Microsoft@@$$$V@nstd@@YA-AV-$unique_ptr@VCPiiHas.c)
 *     ??$make_unique@VCScenarioCacheLRU@Diagnostics@Microsoft@@$$$V@nstd@@YA?AV?$unique_ptr@VCScenarioCacheLRU@Diagnostics@Microsoft@@U?$default_delete@VCScenarioCacheLRU@Diagnostics@Microsoft@@@std@@@std@@XZ @ 0x18000912C (--$make_unique@VCScenarioCacheLRU@Diagnostics@Microsoft@@$$$V@nstd@@YA-AV-$unique_ptr@VCScenario.c)
 *     ?Attach@?$HandleT@UMappedViewTraits@@@Wrappers@WRL@Microsoft@@QEAAXPEAX@Z @ 0x1800132A8 (-Attach@-$HandleT@UMappedViewTraits@@@Wrappers@WRL@Microsoft@@QEAAXPEAX@Z.c)
 *     ?SetDiagTrackStatus@Utils@Diagnostics@Microsoft@@SAXW4DT_STATUS@23@@Z @ 0x180017440 (-SetDiagTrackStatus@Utils@Diagnostics@Microsoft@@SAXW4DT_STATUS@23@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180022674 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002C690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180033270 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?GetAuthorizationInfo@CLifetimeManager@Diagnostics@Microsoft@@QEAA?AVCAuthorizationInfo@23@_N@Z @ 0x180049994 (-GetAuthorizationInfo@CLifetimeManager@Diagnostics@Microsoft@@QEAA-AVCAuthorizationInfo@23@_N@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?GetRegistryKeyDWORD@Utils@Diagnostics@Microsoft@@SAJPEBG0AEAK@Z @ 0x180060570 (-GetRegistryKeyDWORD@Utils@Diagnostics@Microsoft@@SAJPEBG0AEAK@Z.c)
 *     ?ExpandEnvironmentStringsInString@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180060920 (-ExpandEnvironmentStringsInString@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$char_tr.c)
 *     ?Close@?$HandleT@URegistryKeyTraits@@@Wrappers@WRL@Microsoft@@QEAAXXZ @ 0x1800647F4 (-Close@-$HandleT@URegistryKeyTraits@@@Wrappers@WRL@Microsoft@@QEAAXXZ.c)
 *     ??$make_unique@VCMetadataEngine@Diagnostics@Microsoft@@$$$V@nstd@@YA?AV?$unique_ptr@VCMetadataEngine@Diagnostics@Microsoft@@U?$default_delete@VCMetadataEngine@Diagnostics@Microsoft@@@std@@@std@@XZ @ 0x18006A880 (--$make_unique@VCMetadataEngine@Diagnostics@Microsoft@@$$$V@nstd@@YA-AV-$unique_ptr@VCMetadataEn.c)
 *     ?ExpandAndCreateDirectory@Utils@Diagnostics@Microsoft@@SAJPEBG_N@Z @ 0x18006BF50 (-ExpandAndCreateDirectory@Utils@Diagnostics@Microsoft@@SAJPEBG_N@Z.c)
 *     ?BeginTrackingSystemState@CSystemStateManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18006C020 (-BeginTrackingSystemState@CSystemStateManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??$make_unique@VCTraceManager@Diagnostics@Microsoft@@$$$V@nstd@@YA?AV?$unique_ptr@VCTraceManager@Diagnostics@Microsoft@@U?$default_delete@VCTraceManager@Diagnostics@Microsoft@@@std@@@std@@XZ @ 0x18006C358 (--$make_unique@VCTraceManager@Diagnostics@Microsoft@@$$$V@nstd@@YA-AV-$unique_ptr@VCTraceManager.c)
 *     ??0CTraceManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18006C3B0 (--0CTraceManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$make_unique@VCTriggerListener@Diagnostics@Microsoft@@$$$V@nstd@@YA?AV?$unique_ptr@VCTriggerListener@Diagnostics@Microsoft@@U?$default_delete@VCTriggerListener@Diagnostics@Microsoft@@@std@@@std@@XZ @ 0x18006C4A4 (--$make_unique@VCTriggerListener@Diagnostics@Microsoft@@$$$V@nstd@@YA-AV-$unique_ptr@VCTriggerLi.c)
 *     ??1CTraceManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180070E34 (--1CTraceManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??_GCTraceManager@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x180070F54 (--_GCTraceManager@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ?UpdateStaticCommonDatapointsInRegistry@CommonDatapoints@Microsoft@@SAJXZ @ 0x18007C78C (-UpdateStaticCommonDatapointsInRegistry@CommonDatapoints@Microsoft@@SAJXZ.c)
 *     ?TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ @ 0x18007FC64 (-TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ.c)
 *     ?Initialize@CBlackBox@Diagnostics@Microsoft@@QEAAXXZ @ 0x180081CA4 (-Initialize@CBlackBox@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     PdcActivationClientRegister @ 0x18008428C (PdcActivationClientRegister.c)
 *     ??$make_unique@VCThrottleMonitor@Diagnostics@Microsoft@@$$$V@nstd@@YA?AV?$unique_ptr@VCThrottleMonitor@Diagnostics@Microsoft@@U?$default_delete@VCThrottleMonitor@Diagnostics@Microsoft@@@std@@@std@@XZ @ 0x1800849B8 (--$make_unique@VCThrottleMonitor@Diagnostics@Microsoft@@$$$V@nstd@@YA-AV-$unique_ptr@VCThrottleM.c)
 *     ?CreateUploaderWithRegistrySettings@CAsimovUploader@Diagnostics@Microsoft@@SAPEAV123@XZ @ 0x180084DA4 (-CreateUploaderWithRegistrySettings@CAsimovUploader@Diagnostics@Microsoft@@SAPEAV123@XZ.c)
 *     ?CreateScenarioManager@CScenarioManagerFactory@Diagnostics@Microsoft@@SA?AV?$unique_ptr@VCScenarioManager@Diagnostics@Microsoft@@U?$default_delete@VCScenarioManager@Diagnostics@Microsoft@@@std@@@std@@XZ @ 0x180085540 (-CreateScenarioManager@CScenarioManagerFactory@Diagnostics@Microsoft@@SA-AV-$unique_ptr@VCScenar.c)
 *     ?SetUTCEnvironmentVariables@Utils@Diagnostics@Microsoft@@SAJXZ @ 0x180085810 (-SetUTCEnvironmentVariables@Utils@Diagnostics@Microsoft@@SAJXZ.c)
 *     ??$make_unique@VCScenarioStorageXmlFile@Diagnostics@Microsoft@@$$$V@nstd@@YA?AV?$unique_ptr@VCScenarioStorageXmlFile@Diagnostics@Microsoft@@U?$default_delete@VCScenarioStorageXmlFile@Diagnostics@Microsoft@@@std@@@std@@XZ @ 0x180085B50 (--$make_unique@VCScenarioStorageXmlFile@Diagnostics@Microsoft@@$$$V@nstd@@YA-AV-$unique_ptr@VCSc.c)
 *     ?OpenRegistryKey@Utils@Diagnostics@Microsoft@@SAJPEBGAEAV?$HandleT@URegistryKeyTraits@@@Wrappers@WRL@3@@Z @ 0x1800865A4 (-OpenRegistryKey@Utils@Diagnostics@Microsoft@@SAJPEBGAEAV-$HandleT@URegistryKeyTraits@@@Wrappers.c)
 *     ??$make_unique@VCDatabase@Diagnostics@Microsoft@@$$$V@nstd@@YA?AV?$unique_ptr@VCDatabase@Diagnostics@Microsoft@@U?$default_delete@VCDatabase@Diagnostics@Microsoft@@@std@@@std@@XZ @ 0x180086B90 (--$make_unique@VCDatabase@Diagnostics@Microsoft@@$$$V@nstd@@YA-AV-$unique_ptr@VCDatabase@Diagnos.c)
 *     ?StartUploaderThread@CAsimovUploader@Diagnostics@Microsoft@@QEAAXXZ @ 0x180086C3C (-StartUploaderThread@CAsimovUploader@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??$make_unique@VCRingBufferEventStore@Diagnostics@Microsoft@@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBKAEBKAEBK@nstd@@YA?AV?$unique_ptr@VCRingBufferEventStore@Diagnostics@Microsoft@@U?$default_delete@VCRingBufferEventStore@Diagnostics@Microsoft@@@std@@@std@@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@AEBK11@Z @ 0x18008716C (--$make_unique@VCRingBufferEventStore@Diagnostics@Microsoft@@AEAV-$basic_string@GU-$char_traits@.c)
 *     ?GetEventStoreSize@CRingBufferEventStore@Diagnostics@Microsoft@@SAKXZ @ 0x1800875AC (-GetEventStoreSize@CRingBufferEventStore@Diagnostics@Microsoft@@SAKXZ.c)
 *     ??$make_unique@VCExtensionManager@Diagnostics@Microsoft@@$$$V@nstd@@YA?AV?$unique_ptr@VCExtensionManager@Diagnostics@Microsoft@@U?$default_delete@VCExtensionManager@Diagnostics@Microsoft@@@std@@@std@@XZ @ 0x180087608 (--$make_unique@VCExtensionManager@Diagnostics@Microsoft@@$$$V@nstd@@YA-AV-$unique_ptr@VCExtensio.c)
 *     ??$make_unique@VCLatencyData@Diagnostics@Microsoft@@$$$V@nstd@@YA?AV?$unique_ptr@VCLatencyData@Diagnostics@Microsoft@@U?$default_delete@VCLatencyData@Diagnostics@Microsoft@@@std@@@std@@XZ @ 0x180087660 (--$make_unique@VCLatencyData@Diagnostics@Microsoft@@$$$V@nstd@@YA-AV-$unique_ptr@VCLatencyData@D.c)
 *     ??$make_unique@VCConnectivityHeartBeat@Diagnostics@Microsoft@@$$$V@nstd@@YA?AV?$unique_ptr@VCConnectivityHeartBeat@Diagnostics@Microsoft@@U?$default_delete@VCConnectivityHeartBeat@Diagnostics@Microsoft@@@std@@@std@@XZ @ 0x1800876B8 (--$make_unique@VCConnectivityHeartBeat@Diagnostics@Microsoft@@$$$V@nstd@@YA-AV-$unique_ptr@VCCon.c)
 *     ??$make_unique@VCHeartBeat@Diagnostics@Microsoft@@$$$V@nstd@@YA?AV?$unique_ptr@VCHeartBeat@Diagnostics@Microsoft@@U?$default_delete@VCHeartBeat@Diagnostics@Microsoft@@@std@@@std@@XZ @ 0x180087710 (--$make_unique@VCHeartBeat@Diagnostics@Microsoft@@$$$V@nstd@@YA-AV-$unique_ptr@VCHeartBeat@Diagn.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     ??$make_unique@VCUserManager@Diagnostics@Microsoft@@$$$V@nstd@@YA?AV?$unique_ptr@VCUserManager@Diagnostics@Microsoft@@U?$default_delete@VCUserManager@Diagnostics@Microsoft@@@std@@@std@@XZ @ 0x1800B7060 (--$make_unique@VCUserManager@Diagnostics@Microsoft@@$$$V@nstd@@YA-AV-$unique_ptr@VCUserManager@D.c)
 *     ??1?$HandleT@USecurityDescriptorTraits@@@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x1800B7294 (--1-$HandleT@USecurityDescriptorTraits@@@Wrappers@WRL@Microsoft@@QEAA@XZ.c)
 *     ??1?$unique_ptr@VCUserManager@Diagnostics@Microsoft@@U?$default_delete@VCUserManager@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1800B7624 (--1-$unique_ptr@VCUserManager@Diagnostics@Microsoft@@U-$default_delete@VCUserManager@Diagnostics.c)
 *     ?CopyDirectory@Utils@Diagnostics@Microsoft@@SAJPEBG0PEAU_SECURITY_ATTRIBUTES@@@Z @ 0x1800B78A0 (-CopyDirectory@Utils@Diagnostics@Microsoft@@SAJPEBG0PEAU_SECURITY_ATTRIBUTES@@@Z.c)
 *     ?CreateRegistryKey@Utils@Diagnostics@Microsoft@@SAJPEBGAEAV?$HandleT@URegistryKeyTraits@@@Wrappers@WRL@3@PEAU_SECURITY_ATTRIBUTES@@@Z @ 0x1800B7C4C (-CreateRegistryKey@Utils@Diagnostics@Microsoft@@SAJPEBGAEAV-$HandleT@URegistryKeyTraits@@@Wrappe.c)
 *     ?CreateSecurityDecriptorFromSddl@Utils@Diagnostics@Microsoft@@SA?AV?$HandleT@USecurityDescriptorTraits@@@Wrappers@WRL@3@PEBG@Z @ 0x1800B7E88 (-CreateSecurityDecriptorFromSddl@Utils@Diagnostics@Microsoft@@SA-AV-$HandleT@USecurityDescriptor.c)
 *     ?DeleteRegistryTree@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@QEBG_N@Z @ 0x1800B7F34 (-DeleteRegistryTree@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@QEBG_N@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800B855C (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x1800B85E8 (-_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800B8664 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800BD534 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CancelAllTraces@CTraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800D80CC (-CancelAllTraces@CTraceManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall Microsoft::Diagnostics::CLifetimeManager::InitializeComponent(
        Microsoft::Diagnostics::CLifetimeManager *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  Microsoft::Diagnostics::CLifetimeManager *v4; // r14
  int v5; // eax
  HKEY v6; // rcx
  const unsigned __int16 *v7; // rdx
  bool v8; // r8
  int v9; // eax
  int RegistryKey; // eax
  const wchar_t *v11; // rdx
  unsigned __int32 v12; // eax
  int v13; // eax
  int v14; // eax
  int v15; // eax
  int v16; // eax
  int v17; // eax
  const WCHAR *v18; // rcx
  int Directory; // eax
  LPCWSTR *v20; // rdx
  const wchar_t *v21; // rcx
  const unsigned __int16 *v22; // rdx
  const unsigned __int16 *v23; // rcx
  int v24; // eax
  int v25; // eax
  int v26; // eax
  int v27; // eax
  int v28; // eax
  int v29; // eax
  int v30; // eax
  int v31; // eax
  int v32; // eax
  int v33; // eax
  __int64 v34; // rcx
  __int64 *v35; // rax
  __int64 v36; // rcx
  __int64 *v37; // rax
  __int64 v38; // rcx
  __int64 *v39; // rax
  __int64 v40; // rcx
  __int64 *v41; // rax
  __int64 v42; // rcx
  __int64 *v43; // rax
  __int64 v44; // rcx
  __int64 *v45; // rax
  __int64 v46; // rcx
  volatile __int32 **v47; // rax
  __int64 v48; // rcx
  __int64 result; // rax
  int v50; // ebx
  __int64 *v51; // rax
  __int64 v52; // rdx
  __int64 v53; // rcx
  wil *v54; // rcx
  __int64 *v55; // rax
  __int64 v56; // rcx
  __int64 *v57; // rax
  __int64 v58; // rcx
  __int64 *v59; // rax
  __int64 v60; // rcx
  int RegistryKeyDWORD; // eax
  __int64 v62; // rdx
  __int64 v63; // r8
  __int64 v64; // r9
  __int64 *v65; // rax
  __int64 v66; // rcx
  __int64 *v67; // rax
  __int64 v68; // rcx
  __int64 *v69; // rax
  __int64 v70; // rcx
  __int64 *v71; // rax
  __int64 v72; // rcx
  __int64 *v73; // rax
  __int64 v74; // rcx
  __int64 *v75; // rax
  __int64 v76; // rcx
  __int64 *v77; // rax
  __int64 v78; // rcx
  __int64 *v79; // rax
  unsigned int v80; // edx
  __int64 v81; // rcx
  Microsoft::Diagnostics::CMetadataEngine **v82; // rax
  __int64 v83; // rcx
  HANDLE Thread; // rax
  const char *v85; // r9
  HANDLE v86; // rax
  const char *v87; // r9
  HANDLE v88; // rax
  const char *v89; // r9
  __int64 *v90; // rax
  __int64 v91; // rdx
  __int64 v92; // rcx
  int v93; // eax
  wil *v94; // rcx
  DWORD dwCreationFlags; // [rsp+20h] [rbp-318h]
  unsigned int v96; // [rsp+44h] [rbp-2F4h] BYREF
  const unsigned int *v97; // [rsp+48h] [rbp-2F0h] BYREF
  HKEY hKeyDest; // [rsp+50h] [rbp-2E8h]
  _BYTE v99[4]; // [rsp+58h] [rbp-2E0h] BYREF
  unsigned int v100; // [rsp+5Ch] [rbp-2DCh] BYREF
  unsigned int v101; // [rsp+60h] [rbp-2D8h] BYREF
  unsigned int EventStoreSize; // [rsp+64h] [rbp-2D4h] BYREF
  Microsoft::Diagnostics::CLifetimeManager *v103; // [rsp+68h] [rbp-2D0h]
  void (__fastcall ***v104)(_QWORD, __int64); // [rsp+70h] [rbp-2C8h] BYREF
  Microsoft::Diagnostics::CMatchEngine *v105; // [rsp+78h] [rbp-2C0h] BYREF
  Microsoft::Diagnostics::CTriggerListener *v106; // [rsp+80h] [rbp-2B8h] BYREF
  Microsoft::Diagnostics::CConnectivityHeartBeat *v107; // [rsp+88h] [rbp-2B0h] BYREF
  Microsoft::Diagnostics::CTraceManager *v108; // [rsp+90h] [rbp-2A8h] BYREF
  Microsoft::Diagnostics::CExtensionManager *v109; // [rsp+98h] [rbp-2A0h] BYREF
  Microsoft::Diagnostics::CMetadataEngine *v110; // [rsp+A0h] [rbp-298h] BYREF
  Microsoft::Diagnostics::CRingBufferEventStore *v111; // [rsp+A8h] [rbp-290h] BYREF
  __int64 v112; // [rsp+B0h] [rbp-288h] BYREF
  Microsoft::Diagnostics::CHeartBeat *v113; // [rsp+B8h] [rbp-280h] BYREF
  Microsoft::Diagnostics::CThrottleMonitor *v114; // [rsp+C0h] [rbp-278h] BYREF
  Microsoft::Diagnostics::CSystemStateManager *v115; // [rsp+C8h] [rbp-270h] BYREF
  Microsoft::Diagnostics::CEscalationEngine *v116; // [rsp+D0h] [rbp-268h] BYREF
  Microsoft::Diagnostics::CPiiHashSeedManager *v117; // [rsp+D8h] [rbp-260h] BYREF
  void (__fastcall ***v118)(_QWORD, __int64); // [rsp+E0h] [rbp-258h] BYREF
  Microsoft::Diagnostics::CRingBufferEventStore *v119; // [rsp+E8h] [rbp-250h] BYREF
  LPCRITICAL_SECTION lpCriticalSection; // [rsp+F0h] [rbp-248h] BYREF
  _BYTE v121[8]; // [rsp+F8h] [rbp-240h] BYREF
  __int64 v122; // [rsp+100h] [rbp-238h]
  Microsoft::Diagnostics::CDatabase *v123; // [rsp+108h] [rbp-230h] BYREF
  __int64 v124; // [rsp+110h] [rbp-228h] BYREF
  void (__fastcall ***v125)(_QWORD, __int64); // [rsp+118h] [rbp-220h] BYREF
  _BYTE v126[8]; // [rsp+120h] [rbp-218h] BYREF
  Microsoft::Diagnostics::CWERLoggerBase *v127; // [rsp+128h] [rbp-210h] BYREF
  std::_Ref_count_base *v128; // [rsp+130h] [rbp-208h]
  __int128 v129; // [rsp+138h] [rbp-200h]
  __int64 v130; // [rsp+148h] [rbp-1F0h]
  __int64 v131; // [rsp+150h] [rbp-1E8h]
  __int128 v132; // [rsp+158h] [rbp-1E0h]
  __int64 v133; // [rsp+168h] [rbp-1D0h]
  LPCWSTR lpFileName[3]; // [rsp+170h] [rbp-1C8h] BYREF
  unsigned __int64 v135; // [rsp+188h] [rbp-1B0h]
  unsigned __int16 *v136[4]; // [rsp+190h] [rbp-1A8h] BYREF
  wchar_t *String1[4]; // [rsp+1B0h] [rbp-188h] BYREF
  wchar_t *String2[4]; // [rsp+1D0h] [rbp-168h] BYREF
  void *Src[4]; // [rsp+1F0h] [rbp-148h] BYREF
  void *v140[4]; // [rsp+210h] [rbp-128h] BYREF
  _BYTE v141[224]; // [rsp+230h] [rbp-108h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+338h] [rbp+0h]

  v131 = -2LL;
  v4 = this;
  v103 = this;
  try
  {
    if ( wil::details::g_pfnLoggingCallback && Microsoft::Diagnostics::ResultLoggingCallback )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x8AB,
        (unsigned int)"internal\\sdk\\inc\\wil\\Result.h",
        a4);
      __debugbreak();
    }
    wil::details::g_pfnLoggingCallback = (void (*)(const struct wil::FailureInfo *))Microsoft::Diagnostics::ResultLoggingCallback;
    if ( wil::g_pfnResultFromCaughtException && Microsoft::Diagnostics::ResultFromCaughtException )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x8C6,
        (unsigned int)"internal\\sdk\\inc\\wil\\Result.h",
        a4);
      __debugbreak();
    }
    wil::g_pfnResultFromCaughtException = (int (*)(void))Microsoft::Diagnostics::ResultFromCaughtException;
    Microsoft::Diagnostics::CBlackBox::Initialize((Microsoft::Diagnostics::CLifetimeManager *)((char *)this + 32));
    v5 = Microsoft::Diagnostics::Utils::SetUTCEnvironmentVariables();
    if ( v5 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x66,
        (unsigned int)"base\\diagnosis\\diagtrack\\main\\lifetimemanager.cpp",
        (const char *)(unsigned int)v5,
        dwCreationFlags);
    v97 = &Microsoft::WRL::Wrappers::HandleT<RegistryKeyTraits>::`vftable';
    hKeyDest = 0LL;
    v100 = 0;
    if ( (int)Microsoft::Diagnostics::Utils::GetRegistryKeyDWORD(
                L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Diagnostics\\DiagTrack",
                (const WCHAR *)L"ComponentManifestVersion",
                &v100) >= 0 )
    {
      v101 = 0;
      if ( (int)Microsoft::Diagnostics::Utils::GetRegistryKeyDWORD(
                  L"%DiagtrackRegistryRoot%",
                  (const WCHAR *)L"ComponentManifestVersion",
                  &v101) < 0
        || v100 != v101 )
      {
        v9 = Microsoft::Diagnostics::Utils::DeleteRegistryTree(v6, v7, v8);
        v6 = (HKEY)retaddr;
        if ( v9 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x7E,
            (__int64)"base\\diagnosis\\diagtrack\\main\\lifetimemanager.cpp",
            (const char *)(unsigned int)v9);
      }
    }
    if ( (int)Microsoft::Diagnostics::Utils::OpenRegistryKey(v6, &v97) < 0 )
    {
      RegistryKey = Microsoft::Diagnostics::Utils::CreateRegistryKey((void *)L"%DiagtrackRegistryRoot%");
      if ( RegistryKey < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x84,
          (unsigned int)"base\\diagnosis\\diagtrack\\main\\lifetimemanager.cpp",
          (const char *)(unsigned int)RegistryKey,
          dwCreationFlags);
      std::wstring::wstring((void **)String2, (void **)L"%DiagtrackRegistryRoot%");
      Microsoft::Diagnostics::Utils::ExpandEnvironmentStringsInString((LPWSTR *)String2);
      v11 = (const wchar_t *)String2;
      if ( String2[3] >= (wchar_t *)8 )
        v11 = String2[0];
      if ( _wcsicmp(L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Diagnostics\\DiagTrack", v11) )
      {
        v12 = RegCopyTreeW(
                HKEY_LOCAL_MACHINE,
                (LPCWSTR)L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Diagnostics\\DiagTrack",
                hKeyDest);
        if ( v12 )
          wil::details::in1diag3::_Log_Win32(
            retaddr,
            (void *)0x8B,
            (unsigned int)"base\\diagnosis\\diagtrack\\main\\lifetimemanager.cpp",
            (const char *)v12,
            dwCreationFlags);
      }
      std::wstring::_Tidy((void **)String2, 1, 0LL);
    }
    v13 = Microsoft::Diagnostics::Utils::CreateRegistryKey(L"%DiagtrackRegistryRoot%\\Scenarios");
    if ( v13 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x8F,
        (unsigned int)"base\\diagnosis\\diagtrack\\main\\lifetimemanager.cpp",
        (const char *)(unsigned int)v13,
        dwCreationFlags);
    v14 = Microsoft::Diagnostics::Utils::CreateRegistryKey((void *)L"%DiagtrackRegistryRoot%\\TraceManager");
    if ( v14 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x90,
        (unsigned int)"base\\diagnosis\\diagtrack\\main\\lifetimemanager.cpp",
        (const char *)(unsigned int)v14,
        dwCreationFlags);
    v15 = Microsoft::Diagnostics::Utils::CreateRegistryKey((void *)L"%DiagtrackRegistryRoot%\\SettingsRequests");
    if ( v15 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x91,
        (unsigned int)"base\\diagnosis\\diagtrack\\main\\lifetimemanager.cpp",
        (const char *)(unsigned int)v15,
        dwCreationFlags);
    v16 = Microsoft::Diagnostics::Utils::CreateRegistryKey((void *)L"%DiagtrackRegistryRoot%\\TelemetryNamespaces");
    if ( v16 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x92,
        (unsigned int)"base\\diagnosis\\diagtrack\\main\\lifetimemanager.cpp",
        (const char *)(unsigned int)v16,
        dwCreationFlags);
    Microsoft::Diagnostics::Utils::CreateSecurityDecriptorFromSddl(v121);
    LODWORD(v129) = 24;
    *((_QWORD *)&v129 + 1) = v122;
    LODWORD(v130) = 0;
    v132 = v129;
    v133 = v130;
    v17 = Microsoft::Diagnostics::Utils::CreateRegistryKey(L"%DiagtrackRegistryRoot%\\LocalSettings");
    if ( v17 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x97,
        (__int64)"base\\diagnosis\\diagtrack\\main\\lifetimemanager.cpp",
        (const char *)(unsigned int)v17);
    std::wstring::wstring((void **)lpFileName, (void **)L"%DiagtrackStorageRoot%\\");
    Microsoft::Diagnostics::Utils::ExpandEnvironmentStringsInString((LPWSTR *)lpFileName);
    v18 = (const WCHAR *)lpFileName;
    if ( v135 >= 8 )
      v18 = lpFileName[0];
    if ( GetFileAttributesW(v18) == -1 )
    {
      Directory = Microsoft::Diagnostics::Utils::ExpandAndCreateDirectory(L"%DiagtrackStorageRoot%\\", 1);
      if ( Directory < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0xA2,
          (unsigned int)"base\\diagnosis\\diagtrack\\main\\lifetimemanager.cpp",
          (const char *)(unsigned int)Directory,
          dwCreationFlags);
      std::wstring::wstring((void **)String1, (void **)L"%ProgramData%\\Microsoft\\Diagnosis");
      Microsoft::Diagnostics::Utils::ExpandEnvironmentStringsInString((LPWSTR *)String1);
      v20 = lpFileName;
      if ( v135 >= 8 )
        v20 = (LPCWSTR *)lpFileName[0];
      v21 = (const wchar_t *)String1;
      if ( String1[3] >= (wchar_t *)8 )
        v21 = String1[0];
      if ( _wcsicmp(v21, (const wchar_t *)v20) )
      {
        std::wstring::wstring(Src, (void **)L"%ProgramData%\\Microsoft\\Diagnosis\\DownloadedSettings");
        Microsoft::Diagnostics::Utils::ExpandEnvironmentStringsInString((LPWSTR *)Src);
        std::wstring::wstring((void **)v136, (void **)L"%DiagtrackStorageRoot%\\DownloadedSettings");
        Microsoft::Diagnostics::Utils::ExpandEnvironmentStringsInString((LPWSTR *)v136);
        v22 = (const unsigned __int16 *)v136;
        if ( v136[3] >= (unsigned __int16 *)8 )
          v22 = v136[0];
        v23 = (const unsigned __int16 *)Src;
        if ( Src[3] >= (void *)8 )
          v23 = (const unsigned __int16 *)Src[0];
        v24 = Microsoft::Diagnostics::Utils::CopyDirectory(v23, v22, 0LL);
        if ( v24 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0xAF,
            (__int64)"base\\diagnosis\\diagtrack\\main\\lifetimemanager.cpp",
            (const char *)(unsigned int)v24);
        std::wstring::_Tidy((void **)v136, 1, 0LL);
        std::wstring::_Tidy(Src, 1, 0LL);
      }
      std::wstring::_Tidy((void **)String1, 1, 0LL);
    }
    v25 = Microsoft::Diagnostics::Utils::ExpandAndCreateDirectory(L"%DiagtrackStorageRoot%\\DownloadedSettings", 0);
    if ( v25 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0xB3,
        (unsigned int)"base\\diagnosis\\diagtrack\\main\\lifetimemanager.cpp",
        (const char *)(unsigned int)v25,
        dwCreationFlags);
    v26 = Microsoft::Diagnostics::Utils::ExpandAndCreateDirectory(L"%DiagtrackStorageRoot%\\DownloadedScenarios", 0);
    if ( v26 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0xB4,
        (unsigned int)"base\\diagnosis\\diagtrack\\main\\lifetimemanager.cpp",
        (const char *)(unsigned int)v26,
        dwCreationFlags);
    v27 = Microsoft::Diagnostics::Utils::ExpandAndCreateDirectory(L"%DiagtrackStorageRoot%\\Sideload", 0);
    if ( v27 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0xB5,
        (unsigned int)"base\\diagnosis\\diagtrack\\main\\lifetimemanager.cpp",
        (const char *)(unsigned int)v27,
        dwCreationFlags);
    v28 = Microsoft::Diagnostics::Utils::ExpandAndCreateDirectory(L"%DiagtrackStorageRoot%\\SoftLanding", 0);
    if ( v28 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0xB6,
        (unsigned int)"base\\diagnosis\\diagtrack\\main\\lifetimemanager.cpp",
        (const char *)(unsigned int)v28,
        dwCreationFlags);
    v29 = Microsoft::Diagnostics::Utils::ExpandAndCreateDirectory(L"%DiagtrackStorageRoot%\\SoftLandingStage", 0);
    if ( v29 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0xB7,
        (unsigned int)"base\\diagnosis\\diagtrack\\main\\lifetimemanager.cpp",
        (const char *)(unsigned int)v29,
        dwCreationFlags);
    v30 = Microsoft::Diagnostics::Utils::ExpandAndCreateDirectory(L"%DiagtrackStorageRoot%\\LocalTraceStore\\", 0);
    if ( v30 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0xB8,
        (unsigned int)"base\\diagnosis\\diagtrack\\main\\lifetimemanager.cpp",
        (const char *)(unsigned int)v30,
        dwCreationFlags);
    v31 = Microsoft::Diagnostics::Utils::ExpandAndCreateDirectory(L"%DiagtrackStorageRoot%\\ETLLogs", 0);
    if ( v31 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0xB9,
        (unsigned int)"base\\diagnosis\\diagtrack\\main\\lifetimemanager.cpp",
        (const char *)(unsigned int)v31,
        dwCreationFlags);
    v32 = Microsoft::Diagnostics::Utils::ExpandAndCreateDirectory(L"%DiagtrackStorageRoot%\\ETLLogs\\AutoLogger", 0);
    if ( v32 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0xBA,
        (unsigned int)"base\\diagnosis\\diagtrack\\main\\lifetimemanager.cpp",
        (const char *)(unsigned int)v32,
        dwCreationFlags);
    v33 = Microsoft::Diagnostics::Utils::ExpandAndCreateDirectory(L"%DiagtrackStorageRoot%\\ETLLogs\\ShutdownLogger", 0);
    if ( v33 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0xBB,
        (unsigned int)"base\\diagnosis\\diagtrack\\main\\lifetimemanager.cpp",
        (const char *)(unsigned int)v33,
        dwCreationFlags);
    Microsoft::WRL::Wrappers::HandleT<ThreadPoolCallbackEnvironmentTraits>::Close((__int64)v4 + 512);
    PdcActivationClientRegister(v34, (char *)v4 + 520);
    Microsoft::CommonDatapoints::UpdateStaticCommonDatapointsInRegistry();
    v35 = (__int64 *)nstd::make_unique<Microsoft::Diagnostics::CUserManager,>(v126);
    v36 = *v35;
    *v35 = 0LL;
    _InterlockedExchange64((volatile __int64 *)v4 + 63, v36);
    std::unique_ptr<Microsoft::Diagnostics::CUserManager>::~unique_ptr<Microsoft::Diagnostics::CUserManager>(v126);
    v37 = nstd::make_unique<Microsoft::Diagnostics::CSettingsManager,>((__int64 *)&v125);
    v38 = *v37;
    *v37 = 0LL;
    _InterlockedExchange64((volatile __int64 *)v4 + 35, v38);
    if ( v125 )
      (**v125)(v125, 1LL);
    v39 = (__int64 *)nstd::make_unique<Microsoft::Diagnostics::CHeartBeat,>(&v113);
    v40 = *v39;
    *v39 = 0LL;
    _InterlockedExchange64((volatile __int64 *)v4 + 56, v40);
    if ( v113 )
      Microsoft::Diagnostics::CHeartBeat::`scalar deleting destructor'(v113);
    v41 = (__int64 *)nstd::make_unique<Microsoft::Diagnostics::CConnectivityHeartBeat,>(&v107);
    v42 = *v41;
    *v41 = 0LL;
    _InterlockedExchange64((volatile __int64 *)v4 + 57, v42);
    if ( v107 )
      Microsoft::Diagnostics::CConnectivityHeartBeat::`scalar deleting destructor'(v107);
    v43 = nstd::make_unique<Microsoft::Diagnostics::CSystemStateManager,>((__int64 *)&v115);
    v44 = *v43;
    *v43 = 0LL;
    _InterlockedExchange64((volatile __int64 *)v4 + 61, v44);
    if ( v115 )
      Microsoft::Diagnostics::CSystemStateManager::`scalar deleting destructor'(v115);
    v45 = (__int64 *)nstd::make_unique<Microsoft::Diagnostics::CExtensionManager,>(&v109);
    v46 = *v45;
    *v45 = 0LL;
    _InterlockedExchange64((volatile __int64 *)v4 + 55, v46);
    if ( v109 )
      Microsoft::Diagnostics::CExtensionManager::`scalar deleting destructor'(v109);
    v47 = nstd::make_unique<Microsoft::Diagnostics::CPiiHashSeedManager,>((volatile __int32 **)&v117);
    v48 = (__int64)*v47;
    *v47 = 0LL;
    _InterlockedExchange64((volatile __int64 *)v4 + 49, v48);
    if ( v117 )
      Microsoft::Diagnostics::CPiiHashSeedManager::`scalar deleting destructor'(v117);
    Microsoft::Diagnostics::CLifetimeManager::GetAuthorizationInfo((__int64)v4, v99, 1);
    if ( (v99[0] & 0x40) == 0 )
    {
      Microsoft::Diagnostics::CTraceManager::CTraceManager((Microsoft::Diagnostics::CTraceManager *)v141);
      Microsoft::Diagnostics::CTraceManager::CancelAllTraces((Microsoft::Diagnostics::CTraceManager *)v141);
      Microsoft::Diagnostics::CTraceManager::~CTraceManager((Microsoft::Diagnostics::CTraceManager *)v141);
    }
    if ( (v99[0] & 1) != 0 )
    {
      v50 = 0;
      EventStoreSize = Microsoft::Diagnostics::CRingBufferEventStore::GetEventStoreSize();
      try
      {
        v51 = (__int64 *)nstd::make_unique<Microsoft::Diagnostics::CRingBufferEventStore,std::wstring &,unsigned long const &,unsigned long const &,unsigned long const &>(
                           &v111,
                           lpFileName,
                           &EventStoreSize);
        v53 = *v51;
        *v51 = 0LL;
        _InterlockedExchange64((volatile __int64 *)v4 + 48, v53);
        v54 = v111;
        if ( v111 )
          Microsoft::Diagnostics::CRingBufferEventStore::`scalar deleting destructor'(v111, v52);
      }
      catch ( ... )
      {
        v50 = wil::ResultFromCaughtException(v54);
        Microsoft::Diagnostics::CWERLoggerFactory::CreateWERLogger(&v127);
        if ( v127 )
        {
          std::wstring::operator=((__int64)v127 + 8, (__int64)lpFileName);
          Microsoft::Diagnostics::CWERLoggerBase::SendDatabaseCorruptionReport(v127, v50);
        }
        std::wstring::wstring(v140, (void **)L"*.rbs");
        Microsoft::Diagnostics::Utils::DeleteAllFilesWithPattern(lpFileName, (__int64)v140);
        std::wstring::_Tidy(v140, 1, 0LL);
        v90 = (__int64 *)nstd::make_unique<Microsoft::Diagnostics::CRingBufferEventStore,std::wstring &,unsigned long const &,unsigned long const &,unsigned long const &>(
                           &v119,
                           lpFileName,
                           &EventStoreSize);
        v92 = *v90;
        *v90 = 0LL;
        _InterlockedExchange64((volatile __int64 *)v103 + 48, v92);
        if ( v119 )
          Microsoft::Diagnostics::CRingBufferEventStore::`scalar deleting destructor'(v119, v91);
        if ( v128 )
          std::_Ref_count_base::_Decref(v128, v91);
        v4 = v103;
      }
      v55 = (__int64 *)nstd::make_unique<Microsoft::Diagnostics::CDatabase,>(&v123);
      v56 = *v55;
      *v55 = 0LL;
      _InterlockedExchange64((volatile __int64 *)v4 + 52, v56);
      if ( v123 )
        Microsoft::Diagnostics::CDatabase::`scalar deleting destructor'(v123);
      v57 = (__int64 *)nstd::make_unique<Microsoft::Diagnostics::CThrottleMonitor,>(&v114);
      v58 = *v57;
      *v57 = 0LL;
      _InterlockedExchange64((volatile __int64 *)v4 + 62, v58);
      if ( v114 )
        Microsoft::Diagnostics::CThrottleMonitor::`scalar deleting destructor'(v114);
      v59 = (__int64 *)nstd::make_unique<Microsoft::Diagnostics::CLatencyData,>(&lpCriticalSection);
      v60 = *v59;
      *v59 = 0LL;
      _InterlockedExchange64((volatile __int64 *)v4 + 58, v60);
      if ( lpCriticalSection )
        Microsoft::Diagnostics::CLatencyData::`scalar deleting destructor'(lpCriticalSection);
      _InterlockedExchange64(
        (volatile __int64 *)v4 + 54,
        (__int64)Microsoft::Diagnostics::CAsimovUploader::CreateUploaderWithRegistrySettings());
      if ( v50 < 0 )
      {
        dwCreationFlags = v50;
        Microsoft::Diagnostics::CAsimovUploader::TryAddToInfoStream(&GUID_NULL, &GUID_NULL, 41LL, 800LL);
      }
      Microsoft::Diagnostics::CAsimovUploader::StartUploaderThread(*((Microsoft::Diagnostics::CAsimovUploader **)v4 + 54));
      v96 = 0;
      RegistryKeyDWORD = Microsoft::Diagnostics::Utils::GetRegistryKeyDWORD(
                           L"%DiagtrackRegistryRoot%",
                           (const WCHAR *)L"DiagTrackStatus",
                           &v96);
      if ( RegistryKeyDWORD < 0 )
      {
        if ( RegistryKeyDWORD != -2147024894 )
        {
          dwCreationFlags = RegistryKeyDWORD;
          Microsoft::Diagnostics::CAsimovUploader::TryAddToInfoStream(&GUID_NULL, &GUID_NULL, 0LL, 800LL);
        }
      }
      else if ( (_BYTE)v96 )
      {
        dwCreationFlags = (char)v96;
        Microsoft::Diagnostics::CAsimovUploader::TryAddToInfoStream(&GUID_NULL, &GUID_NULL, 0LL, 800LL);
      }
      Microsoft::Diagnostics::Utils::SetDiagTrackStatus(1, v62, v63, v64, dwCreationFlags);
      v65 = nstd::make_unique<Microsoft::Diagnostics::CEscalationEngine,>((__int64 *)&v116);
      v66 = *v65;
      *v65 = 0LL;
      _InterlockedExchange64((volatile __int64 *)v4 + 50, v66);
      if ( v116 )
        Microsoft::Diagnostics::CEscalationEngine::`scalar deleting destructor'(v116);
      v67 = (__int64 *)nstd::make_unique<Microsoft::Diagnostics::CScenarioStorageXmlFile,>(&v104);
      v68 = *v67;
      *v67 = 0LL;
      _InterlockedExchange64((volatile __int64 *)v4 + 60, v68);
      if ( v104 )
        (**v104)(v104, 1LL);
      v69 = nstd::make_unique<Microsoft::Diagnostics::CScenarioCacheLRU,>((__int64 *)&v118);
      v70 = *v69;
      *v69 = 0LL;
      _InterlockedExchange64((volatile __int64 *)v4 + 59, v70);
      if ( v118 )
        (**v118)(v118, 1LL);
      v71 = (__int64 *)Microsoft::Diagnostics::CScenarioManagerFactory::CreateScenarioManager(&v124);
      v72 = *v71;
      *v71 = 0LL;
      _InterlockedExchange64((volatile __int64 *)v4 + 39, v72);
      if ( v124 )
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v124 + 16LL))(v124, 1LL);
      if ( *((_BYTE *)v4 + 535) )
        *(_BYTE *)(*((_QWORD *)v4 + 39) + 680LL) = 1;
      v73 = nstd::make_unique<Microsoft::Diagnostics::COsEvents,>(&v112);
      v74 = *v73;
      *v73 = 0LL;
      _InterlockedExchange64((volatile __int64 *)v4 + 45, v74);
      if ( v112 )
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v112 + 16LL))(v112, 1LL);
      v75 = nstd::make_unique<Microsoft::Diagnostics::CMatchEngine,>((__int64 *)&v105);
      v76 = *v75;
      *v75 = 0LL;
      _InterlockedExchange64((volatile __int64 *)v4 + 36, v76);
      if ( v105 )
        Microsoft::Diagnostics::CMatchEngine::`scalar deleting destructor'(v105);
      v77 = (__int64 *)nstd::make_unique<Microsoft::Diagnostics::CTriggerListener,>(&v106);
      v78 = *v77;
      *v77 = 0LL;
      _InterlockedExchange64((volatile __int64 *)v4 + 42, v78);
      if ( v106 )
        Microsoft::Diagnostics::CTriggerListener::`scalar deleting destructor'(v106);
      v79 = (__int64 *)nstd::make_unique<Microsoft::Diagnostics::CTraceManager,>(&v108);
      v81 = *v79;
      *v79 = 0LL;
      _InterlockedExchange64((volatile __int64 *)v4 + 51, v81);
      if ( v108 )
        Microsoft::Diagnostics::CTraceManager::`scalar deleting destructor'(v108, v80);
      v82 = nstd::make_unique<Microsoft::Diagnostics::CMetadataEngine,>(&v110);
      v83 = (__int64)*v82;
      *v82 = 0LL;
      _InterlockedExchange64((volatile __int64 *)v4 + 53, v83);
      if ( v110 )
        Microsoft::Diagnostics::CMetadataEngine::`scalar deleting destructor'(v110);
      Microsoft::Diagnostics::CSystemStateManager::BeginTrackingSystemState(*((PVOID *)v4 + 61));
      Thread = CreateThread(
                 0LL,
                 0xB000uLL,
                 Microsoft::Diagnostics::CMatchEngine::StartMatchEngine,
                 *((LPVOID *)v4 + 36),
                 0,
                 0LL);
      if ( !Thread )
        wil::details::in1diag3::Throw_GetLastError(
          retaddr,
          (void *)0x15B,
          (unsigned int)"base\\diagnosis\\diagtrack\\main\\lifetimemanager.cpp",
          v85);
      Microsoft::WRL::Wrappers::HandleT<MappedViewTraits>::Attach((__int64)v4 + 296, (__int64)Thread);
      v86 = CreateThread(
              0LL,
              0x8000uLL,
              Microsoft::Diagnostics::CTriggerListener::StartThread,
              *((LPVOID *)v4 + 42),
              0,
              0LL);
      if ( !v86 )
        wil::details::in1diag3::Throw_GetLastError(
          retaddr,
          (void *)0x15D,
          (unsigned int)"base\\diagnosis\\diagtrack\\main\\lifetimemanager.cpp",
          v87);
      Microsoft::WRL::Wrappers::HandleT<MappedViewTraits>::Attach((__int64)v4 + 344, (__int64)v86);
      v88 = CreateThread(
              0LL,
              0xC000uLL,
              Microsoft::Diagnostics::CScenarioManager::StaticRuleUpdateThreadProc,
              *((LPVOID *)v4 + 39),
              0,
              0LL);
      if ( !v88 )
        wil::details::in1diag3::Throw_GetLastError(
          retaddr,
          (void *)0x15F,
          (unsigned int)"base\\diagnosis\\diagtrack\\main\\lifetimemanager.cpp",
          v89);
      Microsoft::WRL::Wrappers::HandleT<MappedViewTraits>::Attach((__int64)v4 + 320, (__int64)v88);
      std::wstring::_Tidy((void **)lpFileName, 1, 0LL);
      Microsoft::WRL::Wrappers::HandleT<SecurityDescriptorTraits>::~HandleT<SecurityDescriptorTraits>(v121);
      v97 = &Microsoft::WRL::Wrappers::HandleT<RegistryKeyTraits>::`vftable';
      Microsoft::WRL::Wrappers::HandleT<RegistryKeyTraits>::Close((__int64)&v97);
      result = 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0xDC,
        (__int64)"base\\diagnosis\\diagtrack\\main\\lifetimemanager.cpp",
        (const char *)0x80070422LL);
      std::wstring::_Tidy((void **)lpFileName, 1, 0LL);
      Microsoft::WRL::Wrappers::HandleT<SecurityDescriptorTraits>::~HandleT<SecurityDescriptorTraits>(v121);
      v97 = &Microsoft::WRL::Wrappers::HandleT<RegistryKeyTraits>::`vftable';
      Microsoft::WRL::Wrappers::HandleT<RegistryKeyTraits>::Close((__int64)&v97);
      result = 2147943458LL;
    }
  }
  catch ( ... )
  {
    v93 = Microsoft::Diagnostics::CLifetimeManager::UninitializeComponent(v103);
    v94 = retaddr;
    if ( v93 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x165,
        (__int64)"base\\diagnosis\\diagtrack\\main\\lifetimemanager.cpp",
        (const char *)(unsigned int)v93);
    return (unsigned int)wil::ResultFromCaughtException(v94);
  }
  return result;
}
