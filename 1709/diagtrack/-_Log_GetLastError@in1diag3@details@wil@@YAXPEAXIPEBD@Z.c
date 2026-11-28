/*
 * XREFs of ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800339C8
 * Callers:
 *     _lambda_dac324005a8c474dc67ebcdba7e76809_::operator() @ 0x180007B08 (_lambda_dac324005a8c474dc67ebcdba7e76809_--operator().c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@Z @ 0x180007BC4 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$.c)
 *     _lambda_4823c6feea738d0ec82a1d4c8a94d9fe_::operator() @ 0x18000CED8 (_lambda_4823c6feea738d0ec82a1d4c8a94d9fe_--operator().c)
 *     std::_Func_impl__lambda_46a7469c2765adee57f21b766f7a3316__std::allocator_int__bool_AutoFindFile_const_&___ptr64_::_Do_call @ 0x18000D520 (std--_Func_impl__lambda_46a7469c2765adee57f21b766f7a3316__std--allocator_int__bool__ea_18000D520.c)
 *     std::_Func_impl__lambda_6593ca31897ea8da984b1a0fcbc5aeff__std::allocator_int__bool_AutoFindFile_const_&___ptr64_::_Do_call @ 0x18000D5A0 (std--_Func_impl__lambda_6593ca31897ea8da984b1a0fcbc5aeff__std--allocator_int__bool_AutoFindFile_.c)
 *     std::_Func_impl__lambda_73376bc3299468ed80b5c17cc7dfa5d8__std::allocator_int__bool_AutoFindFile_const_&___ptr64_::_Do_call @ 0x18000D610 (std--_Func_impl__lambda_73376bc3299468ed80b5c17cc7dfa5d8__std--allocator_int__bool__ea_18000D610.c)
 *     _lambda_4928f341ba8b49e70fe2734a26085dd4_::operator() @ 0x180030DC4 (_lambda_4928f341ba8b49e70fe2734a26085dd4_--operator().c)
 *     _lambda_c89e42c3fa1009ad08af9b73f17028c9_::operator() @ 0x180031158 (_lambda_c89e42c3fa1009ad08af9b73f17028c9_--operator().c)
 *     UtcSysprepGeneralize @ 0x1800340B0 (UtcSysprepGeneralize.c)
 *     ?Clear@RingBuffer@Diagnostics@Microsoft@@QEAAXXZ @ 0x18003FA0C (-Clear@RingBuffer@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?DoForEachValueInKey@Registry@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$function@$$A6A_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0KPEAXK@Z@6@K@Z @ 0x180046C38 (-DoForEachValueInKey@Registry@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_traits.c)
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x18006723C (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?ApiDownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@UDownloadLatestSettingsData@SettingsManager@Diagnostics@Microsoft@@@std@@@Z @ 0x18007D1E4 (-ApiDownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@UD.c)
 *     ?DoForEachSubkeyInKey@Registry@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$function@$$A6A_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z@6@_NK@Z @ 0x18007FD30 (-DoForEachSubkeyInKey@Registry@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_trait.c)
 *     ?DownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x180081168 (-DownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 *     ?IsRpcCallerUif@UtcApiManager@Diagnostics@Microsoft@@AEAA_NAEBV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@Z @ 0x1800A7D28 (-IsRpcCallerUif@UtcApiManager@Diagnostics@Microsoft@@AEAA_NAEBV-$unique_any_t@V-$unique_storage@.c)
 *     ?WnfSoftLandingRulesUpdatedCallback@ScenarioManager@Diagnostics@Microsoft@@CAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z @ 0x1800CD340 (-WnfSoftLandingRulesUpdatedCallback@ScenarioManager@Diagnostics@Microsoft@@CAJU_WNF_STATE_NAME@@.c)
 *     ?WnfSystemPolicyChangedCallback@ScenarioManager@Diagnostics@Microsoft@@CAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z @ 0x1800CD370 (-WnfSystemPolicyChangedCallback@ScenarioManager@Diagnostics@Microsoft@@CAJU_WNF_STATE_NAME@@KPEA.c)
 *     ?ProcessSingleETLFile@ETWConsumer@Diagnostics@Microsoft@@AEAAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18012560C (-ProcessSingleETLFile@ETWConsumer@Diagnostics@Microsoft@@AEAAJV-$basic_string@GU-$char_traits@G@.c)
 *     ?WorkerThreadProcImpl@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18016D7F0 (-WorkerThreadProcImpl@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ?ReportFailure_GetLastError@details@wil@@YAKPEAXIPEBD110W4FailureType@2@@Z @ 0x18002D884 (-ReportFailure_GetLastError@details@wil@@YAKPEAXIPEBD110W4FailureType@2@@Z.c)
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
