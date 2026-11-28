/*
 * XREFs of ??A?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@2@@std@@QEAAAEAV?$vector@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@1@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x1800D8DB8
 * Callers:
 *     ?AddDataDomainTrigger@IFilter@Diagnostics@Microsoft@@QEAAXV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@Z @ 0x1800D8DE0 (-AddDataDomainTrigger@IFilter@Diagnostics@Microsoft@@QEAAXV-$shared_ptr@VITrigger@Diagnostics@Mi.c)
 *     ?RemoveMostRecentDataDomainTriggerOfType@IFilter@Diagnostics@Microsoft@@QEAA_NV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@Z @ 0x1800D99D0 (-RemoveMostRecentDataDomainTriggerOfType@IFilter@Diagnostics@Microsoft@@QEAA_NV-$shared_ptr@VITr.c)
 * Callees:
 *     ??$_Try_emplace@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$V@?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@2@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@std@@@std@@@std@@_N@1@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x1800D8954 (--$_Try_emplace@AEBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@$$_ea_1800D8954.c)
 */

__int64 __fastcall std::map<std::wstring,std::vector<std::shared_ptr<Microsoft::Diagnostics::ITrigger>>>::operator[](
        __int64 *a1,
        _QWORD *a2)
{
  _QWORD v3[3]; // [rsp+20h] [rbp-18h] BYREF

  std::map<std::wstring,std::vector<std::shared_ptr<Microsoft::Diagnostics::ITrigger>>>::_Try_emplace<std::wstring const &,>(
    a1,
    (__int64)v3,
    a2);
  return v3[0] + 64LL;
}
