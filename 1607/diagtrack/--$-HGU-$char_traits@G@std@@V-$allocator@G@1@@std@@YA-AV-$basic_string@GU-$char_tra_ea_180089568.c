/*
 * XREFs of ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@0@Z @ 0x180089568
 * Callers:
 *     ?DoForEachValueInRegistryKey@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$function@$$A6A_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0KPEAXK@Z@5@K@Z @ 0x18008A50C (-DoForEachValueInRegistryKey@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_traits@.c)
 *     ?LogDroppedTrigger@CETWConsumer@Diagnostics@Microsoft@@CAXAEBU_GUID@@PEBGAEAVrecursive_mutex@std@@AEA_KAEAV?$unordered_map@U_GUID@@KUHashGuid@Utils@Diagnostics@Microsoft@@U?$equal_to@U_GUID@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@7@@6@@Z @ 0x1800FD668 (-LogDroppedTrigger@CETWConsumer@Diagnostics@Microsoft@@CAXAEBU_GUID@@PEBGAEAVrecursive_mutex@std.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x18002E1AC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x18002E350 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?insert@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KAEBV12@00@Z @ 0x18008C038 (-insert@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_KAEBV12@00@Z.c)
 */

_QWORD *__fastcall std::operator+<unsigned short>(_QWORD *a1, _QWORD *a2, _QWORD *a3)
{
  _QWORD *v4; // rax

  if ( a3[2] <= a2[3] - a2[2] || a3[3] - a3[2] < a2[2] )
    v4 = std::wstring::append(a2, a3, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
  else
    v4 = (_QWORD *)std::wstring::insert((_DWORD)a3, (_DWORD)a2, (_DWORD)a2, 0, -1LL);
  std::wstring::wstring(a1, v4);
  return a1;
}
