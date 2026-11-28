/*
 * XREFs of ??$UIntTCompareFields@G@CFieldComparator@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0W4MathOperator@Filters@12@_J0012@Z @ 0x180198700
 * Callers:
 *     ?CompareFieldsWithType@CFieldComparator@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0W4MathOperator@Filters@23@00010W4_TDH_IN_TYPE@@W4ComparisonOperator@723@@Z @ 0x180198AC0 (-CompareFieldsWithType@CFieldComparator@Diagnostics@Microsoft@@SAJAEBV-$basic_strin_ea_180198AC0.c)
 * Callees:
 *     ??$ToUIntT@G@String@Utils@Diagnostics@Microsoft@@SAGAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18001953C (--$ToUIntT@G@String@Utils@Diagnostics@Microsoft@@SAGAEBV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ??$PerformMathOpT@G@Math@Utils@Diagnostics@Microsoft@@SAXAEAGW4MathOperator@Filters@23@_J@Z @ 0x180198468 (--$PerformMathOpT@G@Math@Utils@Diagnostics@Microsoft@@SAXAEAGW4MathOperator@Filters@23@_J@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CFieldComparator::UIntTCompareFields<unsigned short>(
        _QWORD *a1,
        _QWORD *a2,
        int a3,
        __int64 a4,
        _QWORD *a5,
        _QWORD *a6,
        int a7,
        __int64 a8)
{
  unsigned __int16 v11; // di
  unsigned __int16 v12; // ax
  bool v13; // zf
  unsigned __int16 v14; // bx
  unsigned __int16 v16; // [rsp+48h] [rbp+10h] BYREF
  unsigned __int16 v17; // [rsp+50h] [rbp+18h] BYREF

  v11 = Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned short>(a1);
  v17 = v11;
  v12 = Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned short>(a5);
  v13 = a2[2] == 0LL;
  v14 = v12;
  v16 = v12;
  if ( !v13 )
  {
    v11 &= Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned short>(a2);
    v17 = v11;
  }
  if ( a6[2] )
  {
    v14 &= Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned short>(a6);
    v16 = v14;
  }
  if ( a3 )
  {
    Microsoft::Diagnostics::Utils::Math::PerformMathOpT<unsigned short>(&v17, a3, a4);
    v11 = v17;
  }
  if ( a7 )
  {
    Microsoft::Diagnostics::Utils::Math::PerformMathOpT<unsigned short>(&v16, a7, a8);
    v14 = v16;
  }
  if ( v11 <= v14 )
    return (unsigned int)-(v11 < v14);
  else
    return 1LL;
}
