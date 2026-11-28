/*
 * XREFs of ??$UIntTCompareFields@_K@CFieldComparator@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0W4FilterMathOperator@12@_J0012@Z @ 0x180032B2C
 * Callers:
 *     ?CompareFieldsWithType@CFieldComparator@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0W4FilterMathOperator@23@00010W4_TDH_IN_TYPE@@W4FilterComparisonOperator@23@@Z @ 0x180039C7C (-CompareFieldsWithType@CFieldComparator@Diagnostics@Microsoft@@SAJAEBV-$basic_strin_ea_180039C7C.c)
 * Callees:
 *     ??$StringToUIntT@E@Utils@Diagnostics@Microsoft@@SAEAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180032BE4 (--$StringToUIntT@E@Utils@Diagnostics@Microsoft@@SAEAEBV-$basic_string@GU-$char_traits@G@std@@V-$.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CFieldComparator::UIntTCompareFields<unsigned __int64>(
        __int64 a1,
        __int64 a2,
        int a3,
        unsigned __int64 a4,
        __int64 a5,
        __int64 a6,
        int a7,
        unsigned __int64 a8)
{
  unsigned __int64 v11; // rdi
  unsigned __int64 v12; // rbx
  int v14; // esi
  int v15; // esi
  int v16; // esi

  v11 = Microsoft::Diagnostics::Utils::StringToUIntT<unsigned char>(a1);
  v12 = Microsoft::Diagnostics::Utils::StringToUIntT<unsigned char>(a5);
  if ( *(_QWORD *)(a2 + 16) )
    v11 &= Microsoft::Diagnostics::Utils::StringToUIntT<unsigned char>(a2);
  if ( *(_QWORD *)(a6 + 16) )
    v12 &= Microsoft::Diagnostics::Utils::StringToUIntT<unsigned char>(a6);
  if ( a3 )
  {
    v14 = a3 - 1;
    if ( v14 )
    {
      v15 = v14 - 1;
      if ( v15 )
      {
        v16 = v15 - 1;
        if ( v16 )
        {
          if ( v16 == 1 && a4 )
            v11 /= a4;
        }
        else
        {
          v11 *= a4;
        }
      }
      else
      {
        v11 -= a4;
      }
    }
    else
    {
      v11 += a4;
    }
  }
  if ( a7 )
  {
    switch ( a7 )
    {
      case 1:
        v12 += a8;
        break;
      case 2:
        v12 -= a8;
        break;
      case 3:
        v12 *= a8;
        break;
      default:
        if ( a7 == 4 && a8 )
          v12 /= a8;
        break;
    }
  }
  if ( v11 <= v12 )
    return (unsigned int)-(v11 < v12);
  else
    return 1LL;
}
