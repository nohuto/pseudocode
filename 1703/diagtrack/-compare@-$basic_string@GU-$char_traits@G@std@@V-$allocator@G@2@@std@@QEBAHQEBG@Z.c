/*
 * XREFs of ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHQEBG@Z @ 0x180199488
 * Callers:
 *     ?CompareFieldsWithType@CFieldComparator@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0W4MathOperator@Filters@23@00010W4_TDH_IN_TYPE@@W4ComparisonOperator@723@@Z @ 0x180198AC0 (-CompareFieldsWithType@CFieldComparator@Diagnostics@Microsoft@@SAJAEBV-$basic_strin_ea_180198AC0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::wstring::compare(__int64 *a1)
{
  unsigned __int64 *v1; // rdx

  v1 = (unsigned __int64 *)(a1 + 2);
  if ( (unsigned __int64)a1[3] >= 8 )
    a1 = (__int64 *)*a1;
  return std::_Traits_compare<std::char_traits<unsigned short>,unsigned __int64>(a1, *v1, &pwsz, 0LL);
}
