/*
 * XREFs of ?insert@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KPEBG@Z @ 0x1800CF6D4
 * Callers:
 *     ?PrependLongPathUnicodePrefix@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800CF65C (-PrependLongPathUnicodePrefix@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$char_traits.c)
 * Callees:
 *     ?length@?$char_traits@G@std@@SA_KPEBG@Z @ 0x180044B58 (-length@-$char_traits@G@std@@SA_KPEBG@Z.c)
 */

_QWORD *__fastcall std::wstring::insert(_QWORD *Src, __int64 a2, char *a3)
{
  unsigned __int64 v5; // rax
  __int64 v6; // rdx

  v5 = std::char_traits<unsigned short>::length(a3);
  return std::wstring::insert(Src, v6, a3, v5);
}
