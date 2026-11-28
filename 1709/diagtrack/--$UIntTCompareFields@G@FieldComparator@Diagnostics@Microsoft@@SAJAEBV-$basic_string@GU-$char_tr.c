/*
 * XREFs of ??$UIntTCompareFields@G@FieldComparator@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0W4MathOperator@Filters@12@_J0012@Z @ 0x1801ABB24
 * Callers:
 *     ?CompareFieldsWithType@FieldComparator@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0W4MathOperator@Filters@23@00010W4_TDH_IN_TYPE@@W4ComparisonOperator@723@@Z @ 0x1801ABFA4 (-CompareFieldsWithType@FieldComparator@Diagnostics@Microsoft@@SAJAEBV-$basic_string_ea_1801ABFA4.c)
 * Callees:
 *     ??$PerformMathOpT@G@Math@Utils@Diagnostics@Microsoft@@SAXAEAGW4MathOperator@Filters@23@_J@Z @ 0x1801AB84C (--$PerformMathOpT@G@Math@Utils@Diagnostics@Microsoft@@SAXAEAGW4MathOperator@Filters@23@_J@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::FieldComparator::UIntTCompareFields<unsigned short>(
        _QWORD *a1,
        _QWORD *a2,
        int a3,
        __int64 a4,
        _QWORD *a5,
        _QWORD *a6,
        int a7,
        __int64 a8)
{
  unsigned __int16 v11; // ax
  _QWORD *v12; // rcx
  unsigned __int16 v13; // di
  unsigned __int16 v14; // ax
  bool v15; // zf
  unsigned __int16 v16; // bx
  _QWORD *v17; // rcx
  unsigned __int16 v19; // [rsp+50h] [rbp+18h] BYREF

  if ( a1[3] >= 8uLL )
    a1 = (_QWORD *)*a1;
  v11 = _o__wcstoui64(a1, 0LL, 0LL);
  v12 = a5;
  v13 = v11;
  v19 = v11;
  if ( a5[3] >= 8uLL )
    v12 = (_QWORD *)*a5;
  v14 = _o__wcstoui64(v12, 0LL, 0LL);
  v15 = a2[2] == 0LL;
  v16 = v14;
  LOWORD(a5) = v14;
  if ( !v15 )
  {
    if ( a2[3] >= 8uLL )
      a2 = (_QWORD *)*a2;
    v13 &= _o__wcstoui64(a2, 0LL, 0LL);
    v19 = v13;
  }
  v17 = a6;
  if ( a6[2] )
  {
    if ( a6[3] >= 8uLL )
      v17 = (_QWORD *)*a6;
    v16 &= _o__wcstoui64(v17, 0LL, 0LL);
    LOWORD(a5) = v16;
  }
  if ( a3 )
  {
    Microsoft::Diagnostics::Utils::Math::PerformMathOpT<unsigned short>(&v19, a3, a4);
    v13 = v19;
  }
  if ( a7 )
  {
    Microsoft::Diagnostics::Utils::Math::PerformMathOpT<unsigned short>(&a5, a7, a8);
    v16 = (unsigned __int16)a5;
  }
  if ( v13 <= v16 )
    return (unsigned int)-(v13 < v16);
  else
    return 1LL;
}
