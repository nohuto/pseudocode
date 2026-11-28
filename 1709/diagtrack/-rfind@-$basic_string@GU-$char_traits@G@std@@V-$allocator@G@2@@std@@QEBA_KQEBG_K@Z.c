/*
 * XREFs of ?rfind@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KQEBG_K@Z @ 0x1801112E4
 * Callers:
 *     ?SaveTraceToFile@Tracer@Diagnostics@Microsoft@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x18010FCD4 (-SaveTraceToFile@Tracer@Diagnostics@Microsoft@@QEAAJAEBV-$basic_string@GU-$char_traits@G@std@@V-.c)
 * Callees:
 *     ??$_Traits_rfind@U?$char_traits@G@std@@@std@@YA_KQEBG_K101@Z @ 0x18010E264 (--$_Traits_rfind@U-$char_traits@G@std@@@std@@YA_KQEBG_K101@Z.c)
 */

__int64 __fastcall std::wstring::rfind(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  char *v4; // rax

  v4 = (char *)a1;
  if ( *(_QWORD *)(a1 + 24) >= 8uLL )
    v4 = *(char **)a1;
  return std::_Traits_rfind<std::char_traits<unsigned short>>(v4, *(_QWORD *)(a1 + 16), a3, a4, 1uLL);
}
