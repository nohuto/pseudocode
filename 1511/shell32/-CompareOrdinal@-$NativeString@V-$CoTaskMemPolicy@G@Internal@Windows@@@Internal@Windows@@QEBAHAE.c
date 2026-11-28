/*
 * XREFs of ?CompareOrdinal@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHAEBV123@@Z @ 0x18002FCA8
 * Callers:
 *     ??8_INTERFACE_PROPERTIES@@QEAA_NAEBU0@@Z @ 0x18002EF50 (--8_INTERFACE_PROPERTIES@@QEAA_NAEBU0@@Z.c)
 *     sub_18059CC3C @ 0x18059CC3C (sub_18059CC3C.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinal(
        __int64 a1,
        const WCHAR **a2)
{
  const WCHAR *v3; // rdx
  __int64 v5; // r8

  if ( *(_OWORD *)a2 > __PAIR128__(-1LL, 0LL) )
  {
    v5 = -1LL;
    do
      ++v5;
    while ( (*a2)[v5] );
  }
  v3 = &pvParam;
  if ( *a2 )
    v3 = *a2;
  return Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinal(a1, v3);
}
