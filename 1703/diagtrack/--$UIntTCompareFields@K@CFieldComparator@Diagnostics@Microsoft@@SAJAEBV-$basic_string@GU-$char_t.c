/*
 * XREFs of ??$UIntTCompareFields@K@CFieldComparator@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0W4MathOperator@Filters@12@_J0012@Z @ 0x1801987C0
 * Callers:
 *     ?CompareFieldsWithType@CFieldComparator@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0W4MathOperator@Filters@23@00010W4_TDH_IN_TYPE@@W4ComparisonOperator@723@@Z @ 0x180198AC0 (-CompareFieldsWithType@CFieldComparator@Diagnostics@Microsoft@@SAJAEBV-$basic_strin_ea_180198AC0.c)
 * Callees:
 *     ??$ToUIntT@K@String@Utils@Diagnostics@Microsoft@@SAKAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18006C348 (--$ToUIntT@K@String@Utils@Diagnostics@Microsoft@@SAKAEBV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ??$PerformMathOpT@K@Math@Utils@Diagnostics@Microsoft@@SAXAEAKW4MathOperator@Filters@23@_J@Z @ 0x1801984E0 (--$PerformMathOpT@K@Math@Utils@Diagnostics@Microsoft@@SAXAEAKW4MathOperator@Filters@23@_J@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CFieldComparator::UIntTCompareFields<unsigned long>(
        _QWORD *a1,
        _QWORD *a2,
        int a3,
        __int64 a4,
        _QWORD *a5,
        _QWORD *a6,
        int a7,
        __int64 a8)
{
  unsigned int v11; // edi
  unsigned int v12; // eax
  bool v13; // zf
  unsigned int v14; // ebx
  unsigned int v16; // [rsp+48h] [rbp+10h] BYREF
  unsigned int v17; // [rsp+50h] [rbp+18h] BYREF

  v11 = Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned long>(a1);
  v17 = v11;
  v12 = Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned long>(a5);
  v13 = a2[2] == 0LL;
  v14 = v12;
  v16 = v12;
  if ( !v13 )
  {
    v11 &= Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned long>(a2);
    v17 = v11;
  }
  if ( a6[2] )
  {
    v14 &= Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned long>(a6);
    v16 = v14;
  }
  if ( a3 )
  {
    Microsoft::Diagnostics::Utils::Math::PerformMathOpT<unsigned long>(&v17, a3, a4);
    v11 = v17;
  }
  if ( a7 )
  {
    Microsoft::Diagnostics::Utils::Math::PerformMathOpT<unsigned long>(&v16, a7, a8);
    v14 = v16;
  }
  if ( v11 <= v14 )
    return (unsigned int)-(v11 < v14);
  else
    return 1LL;
}
