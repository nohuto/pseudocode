/*
 * XREFs of ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHQEBG@Z @ 0x1801AC998
 * Callers:
 *     ?CompareFieldsWithType@FieldComparator@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0W4MathOperator@Filters@23@00010W4_TDH_IN_TYPE@@W4ComparisonOperator@723@@Z @ 0x1801ABFA4 (-CompareFieldsWithType@FieldComparator@Diagnostics@Microsoft@@SAJAEBV-$basic_string_ea_1801ABFA4.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::wstring::compare(__int64 *a1)
{
  __int64 v1; // rax

  v1 = (__int64)a1;
  if ( (unsigned __int64)a1[3] >= 8 )
    v1 = *a1;
  return std::_Traits_compare<std::char_traits<unsigned short>>(v1, a1[2], (unsigned __int16 *)&word_1801BC754, 0LL);
}
