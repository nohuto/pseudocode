/*
 * XREFs of ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800CDAF0
 * Callers:
 *     ?UploadBufferAndCalculateWaitTime@CAsimovUploader@Diagnostics@Microsoft@@AEAAK_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@KU?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@2@@5@AEBV?$vector@EV?$allocator@E@std@@@5@KW4NetworkCost@@W4StorageBufferType@@0PEAVCHeartBeat@23@AEA_NAEAV45@@Z @ 0x1800238A0 (-UploadBufferAndCalculateWaitTime@CAsimovUploader@Diagnostics@Microsoft@@AEAAK_NAEBV-$basic_stri.c)
 *     ?GetNextTrigger@CTriggerBuffer@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@XZ @ 0x1800293B0 (-GetNextTrigger@CTriggerBuffer@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@VITriggerInst@Diagnost.c)
 *     ?PopulateIdentityEntryImpl@CMSAUserIdentityProvider@Diagnostics@Microsoft@@AEAAJW4MsaUserIdentityType@23@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4StorageBufferType@@AEAJ@Z @ 0x18003E108 (-PopulateIdentityEntryImpl@CMSAUserIdentityProvider@Diagnostics@Microsoft@@AEAAJW4MsaUserIdentit.c)
 *     ?GetPersonalizationPolicyForUser@CUserManager@Diagnostics@Microsoft@@AEAA_NAEBV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@Z @ 0x18003F4C0 (-GetPersonalizationPolicyForUser@CUserManager@Diagnostics@Microsoft@@AEAA_NAEBV-$unique_any_t@V-.c)
 *     ?GetXuidForUserContext@CUserManager@Diagnostics@Microsoft@@AEBAJ_KAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18003FF30 (-GetXuidForUserContext@CUserManager@Diagnostics@Microsoft@@AEBAJ_KAEAV-$basic_string@GU-$char_tr.c)
 *     ?EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z @ 0x180042AD0 (-EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z.c)
 *     ??1CThreadPrivilegeManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800593E8 (--1CThreadPrivilegeManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x180059DE4 (-SetEvent@details@wil@@YAXPEAX@Z.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x180070850 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     ?ReleaseMutex@details@wil@@YAXPEAX@Z @ 0x1800765B0 (-ReleaseMutex@details@wil@@YAXPEAX@Z.c)
 *     wil::details::ScopeExitFn__lambda_1be13d64a6afd523c97efed8d0c1f2f6___::_ScopeExitFn__lambda_1be13d64a6afd523c97efed8d0c1f2f6___ @ 0x18007ACB8 (wil--details--ScopeExitFn__lambda_1be13d64a6afd523c97efed8d0c1f2f6___--_ScopeExitFn__lambda_1be1.c)
 *     wil::details::ScopeExitFn__lambda_2cd9b83beea425779dc63788328dea4f___::_ScopeExitFn__lambda_2cd9b83beea425779dc63788328dea4f___ @ 0x18007CEA4 (wil--details--ScopeExitFn__lambda_2cd9b83beea425779dc63788328dea4f___--_ScopeExitFn__lambda_2cd9.c)
 *     wil::details::ScopeExitFn__lambda_9ba3f7759568ba673f1cb5cd66563cfb___::_ScopeExitFn__lambda_9ba3f7759568ba673f1cb5cd66563cfb___ @ 0x18007CED8 (wil--details--ScopeExitFn__lambda_9ba3f7759568ba673f1cb5cd66563cfb___--_ScopeExitFn__lambda_9ba3.c)
 *     ?Execute@CStopImpersonationActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBVCScenarioInst@23@PEAVCWideStringStream@23@AEAVEscalationWorkItemState@23@@Z @ 0x180088CA0 (-Execute@CStopImpersonationActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string@GU-$char_traits.c)
 *     wil::details::ScopeExitFn__lambda_aecd625543c9fe6080514427f2e66037___::_ScopeExitFn__lambda_aecd625543c9fe6080514427f2e66037___ @ 0x1800CBA30 (wil--details--ScopeExitFn__lambda_aecd625543c9fe6080514427f2e66037___--_ScopeExitFn__lambda_aecd.c)
 *     wil::details::ScopeExitFn__lambda_94473ceb0cf7f77de6cc256e3d607ddd___::_ScopeExitFn__lambda_94473ceb0cf7f77de6cc256e3d607ddd___ @ 0x1800CBA64 (wil--details--ScopeExitFn__lambda_94473ceb0cf7f77de6cc256e3d607ddd___--_ScopeExitFn__lambda_9447.c)
 *     wil::details::ScopeExitFn__lambda_314c0d891361241bce5b871fb5469124___::_ScopeExitFn__lambda_314c0d891361241bce5b871fb5469124___ @ 0x1800CBBBC (wil--details--ScopeExitFn__lambda_314c0d891361241bce5b871fb5469124___--_ScopeExitFn__lambda_314c.c)
 *     wil::details::ScopeExitFn__lambda_a5a3fa118d281a6d1fec8e5b6b007f40___::_ScopeExitFn__lambda_a5a3fa118d281a6d1fec8e5b6b007f40___ @ 0x1800E97D0 (wil--details--ScopeExitFn__lambda_a5a3fa118d281a6d1fec8e5b6b007f40___--_ScopeExitFn__lambda_a5a3.c)
 *     ?OnGamerAccountChanged@CUserManager@Diagnostics@Microsoft@@AEAAJK@Z @ 0x1800EA180 (-OnGamerAccountChanged@CUserManager@Diagnostics@Microsoft@@AEAAJK@Z.c)
 *     ?ResetEvent@details@wil@@YAXPEAX@Z @ 0x1800FA5EC (-ResetEvent@details@wil@@YAXPEAX@Z.c)
 *     _lambda_dc492573131960b96321202a9c696725_::operator() @ 0x18011B12C (_lambda_dc492573131960b96321202a9c696725_--operator().c)
 *     ?ExecuteImpl@CEscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@AEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@@Z @ 0x180130D78 (-ExecuteImpl@CEscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@AEBV-$shared_ptr@$$CBVIS.c)
 * Callees:
 *     ?ReportFailure_GetLastError@details@wil@@YAKPEAXIPEBD110W4FailureType@2@@Z @ 0x1800CD1B4 (-ReportFailure_GetLastError@details@wil@@YAKPEAXIPEBD110W4FailureType@2@@Z.c)
 */

void __fastcall wil::details::in1diag3::_FailFast_GetLastError(
        wil::details::in1diag3 *this,
        void *a2,
        __int64 a3,
        const char *a4)
{
  __int64 v4; // [rsp+20h] [rbp-28h]
  const char *retaddr; // [rsp+48h] [rbp+0h]

  wil::details::ReportFailure_GetLastError(this, a2, a3, (__int64)a4, v4, retaddr, 3u);
}
