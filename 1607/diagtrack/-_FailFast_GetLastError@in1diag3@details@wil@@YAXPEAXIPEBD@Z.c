/*
 * XREFs of ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18007F3F0
 * Callers:
 *     ?GetNextTrigger@CTriggerBuffer@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@XZ @ 0x180021140 (-GetNextTrigger@CTriggerBuffer@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@VITrigger@Diagnostics@.c)
 *     ?EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z @ 0x180027860 (-EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z.c)
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x180044608 (-SetEvent@details@wil@@YAXPEAX@Z.c)
 *     ??1CThreadPrivilegeManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180044D20 (--1CThreadPrivilegeManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x18004E3D8 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     ?ReleaseMutex@details@wil@@YAXPEAX@Z @ 0x18004FB70 (-ReleaseMutex@details@wil@@YAXPEAX@Z.c)
 *     ??1?$ScopeExitFn@V_lambda_cbc1317c00fa010bd8e50299c30dd612_@@@details@wil@@QEAA@XZ @ 0x18008606C (--1-$ScopeExitFn@V_lambda_cbc1317c00fa010bd8e50299c30dd612_@@@details@wil@@QEAA@XZ.c)
 *     ?UploadBufferAndCalculateWaitTime@CAsimovUploader@Diagnostics@Microsoft@@AEAAK_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$vector@EV?$allocator@E@std@@@5@KW4NetworkCost@@0AEAVCHeartBeat@23@AEA_NAEAV?$shared_ptr@VCHttpRequest@@@5@@Z @ 0x180087338 (-UploadBufferAndCalculateWaitTime@CAsimovUploader@Diagnostics@Microsoft@@AEAAK_NAEBV-$basic_stri.c)
 *     ??1?$ScopeExitFn@V_lambda_381a9201d113992263cb83d5f9b0e765_@@@details@wil@@QEAA@XZ @ 0x180099638 (--1-$ScopeExitFn@V_lambda_381a9201d113992263cb83d5f9b0e765_@@@details@wil@@QEAA@XZ.c)
 *     ??1?$ScopeExitFn@V_lambda_73e9ff37b60442b4eacfe5c569c09d3b_@@@details@wil@@QEAA@XZ @ 0x180099674 (--1-$ScopeExitFn@V_lambda_73e9ff37b60442b4eacfe5c569c09d3b_@@@details@wil@@QEAA@XZ.c)
 *     ?OnGamerAccountChanged@CUserManager@Diagnostics@Microsoft@@AEAAJK@Z @ 0x18009A064 (-OnGamerAccountChanged@CUserManager@Diagnostics@Microsoft@@AEAAJK@Z.c)
 *     ??1?$ScopeExitFn@V_lambda_b4445e4e9d862dfef1b4fc2cd90acce8_@@@details@wil@@QEAA@XZ @ 0x18009EBA8 (--1-$ScopeExitFn@V_lambda_b4445e4e9d862dfef1b4fc2cd90acce8_@@@details@wil@@QEAA@XZ.c)
 *     ??1?$ScopeExitFn@V_lambda_e0e7d09da5736e967bfe1fa8d904e76a_@@@details@wil@@QEAA@XZ @ 0x18009EBE4 (--1-$ScopeExitFn@V_lambda_e0e7d09da5736e967bfe1fa8d904e76a_@@@details@wil@@QEAA@XZ.c)
 *     ?PerformNamespaceDownload@CSettingsManager@Diagnostics@Microsoft@@QEAAJAEAVCSettingsEndpoint@23@AEB_KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_NPEAXAEAV?$shared_ptr@VCHttpRequest@@@6@@Z @ 0x1800A3818 (-PerformNamespaceDownload@CSettingsManager@Diagnostics@Microsoft@@QEAAJAEAVCSettingsEndpoint@23@.c)
 *     ?ResetEvent@details@wil@@YAXPEAX@Z @ 0x1800ADC60 (-ResetEvent@details@wil@@YAXPEAX@Z.c)
 *     _lambda_65b89b39ac85ca1e23542b741945f688_::operator() @ 0x1800CA9D8 (_lambda_65b89b39ac85ca1e23542b741945f688_--operator().c)
 *     ?ExecuteImpl@CEscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@AEBV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@@Z @ 0x1800DC61C (-ExecuteImpl@CEscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@AEBV-$shared_ptr@VIScena.c)
 *     ??1?$ScopeExitFn@V_lambda_f9150399d6f4d9d4ae8a775956d6bd1d_@@@details@wil@@QEAA@XZ @ 0x180113C34 (--1-$ScopeExitFn@V_lambda_f9150399d6f4d9d4ae8a775956d6bd1d_@@@details@wil@@QEAA@XZ.c)
 *     ?Execute@CStopImpersonationAction@Diagnostics@Microsoft@@UEAAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAVCInFlightScenario@23@PEAVCWideStringStream@23@AEAVEscalationWorkItemState@23@@Z @ 0x18013FC80 (-Execute@CStopImpersonationAction@Diagnostics@Microsoft@@UEAAJV-$basic_string@GU-$char_traits@G@.c)
 * Callees:
 *     ?ReportFailure_GetLastError@details@wil@@YAKPEAXIPEBD110W4FailureType@2@@Z @ 0x18007EDC8 (-ReportFailure_GetLastError@details@wil@@YAKPEAXIPEBD110W4FailureType@2@@Z.c)
 */

void __fastcall wil::details::in1diag3::_FailFast_GetLastError(
        wil::details::in1diag3 *this,
        void *a2,
        __int64 a3,
        const char *a4)
{
  __int64 v4; // [rsp+20h] [rbp-28h]
  const char *retaddr; // [rsp+48h] [rbp+0h]

  wil::details::ReportFailure_GetLastError(this, a2, a3, (__int64)a4, v4, retaddr, 3);
}
