/*
 * XREFs of ?PointerCompareFields@CFieldComparator@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0@Z @ 0x180141B24
 * Callers:
 *     ?CompareFieldsWithType@CFieldComparator@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0W4FilterMathOperator@23@00010W4_TDH_IN_TYPE@@W4FilterComparisonOperator@23@@Z @ 0x180141204 (-CompareFieldsWithType@CFieldComparator@Diagnostics@Microsoft@@SAJAEBV-$basic_strin_ea_180141204.c)
 * Callees:
 *     swscanf_s @ 0x180051AEC (swscanf_s.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CFieldComparator::PointerCompareFields(const wchar_t *a1, const wchar_t *a2)
{
  unsigned __int64 v4; // [rsp+30h] [rbp+8h] BYREF
  unsigned __int64 v5; // [rsp+40h] [rbp+18h] BYREF

  v4 = 0LL;
  if ( *((_QWORD *)a1 + 3) >= 8uLL )
    a1 = *(const wchar_t **)a1;
  if ( !swscanf_s(a1, L"%I64x", &v4) )
    return 0x7FFFFFFFLL;
  v5 = 0LL;
  if ( *((_QWORD *)a2 + 3) >= 8uLL )
    a2 = *(const wchar_t **)a2;
  if ( !swscanf_s(a2, L"%I64x", &v5) )
    return 0x7FFFFFFFLL;
  if ( v4 <= v5 )
    return (unsigned int)-(v4 < v5);
  return 1LL;
}
