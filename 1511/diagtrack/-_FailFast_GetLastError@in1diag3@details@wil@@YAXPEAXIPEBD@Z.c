/*
 * XREFs of ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800C24B8
 * Callers:
 *     ??1CThreadPrivilegeManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180007CA4 (--1CThreadPrivilegeManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?PopulateIdentityEntryImpl@CMSAUserIdentityProvider@Diagnostics@Microsoft@@AEAAJW4MsaUserIdentityType@23@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAJ@Z @ 0x180021020 (-PopulateIdentityEntryImpl@CMSAUserIdentityProvider@Diagnostics@Microsoft@@AEAAJW4MsaUserIdentit.c)
 *     ??1?$ScopeExitFn@V_lambda_da96518930ff5502bcb1d22fb3432849_@@@details@wil@@QEAA@XZ @ 0x1800C201C (--1-$ScopeExitFn@V_lambda_da96518930ff5502bcb1d22fb3432849_@@@details@wil@@QEAA@XZ.c)
 *     ?WorkerCallback@CEscalationEngine@Diagnostics@Microsoft@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z @ 0x1800C21B0 (-WorkerCallback@CEscalationEngine@Diagnostics@Microsoft@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_.c)
 *     ??1?$ScopeExitFn@V_lambda_5a97cecfd12b31e7a55b137c3c2cc2ab_@@@details@wil@@QEAA@XZ @ 0x1800C4C9C (--1-$ScopeExitFn@V_lambda_5a97cecfd12b31e7a55b137c3c2cc2ab_@@@details@wil@@QEAA@XZ.c)
 *     ?ExecuteImpl@CEscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@AEBV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@@Z @ 0x1800CE074 (-ExecuteImpl@CEscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@AEBV-$shared_ptr@VIScena.c)
 *     ??1?$ScopeExitFn@V_lambda_8032b14b8dcb14c2db46dd7876ba3de6_@@@details@wil@@QEAA@XZ @ 0x1800D1264 (--1-$ScopeExitFn@V_lambda_8032b14b8dcb14c2db46dd7876ba3de6_@@@details@wil@@QEAA@XZ.c)
 *     ?UploadBufferAndCalculateWaitTime@CAsimovUploader@Diagnostics@Microsoft@@AEAAK_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$vector@EV?$allocator@E@std@@@5@KW4NetworkCost@@0AEA_N@Z @ 0x1800D1A48 (-UploadBufferAndCalculateWaitTime@CAsimovUploader@Diagnostics@Microsoft@@AEAAK_NAEBV-$basic_stri.c)
 *     ??1?$ScopeExitFn@V_lambda_ade980bd8d4d1d1516ab1a85508e20c6_@@@details@wil@@QEAA@XZ @ 0x1801058D8 (--1-$ScopeExitFn@V_lambda_ade980bd8d4d1d1516ab1a85508e20c6_@@@details@wil@@QEAA@XZ.c)
 * Callees:
 *     ?ReportFailure_GetLastError@details@wil@@YAKPEAXIPEBD110W4FailureType@2@@Z @ 0x1800B8228 (-ReportFailure_GetLastError@details@wil@@YAKPEAXIPEBD110W4FailureType@2@@Z.c)
 */

void __fastcall wil::details::in1diag3::_FailFast_GetLastError(
        wil::details::in1diag3 *this,
        void *a2,
        __int64 a3,
        const char *a4)
{
  __int64 v4; // [rsp+20h] [rbp-28h]
  const char *retaddr; // [rsp+48h] [rbp+0h]

  wil::details::ReportFailure_GetLastError(this, a2, a3, a4, v4, retaddr, 4);
}
