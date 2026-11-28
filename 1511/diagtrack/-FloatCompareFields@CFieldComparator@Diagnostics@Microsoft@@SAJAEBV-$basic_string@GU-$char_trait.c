/*
 * XREFs of ?FloatCompareFields@CFieldComparator@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4FilterMathOperator@23@_J012@Z @ 0x1801095EC
 * Callers:
 *     ?CompareFieldsWithType@CFieldComparator@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0W4FilterMathOperator@23@00010W4_TDH_IN_TYPE@@W4FilterComparisonOperator@23@@Z @ 0x180039C7C (-CompareFieldsWithType@CFieldComparator@Diagnostics@Microsoft@@SAJAEBV-$basic_strin_ea_180039C7C.c)
 * Callees:
 *     ??$StringToFloat@M@Utils@Diagnostics@Microsoft@@SAMAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800F1F70 (--$StringToFloat@M@Utils@Diagnostics@Microsoft@@SAMAEBV-$basic_string@GU-$char_traits@G@std@@V-$.c)
 *     ??$PerformMathOpT@M@Utils@Diagnostics@Microsoft@@SAXAEAMW4FilterMathOperator@12@_J@Z @ 0x180108098 (--$PerformMathOpT@M@Utils@Diagnostics@Microsoft@@SAXAEAMW4FilterMathOperator@12@_J@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CFieldComparator::FloatCompareFields(
        const wchar_t *a1,
        int a2,
        __int64 a3,
        const wchar_t *a4,
        int a5,
        __int64 a6)
{
  float v9; // xmm6_4
  float v10; // xmm0_4
  int v11; // eax
  float v12; // xmm2_4
  float v14[4]; // [rsp+20h] [rbp-28h] BYREF
  float v15; // [rsp+58h] [rbp+10h] BYREF

  v9 = Microsoft::Diagnostics::Utils::StringToFloat<float>(a1);
  v15 = v9;
  v10 = Microsoft::Diagnostics::Utils::StringToFloat<float>(a4);
  v11 = 0;
  v12 = v10;
  v14[0] = v10;
  if ( a2 )
  {
    Microsoft::Diagnostics::Utils::PerformMathOpT<float>(&v15, a2, a3);
    v9 = v15;
  }
  if ( a5 )
  {
    Microsoft::Diagnostics::Utils::PerformMathOpT<float>(v14, a5, a6);
    v12 = v14[0];
  }
  if ( v9 > v12 )
    return 1LL;
  LOBYTE(v11) = v12 <= v9;
  return (unsigned int)(v11 - 1);
}
