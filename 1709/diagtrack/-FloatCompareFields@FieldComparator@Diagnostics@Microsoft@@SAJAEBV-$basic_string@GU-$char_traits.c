/*
 * XREFs of ?FloatCompareFields@FieldComparator@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4MathOperator@Filters@23@_J012@Z @ 0x1801AC750
 * Callers:
 *     ?CompareFieldsWithType@FieldComparator@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0W4MathOperator@Filters@23@00010W4_TDH_IN_TYPE@@W4ComparisonOperator@723@@Z @ 0x1801ABFA4 (-CompareFieldsWithType@FieldComparator@Diagnostics@Microsoft@@SAJAEBV-$basic_string_ea_1801ABFA4.c)
 * Callees:
 *     ??$PerformMathOpT@M@Math@Utils@Diagnostics@Microsoft@@SAXAEAMW4MathOperator@Filters@23@_J@Z @ 0x1801AB8F8 (--$PerformMathOpT@M@Math@Utils@Diagnostics@Microsoft@@SAXAEAMW4MathOperator@Filters@23@_J@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::FieldComparator::FloatCompareFields(
        const wchar_t *a1,
        int a2,
        __int64 a3,
        const wchar_t *a4,
        int a5,
        __int64 a6)
{
  double v9; // xmm0_8
  bool v10; // cf
  float v11; // xmm6_4
  double v12; // xmm0_8
  int v13; // eax
  float v14; // xmm2_4
  float v16; // [rsp+40h] [rbp+8h] BYREF
  float v17; // [rsp+48h] [rbp+10h] BYREF

  if ( *((_QWORD *)a1 + 3) >= 8uLL )
    a1 = *(const wchar_t **)a1;
  v9 = _wtof(a1);
  v10 = *((_QWORD *)a4 + 3) < 8uLL;
  v11 = v9;
  v17 = v11;
  if ( !v10 )
    a4 = *(const wchar_t **)a4;
  v12 = _wtof(a4);
  v13 = 0;
  v14 = v12;
  v16 = v14;
  if ( a2 )
  {
    Microsoft::Diagnostics::Utils::Math::PerformMathOpT<float>(&v17, a2, a3);
    v11 = v17;
  }
  if ( a5 )
  {
    Microsoft::Diagnostics::Utils::Math::PerformMathOpT<float>(&v16, a5, a6);
    v14 = v16;
  }
  if ( v11 > v14 )
    return 1LL;
  LOBYTE(v13) = v14 <= v11;
  return (unsigned int)(v13 - 1);
}
