/*
 * XREFs of ?Inspect@CEqualInspector@Diagnostics@Microsoft@@UEBA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800FAD40
 * Callers:
 *     <none>
 * Callees:
 *     ?CompareFieldsWithType@CFieldComparator@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0W4_TDH_IN_TYPE@@W4FilterComparisonOperator@23@@Z @ 0x1801093E8 (-CompareFieldsWithType@CFieldComparator@Diagnostics@Microsoft@@SAJAEBV-$basic_strin_ea_1801093E8.c)
 */

bool __fastcall Microsoft::Diagnostics::CEqualInspector::Inspect(__int64 a1, unsigned __int16 *a2)
{
  int v3; // eax

  v3 = Microsoft::Diagnostics::CFieldComparator::CompareFieldsWithType(a2, (RPC_WSTR)(a1 + 8));
  if ( v3 == 0x7FFFFFFF )
    return 0;
  if ( v3 )
    return *(_BYTE *)(a1 + 40) != 0;
  return *(_BYTE *)(a1 + 40) == 0;
}
