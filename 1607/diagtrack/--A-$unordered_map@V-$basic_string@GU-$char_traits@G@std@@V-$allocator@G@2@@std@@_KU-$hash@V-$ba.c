/*
 * XREFs of ??A?$unordered_map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_KU?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@@2@@std@@QEAAAEA_KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x18009F1DC
 * Callers:
 *     ?LoadPersistedTelemetryFeatures@CSettingsManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x180033C14 (-LoadPersistedTelemetryFeatures@CSettingsManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?LoadSettingsFromFile@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180034648 (-LoadSettingsFromFile@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEAV-$basic_string@GU-$char_t.c)
 *     ?DownloadSettingsForNamespace@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEAVCSettingsEndpoint@23@AEB_KAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_NPEAXAEAV?$shared_ptr@VCHttpRequest@@@6@@Z @ 0x1800A0E40 (-DownloadSettingsForNamespace@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEAVCSettingsEndpoint.c)
 * Callees:
 *     ??$_Try_emplace@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$V@?$unordered_map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_KU?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@@2@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@@std@@@std@@@std@@_N@1@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x18009E72C (--$_Try_emplace@AEBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@$$V@-$unordered.c)
 */

__int64 __fastcall std::unordered_map<std::wstring,unsigned __int64>::operator[](_QWORD *a1, _QWORD *a2)
{
  _QWORD v3[3]; // [rsp+20h] [rbp-18h] BYREF

  std::unordered_map<std::wstring,unsigned __int64>::_Try_emplace<std::wstring const &,>(a1, (__int64)v3, a2);
  return v3[0] + 48LL;
}
