/*
 * XREFs of ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800CFC88
 * Callers:
 *     ?InitializeHost@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180009CB8 (-InitializeHost@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?ProcessSingleETLFile@CETWConsumer@Diagnostics@Microsoft@@AEAAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180041A00 (-ProcessSingleETLFile@CETWConsumer@Diagnostics@Microsoft@@AEAAJV-$basic_string@GU-$char_traits@G.c)
 *     _lambda_ef4595409d5de6d2a0ebed2fe28c84a0_::operator() @ 0x18007A6B8 (_lambda_ef4595409d5de6d2a0ebed2fe28c84a0_--operator().c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@Z @ 0x18007A774 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$.c)
 *     _lambda_c19a599f48401b0cea07dc0ed8ce34b4_::operator() @ 0x1800CEA90 (_lambda_c19a599f48401b0cea07dc0ed8ce34b4_--operator().c)
 *     _lambda_d20fa71e3bb7e30a6938f23f581012b6_::operator() @ 0x1800CEC40 (_lambda_d20fa71e3bb7e30a6938f23f581012b6_--operator().c)
 *     UtcSysprepGeneralize @ 0x1800D0230 (UtcSysprepGeneralize.c)
 *     ?Clear@CRingBuffer@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800D17CC (-Clear@CRingBuffer@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?OnDownloadLatestSettingsEvent@CUtcApiManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1800F9FE4 (-OnDownloadLatestSettingsEvent@CUtcApiManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     _lambda_e92ab30aee2217ef77255e65cc0c0e6f_::operator() @ 0x18010AB34 (_lambda_e92ab30aee2217ef77255e65cc0c0e6f_--operator().c)
 *     ?WnfSoftLandingRulesUpdatedCallback@CScenarioManager@Diagnostics@Microsoft@@CAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z @ 0x18010EE40 (-WnfSoftLandingRulesUpdatedCallback@CScenarioManager@Diagnostics@Microsoft@@CAJU_WNF_STATE_NAME@.c)
 *     std::_Func_impl__lambda_39e989afab2a781a3d5292004609a8b8__std::allocator_int__bool_CAutoFindFile_const_&___ptr64_::_Do_call @ 0x18010F2B0 (std--_Func_impl__lambda_39e989afab2a781a3d5292004609a8b8__std--allocator_int__bool__ea_18010F2B0.c)
 *     std::_Func_impl__lambda_574f95bac725f4d3a5fa8678dfe84712__std::allocator_int__bool_CAutoFindFile_const_&___ptr64_::_Do_call @ 0x18010F320 (std--_Func_impl__lambda_574f95bac725f4d3a5fa8678dfe84712__std--allocator_int__bool__ea_18010F320.c)
 *     std::_Func_impl__lambda_701b7cd8bd7eb2c6a74412551c2bac4f__std::allocator_int__bool_CAutoFindFile_const_&___ptr64_::_Do_call @ 0x18010F390 (std--_Func_impl__lambda_701b7cd8bd7eb2c6a74412551c2bac4f__std--allocator_int__bool__ea_18010F390.c)
 * Callees:
 *     ?ReportFailure_GetLastError@details@wil@@YAKPEAXIPEBD110W4FailureType@2@@Z @ 0x1800CD1B4 (-ReportFailure_GetLastError@details@wil@@YAKPEAXIPEBD110W4FailureType@2@@Z.c)
 */

void __fastcall wil::details::in1diag3::_Log_GetLastError(
        wil::details::in1diag3 *this,
        void *a2,
        __int64 a3,
        const char *a4)
{
  __int64 v4; // [rsp+20h] [rbp-28h]
  const char *retaddr; // [rsp+48h] [rbp+0h]

  wil::details::ReportFailure_GetLastError(this, a2, a3, (__int64)a4, v4, retaddr, 2u);
}
