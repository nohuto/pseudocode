/*
 * XREFs of ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x180105690
 * Callers:
 *     ?Init@CAssocHandler@@QEAAHW4AHTYPE@@PEBG1@Z @ 0x180021A20 (-Init@CAssocHandler@@QEAAHW4AHTYPE@@PEBG1@Z.c)
 *     ?Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z @ 0x1801053A4 (-Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z.c)
 *     ?FormatForDisplay@CFormatForDisplayHelper@@UEAAJW4PROPDESC_DISPLAYTYPE@@W4tagPSFORMATAS@@AEBU_tagpropertykey@@AEBUtagPROPVARIANT@@PEAPEAGPEAH@Z @ 0x180105CC0 (-FormatForDisplay@CFormatForDisplayHelper@@UEAAJW4PROPDESC_DISPLAYTYPE@@W4tagPSFORMATAS@@AEBU_ta.c)
 *     ??$_InitializeHelper@V_lambda_b31a7ee49596f02cdde0545643ebbb5a_@@@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBGPEADAEBV_lambda_b31a7ee49596f02cdde0545643ebbb5a_@@@Z @ 0x180157E48 (--$_InitializeHelper@V_lambda_b31a7ee49596f02cdde0545643ebbb5a_@@@-$NativeString@V-$CoTaskMemPol.c)
 *     ?_Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18025BA5C (-_Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z.c)
 *     ?_SubstituteAlternative@CLinguisticAlternativeGenerator@@AEAAJPEBG_K10PEAPEAG@Z @ 0x1804132E8 (-_SubstituteAlternative@CLinguisticAlternativeGenerator@@AEAAJPEBG_K10PEAPEAG@Z.c)
 *     ?s_BuildOrQuery@CLinguisticAlternativeGenerator@@SAJPEBGIIPEAPEBGPEAPEAG@Z @ 0x180413410 (-s_BuildOrQuery@CLinguisticAlternativeGenerator@@SAJPEBGIIPEAPEBGPEAPEAG@Z.c)
 *     ?GetNext@ImmersivePlacesReader@@UEAAJPEAPEAG@Z @ 0x18056E220 (-GetNext@ImmersivePlacesReader@@UEAAJPEAPEAG@Z.c)
 * Callees:
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180105660 (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

__int64 __fastcall Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
        LPVOID *a1,
        unsigned __int64 a2)
{
  unsigned __int64 v2; // rdi
  unsigned __int64 v4; // rcx
  _WORD *v5; // rax
  __int64 result; // rax
  unsigned __int64 v7; // rsi
  LPVOID v8; // rax
  __int64 v9; // rax

  v2 = a2 + 1;
  if ( a2 + 1 < a2 )
    return 2147942934LL;
  if ( a1[2] == (LPVOID)-1LL )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(a1);
    if ( *a1 )
      v9 = (__int64)a1[1] + 1;
    else
      v9 = 0LL;
    a1[2] = (LPVOID)v9;
  }
  v4 = (unsigned __int64)a1[2];
  if ( !v4 )
  {
    if ( !is_mul_ok(v2, 2uLL) )
      return 2147942934LL;
    v5 = CoTaskMemAlloc(2 * v2);
    if ( !v5 )
      return 2147942414LL;
    a1[2] = (LPVOID)v2;
    *a1 = v5;
    *v5 = 0;
    return 0LL;
  }
  if ( v2 <= v4 )
    return 0LL;
  v7 = 2 * v4;
  if ( !is_mul_ok(v4, 2uLL) )
    return 2147942934LL;
  if ( v4 > 0x800 )
    v7 = v4 + 2048;
  if ( v2 > v7 )
    v7 = v2;
  v8 = CoTaskMemRealloc(*a1, 2 * v7);
  if ( !v8 )
    return 2147942414LL;
  *a1 = v8;
  result = 0LL;
  a1[2] = (LPVOID)v7;
  return result;
}
