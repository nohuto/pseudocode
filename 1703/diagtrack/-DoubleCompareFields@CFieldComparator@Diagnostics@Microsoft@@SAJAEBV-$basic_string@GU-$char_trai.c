/*
 * XREFs of ?DoubleCompareFields@CFieldComparator@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4MathOperator@Filters@23@_J012@Z @ 0x180199198
 * Callers:
 *     ?CompareFieldsWithType@CFieldComparator@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0W4MathOperator@Filters@23@00010W4_TDH_IN_TYPE@@W4ComparisonOperator@723@@Z @ 0x180198AC0 (-CompareFieldsWithType@CFieldComparator@Diagnostics@Microsoft@@SAJAEBV-$basic_strin_ea_180198AC0.c)
 * Callees:
 *     ??$PerformMathOpT@N@Math@Utils@Diagnostics@Microsoft@@SAXAEANW4MathOperator@Filters@23@_J@Z @ 0x180198574 (--$PerformMathOpT@N@Math@Utils@Diagnostics@Microsoft@@SAXAEANW4MathOperator@Filters@23@_J@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CFieldComparator::DoubleCompareFields(
        const wchar_t *a1,
        int a2,
        __int64 a3,
        const wchar_t *a4,
        int a5,
        __int64 a6)
{
  double v9; // xmm0_8
  bool v10; // cf
  double v11; // xmm6_8
  double v12; // xmm0_8
  int v13; // eax
  double v14; // xmm2_8
  double v16; // [rsp+40h] [rbp+8h] BYREF
  double v17; // [rsp+58h] [rbp+20h] BYREF

  if ( *((_QWORD *)a1 + 3) >= 8uLL )
    a1 = *(const wchar_t **)a1;
  v9 = _wtof(a1);
  v10 = *((_QWORD *)a4 + 3) < 8uLL;
  v11 = v9;
  v16 = v9;
  if ( !v10 )
    a4 = *(const wchar_t **)a4;
  v12 = _wtof(a4);
  v13 = 0;
  v17 = v12;
  v14 = v12;
  if ( a2 )
  {
    Microsoft::Diagnostics::Utils::Math::PerformMathOpT<double>(&v16, a2, a3);
    v11 = v16;
  }
  if ( a5 )
  {
    Microsoft::Diagnostics::Utils::Math::PerformMathOpT<double>(&v17, a5, a6);
    v14 = v17;
  }
  if ( v11 > v14 )
    return 1LL;
  LOBYTE(v13) = v14 <= v11;
  return (unsigned int)(v13 - 1);
}
