/*
 * XREFs of ??0?$tuple@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@QEAA@$$QEAV01@@Z @ 0x1800F6DE4
 * Callers:
 *     ??$_Uninit_move@PEAV?$tuple@_NV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@PEAV12@V?$allocator@V?$tuple@_NV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@V12@@std@@YAPEAV?$tuple@_NV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@0@PEAV10@00AEAU?$_Wrap_alloc@V?$allocator@V?$tuple@_NV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1800F6C6C (--$_Uninit_move@PEAV-$tuple@_NV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V12@.c)
 *     ?GetTriggerInfoFromTriggerBuffer@CTriggerBuffer@Diagnostics@Microsoft@@QEAA?AV?$tuple@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@AEBU_GUID@@@Z @ 0x180102598 (-GetTriggerInfoFromTriggerBuffer@CTriggerBuffer@Diagnostics@Microsoft@@QEAA-AV-$tuple@V-$basic_s.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x18002E1AC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 */

_QWORD *__fastcall std::tuple<std::wstring,std::wstring>::tuple<std::wstring,std::wstring>(_QWORD *a1, _QWORD *a2)
{
  std::wstring::wstring(a1, a2);
  std::wstring::wstring(a1 + 4, a2 + 4);
  return a1;
}
