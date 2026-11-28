/*
 * XREFs of ??$?0PEAGX@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEAG0AEBV?$allocator@G@1@@Z @ 0x18002D7CC
 * Callers:
 *     ??$_Integral_to_string@GH@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@H@Z @ 0x18003E5A8 (--$_Integral_to_string@GH@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@0@H@.c)
 *     ??$_Integral_to_string@GJ@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@J@Z @ 0x1800A8B20 (--$_Integral_to_string@GJ@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@0@J@.c)
 *     ??$_Integral_to_string@G_J@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@_J@Z @ 0x1801011C4 (--$_Integral_to_string@G_J@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@0@_.c)
 *     ??$_Integral_to_string@GI@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@I@Z @ 0x1801434CC (--$_Integral_to_string@GI@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@0@I@.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x18002E780 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 */

__int64 __fastcall std::wstring::wstring(__int64 a1, __int64 a2, __int64 a3)
{
  *(_QWORD *)(a1 + 24) = 7LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_WORD *)a1 = 0;
  if ( a2 != a3 )
    std::wstring::assign(a1, a2, (a3 - a2) >> 1);
  return a1;
}
