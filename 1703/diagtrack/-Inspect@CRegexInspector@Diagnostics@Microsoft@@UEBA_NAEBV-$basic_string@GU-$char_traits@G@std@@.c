/*
 * XREFs of ?Inspect@CRegexInspector@Diagnostics@Microsoft@@UEBA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180176920
 * Callers:
 *     <none>
 * Callees:
 *     ?CompareFieldsWithType@CFieldComparator@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0W4_TDH_IN_TYPE@@W4ComparisonOperator@Filters@23@@Z @ 0x180199068 (-CompareFieldsWithType@CFieldComparator@Diagnostics@Microsoft@@SAJAEBV-$basic_strin_ea_180199068.c)
 */

bool __fastcall Microsoft::Diagnostics::CRegexInspector::Inspect(__int64 a1, __int64 a2, __int64 a3)
{
  int v4; // eax

  v4 = Microsoft::Diagnostics::CFieldComparator::CompareFieldsWithType(a2, a1 + 8, a3, 7LL);
  if ( v4 == 0x7FFFFFFF )
    return 0;
  if ( v4 )
    return *(_BYTE *)(a1 + 40) != 0;
  return *(_BYTE *)(a1 + 40) == 0;
}
