/*
 * XREFs of ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180052860
 * Callers:
 *     _lambda_0494acf00f91bf37f33d4cc21b901a96_::operator() @ 0x180080130 (_lambda_0494acf00f91bf37f33d4cc21b901a96_--operator().c)
 *     _lambda_876f4f268eec0562c5ce5ab341387cc7_::operator() @ 0x18008027C (_lambda_876f4f268eec0562c5ce5ab341387cc7_--operator().c)
 *     _lambda_c94c0b2d8b3268a55659d6b2bbbebbf1_::operator() @ 0x1800803E4 (_lambda_c94c0b2d8b3268a55659d6b2bbbebbf1_--operator().c)
 *     UtcSysprepGeneralize @ 0x1800822A0 (UtcSysprepGeneralize.c)
 *     ?Clear@CRingBuffer@Diagnostics@Microsoft@@QEAAXXZ @ 0x180084878 (-Clear@CRingBuffer@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?OnDownloadLatestSettingsEvent@CUtcApiManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1800AD770 (-OnDownloadLatestSettingsEvent@CUtcApiManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     _lambda_9cf37e52fba553b421c8c3a3f0b58870_::operator() @ 0x1800B8C40 (_lambda_9cf37e52fba553b421c8c3a3f0b58870_--operator().c)
 *     ?WnfSoftLandingRulesUpdatedCallback@CScenarioManager@Diagnostics@Microsoft@@CAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z @ 0x1800BC6B0 (-WnfSoftLandingRulesUpdatedCallback@CScenarioManager@Diagnostics@Microsoft@@CAJU_WNF_STATE_NAME@.c)
 *     ?WnfSystemPolicyChangedCallback@CScenarioManager@Diagnostics@Microsoft@@CAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z @ 0x1800BC6F0 (-WnfSystemPolicyChangedCallback@CScenarioManager@Diagnostics@Microsoft@@CAJU_WNF_STATE_NAME@@KPE.c)
 *     ?_Do_call@?$_Func_impl@V_lambda_4faac787cbcfc568b2f457717965b51b_@@V?$allocator@H@std@@_NAEBVCAutoFindFile@@@std@@EEAA_NAEBVCAutoFindFile@@@Z @ 0x1800BCE20 (-_Do_call@-$_Func_impl@V_lambda_4faac787cbcfc568b2f457717965b51b_@@V-$allocator@H@std@@_NAEBVCAu.c)
 *     ?_Do_call@?$_Func_impl@V_lambda_554d916fb525f1f74a982718b043ac0b_@@V?$allocator@H@std@@_NAEBVCAutoFindFile@@@std@@EEAA_NAEBVCAutoFindFile@@@Z @ 0x1800BCEA0 (-_Do_call@-$_Func_impl@V_lambda_554d916fb525f1f74a982718b043ac0b_@@V-$allocator@H@std@@_NAEBVCAu.c)
 *     ?_Do_call@?$_Func_impl@V_lambda_a4ba965fca159de6378be6b37108d942_@@V?$allocator@H@std@@_NAEBVCAutoFindFile@@@std@@EEAA_NAEBVCAutoFindFile@@@Z @ 0x1800BCFA0 (-_Do_call@-$_Func_impl@V_lambda_a4ba965fca159de6378be6b37108d942_@@V-$allocator@H@std@@_NAEBVCAu.c)
 *     ?ProcessSingleETLFile@CETWConsumer@Diagnostics@Microsoft@@AEAAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800FDB10 (-ProcessSingleETLFile@CETWConsumer@Diagnostics@Microsoft@@AEAAJV-$basic_string@GU-$char_traits@G.c)
 *     _lambda_2c5aec11c338a26f9726db228658d8ba_::operator() @ 0x180102340 (_lambda_2c5aec11c338a26f9726db228658d8ba_--operator().c)
 * Callees:
 *     ?ReportFailure_GetLastError@details@wil@@YAKPEAXIPEBD110W4FailureType@2@@Z @ 0x18007EDC8 (-ReportFailure_GetLastError@details@wil@@YAKPEAXIPEBD110W4FailureType@2@@Z.c)
 */

void __fastcall wil::details::in1diag3::_Log_GetLastError(
        wil::details::in1diag3 *this,
        void *a2,
        __int64 a3,
        const char *a4)
{
  wil::details::ReportFailure_GetLastError(this, a2, a3, a4);
}
