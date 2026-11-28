/*
 * XREFs of ??$IntTCompareFields@F@CFieldComparator@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0W4FilterMathOperator@12@_J0012@Z @ 0x180107D30
 * Callers:
 *     ?CompareFieldsWithType@CFieldComparator@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0W4FilterMathOperator@23@00010W4_TDH_IN_TYPE@@W4FilterComparisonOperator@23@@Z @ 0x180039C7C (-CompareFieldsWithType@CFieldComparator@Diagnostics@Microsoft@@SAJAEBV-$basic_strin_ea_180039C7C.c)
 * Callees:
 *     ??$PerformMathOpT@F@Utils@Diagnostics@Microsoft@@SAXAEAFW4FilterMathOperator@12@_J@Z @ 0x180107F90 (--$PerformMathOpT@F@Utils@Diagnostics@Microsoft@@SAXAEAFW4FilterMathOperator@12@_J@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CFieldComparator::IntTCompareFields<short>(
        const wchar_t *a1,
        const wchar_t *a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        unsigned int a7,
        __int64 a8)
{
  __int16 v11; // ax
  const wchar_t *v12; // rcx
  __int16 v13; // si
  int v14; // ebx
  __int16 v15; // di
  const wchar_t *v16; // rcx
  __int16 v18; // [rsp+50h] [rbp+18h] BYREF

  if ( *((_QWORD *)a1 + 3) >= 8uLL )
    a1 = *(const wchar_t **)a1;
  v11 = _wcstoi64(a1, 0LL, 0);
  v12 = (const wchar_t *)a5;
  v13 = v11;
  v18 = v11;
  if ( *(_QWORD *)(a5 + 24) >= 8uLL )
    v12 = *(const wchar_t **)a5;
  v14 = 0;
  LOWORD(a5) = _wcstoi64(v12, 0LL, 0);
  v15 = a5;
  if ( *((_QWORD *)a2 + 2) )
  {
    if ( *((_QWORD *)a2 + 3) >= 8uLL )
      a2 = *(const wchar_t **)a2;
    v13 &= _wcstoi64(a2, 0LL, 0);
    v18 = v13;
  }
  v16 = (const wchar_t *)a6;
  if ( *(_QWORD *)(a6 + 16) )
  {
    if ( *(_QWORD *)(a6 + 24) >= 8uLL )
      v16 = *(const wchar_t **)a6;
    v15 &= _wcstoi64(v16, 0LL, 0);
    LOWORD(a5) = v15;
  }
  if ( a3 )
  {
    Microsoft::Diagnostics::Utils::PerformMathOpT<short>(&v18, a3, a4);
    v13 = v18;
  }
  if ( a7 )
  {
    Microsoft::Diagnostics::Utils::PerformMathOpT<short>(&a5, a7, a8);
    v15 = a5;
  }
  if ( v13 > v15 )
    return 1LL;
  LOBYTE(v14) = v13 >= v15;
  return (unsigned int)(v14 - 1);
}
