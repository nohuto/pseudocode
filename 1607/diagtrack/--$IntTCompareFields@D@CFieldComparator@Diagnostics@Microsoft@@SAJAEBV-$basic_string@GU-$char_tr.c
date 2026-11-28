/*
 * XREFs of ??$IntTCompareFields@D@CFieldComparator@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0W4FilterMathOperator@12@_J0012@Z @ 0x18013FE64
 * Callers:
 *     ?CompareFieldsWithType@CFieldComparator@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0W4FilterMathOperator@23@00010W4_TDH_IN_TYPE@@W4FilterComparisonOperator@23@@Z @ 0x180141204 (-CompareFieldsWithType@CFieldComparator@Diagnostics@Microsoft@@SAJAEBV-$basic_strin_ea_180141204.c)
 * Callees:
 *     ??$StringToIntT@D@Utils@Diagnostics@Microsoft@@SADAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18012F5A0 (--$StringToIntT@D@Utils@Diagnostics@Microsoft@@SADAEBV-$basic_string@GU-$char_traits@G@std@@V-$a.c)
 *     ??$PerformMathOpT@D@Utils@Diagnostics@Microsoft@@SAXAEADW4FilterMathOperator@12@_J@Z @ 0x180140198 (--$PerformMathOpT@D@Utils@Diagnostics@Microsoft@@SAXAEADW4FilterMathOperator@12@_J@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CFieldComparator::IntTCompareFields<char>(
        const wchar_t *a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        const wchar_t *a5,
        __int64 a6,
        unsigned int a7,
        __int64 a8)
{
  char v11; // si
  int v12; // ebx
  char v13; // di
  char v15; // [rsp+58h] [rbp+10h] BYREF
  char v16; // [rsp+60h] [rbp+18h] BYREF

  v11 = Microsoft::Diagnostics::Utils::StringToIntT<char>(a1);
  v16 = v11;
  v12 = 0;
  v15 = Microsoft::Diagnostics::Utils::StringToIntT<char>(a5);
  v13 = v15;
  if ( *(_QWORD *)(a2 + 16) )
  {
    v11 &= Microsoft::Diagnostics::Utils::StringToIntT<char>((const wchar_t *)a2);
    v16 = v11;
  }
  if ( *(_QWORD *)(a6 + 16) )
  {
    v13 &= Microsoft::Diagnostics::Utils::StringToIntT<char>((const wchar_t *)a6);
    v15 = v13;
  }
  if ( a3 )
  {
    Microsoft::Diagnostics::Utils::PerformMathOpT<char>(&v16, a3, a4);
    v11 = v16;
  }
  if ( a7 )
  {
    Microsoft::Diagnostics::Utils::PerformMathOpT<char>(&v15, a7, a8);
    v13 = v15;
  }
  if ( v11 > v13 )
    return 1LL;
  LOBYTE(v12) = v11 >= v13;
  return (unsigned int)(v12 - 1);
}
