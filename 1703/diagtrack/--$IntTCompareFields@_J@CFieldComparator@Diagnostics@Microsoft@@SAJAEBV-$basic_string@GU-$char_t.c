/*
 * XREFs of ??$IntTCompareFields@_J@CFieldComparator@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0W4MathOperator@Filters@12@_J0012@Z @ 0x1801982CC
 * Callers:
 *     ?CompareFieldsWithType@CFieldComparator@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0W4MathOperator@Filters@23@00010W4_TDH_IN_TYPE@@W4ComparisonOperator@723@@Z @ 0x180198AC0 (-CompareFieldsWithType@CFieldComparator@Diagnostics@Microsoft@@SAJAEBV-$basic_strin_ea_180198AC0.c)
 * Callees:
 *     ??$ToIntT@J@String@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801899AC (--$ToIntT@J@String@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_traits@G@std@@V-$.c)
 *     ??$PerformMathOpT@_J@Math@Utils@Diagnostics@Microsoft@@SAXAEA_JW4MathOperator@Filters@23@_J@Z @ 0x1801985D4 (--$PerformMathOpT@_J@Math@Utils@Diagnostics@Microsoft@@SAXAEA_JW4MathOperator@Filters@23@_J@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CFieldComparator::IntTCompareFields<__int64>(
        const wchar_t *a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        const wchar_t *a5,
        __int64 a6,
        unsigned int a7,
        __int64 a8)
{
  __int64 v11; // rsi
  int v12; // ebx
  __int64 v13; // rdi
  __int64 v15[5]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v16; // [rsp+58h] [rbp+10h] BYREF

  v11 = Microsoft::Diagnostics::Utils::String::ToIntT<long>(a1);
  v16 = v11;
  v12 = 0;
  v15[0] = Microsoft::Diagnostics::Utils::String::ToIntT<long>(a5);
  v13 = v15[0];
  if ( *(_QWORD *)(a2 + 16) )
  {
    v11 &= Microsoft::Diagnostics::Utils::String::ToIntT<long>((const wchar_t *)a2);
    v16 = v11;
  }
  if ( *(_QWORD *)(a6 + 16) )
  {
    v13 = Microsoft::Diagnostics::Utils::String::ToIntT<long>((const wchar_t *)a6) & v15[0];
    v15[0] = v13;
  }
  if ( a3 )
  {
    Microsoft::Diagnostics::Utils::Math::PerformMathOpT<__int64>(&v16, a3, a4);
    v11 = v16;
  }
  if ( a7 )
  {
    Microsoft::Diagnostics::Utils::Math::PerformMathOpT<__int64>(v15, a7, a8);
    v13 = v15[0];
  }
  if ( v11 > v13 )
    return 1LL;
  LOBYTE(v12) = v11 >= v13;
  return (unsigned int)(v12 - 1);
}
