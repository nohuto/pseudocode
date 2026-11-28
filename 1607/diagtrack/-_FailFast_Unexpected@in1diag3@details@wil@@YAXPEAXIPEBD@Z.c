/*
 * XREFs of ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18007E8A4
 * Callers:
 *     ?handle_wait@wil@@YA_NPEAXK@Z @ 0x18000FA08 (-handle_wait@wil@@YA_NPEAXK@Z.c)
 *     _lambda_4a9300f8cdd0e9eeb035dbb632ca5aaa_::_lambda_invoker_cdecl_ @ 0x180015520 (_lambda_4a9300f8cdd0e9eeb035dbb632ca5aaa_--_lambda_invoker_cdecl_.c)
 *     ?GetDeviceToken@CAadTicket@Diagnostics@Microsoft@@AEAAJXZ @ 0x18003E2F0 (-GetDeviceToken@CAadTicket@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?PicFreeFileInfo@COptionalApiHelper@Diagnostics@Microsoft@@QEAAJPEAU_FILE_INFO@@@Z @ 0x18003F544 (-PicFreeFileInfo@COptionalApiHelper@Diagnostics@Microsoft@@QEAAJPEAU_FILE_INFO@@@Z.c)
 *     ?PicRetrieveFileInfo@COptionalApiHelper@Diagnostics@Microsoft@@QEAAJPEBGKPEAPEAU_FILE_INFO@@@Z @ 0x18003F590 (-PicRetrieveFileInfo@COptionalApiHelper@Diagnostics@Microsoft@@QEAAJPEBGKPEAPEAU_FILE_INFO@@@Z.c)
 *     ?acquire@?$mutex_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QEBA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?ReleaseMutex@details@wil@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@@2@PEAKKH@Z @ 0x1800476BC (-acquire@-$mutex_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@wil.c)
 *     ??$wnf_query_nothrow@U_SEB_EVENT_HEADER@@@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAU_SEB_EVENT_HEADER@@PEAUWNF_CHANGE_STAMP_STRUCT@0@@Z @ 0x18004ED8C (--$wnf_query_nothrow@U_SEB_EVENT_HEADER@@@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAU_SEB_EVENT_HEADE.c)
 *     ??$wnf_query_nothrow@K@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAKPEAUWNF_CHANGE_STAMP_STRUCT@0@@Z @ 0x180085ECC (--$wnf_query_nothrow@K@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAKPEAUWNF_CHANGE_STAMP_STRUCT@0@@Z.c)
 *     ?UploadScenario@CAsimovUploader@Diagnostics@Microsoft@@QEAAJV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@5@@Z @ 0x180088038 (-UploadScenario@CAsimovUploader@Diagnostics@Microsoft@@QEAAJV-$shared_ptr@VIScenarioDef@Diagnost.c)
 *     _lambda_99572f710870d967242ce0a5cb8d8509_::_lambda_invoker_cdecl_ @ 0x18009BC40 (_lambda_99572f710870d967242ce0a5cb8d8509_--_lambda_invoker_cdecl_.c)
 *     ??1?$ScopeExitFn@V_lambda_b38cb7481d2e68674462a03b148a2140_@@@details@wil@@QEAA@XZ @ 0x1800AA1D8 (--1-$ScopeExitFn@V_lambda_b38cb7481d2e68674462a03b148a2140_@@@details@wil@@QEAA@XZ.c)
 *     ??1?$ScopeExitFn@V_lambda_86a03aef5799c0cd528c500697651148_@@@details@wil@@QEAA@XZ @ 0x1800AA9C4 (--1-$ScopeExitFn@V_lambda_86a03aef5799c0cd528c500697651148_@@@details@wil@@QEAA@XZ.c)
 * Callees:
 *     ?ReportFailure_Hr@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J@Z @ 0x180016A54 (-ReportFailure_Hr@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J@Z.c)
 */

void __fastcall wil::details::in1diag3::_FailFast_Unexpected(
        wil::details::in1diag3 *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  __int64 retaddr; // [rsp+48h] [rbp+0h]

  wil::details::ReportFailure_Hr((__int64)this, a2, a3, 0LL, 0LL, retaddr);
}
