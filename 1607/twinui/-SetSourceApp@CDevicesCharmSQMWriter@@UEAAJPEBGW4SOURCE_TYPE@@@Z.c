/*
 * XREFs of ?SetSourceApp@CDevicesCharmSQMWriter@@UEAAJPEBGW4SOURCE_TYPE@@@Z @ 0x1804E3260
 * Callers:
 *     <none>
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800F2840 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 */

__int64 __fastcall CDevicesCharmSQMWriter::SetSourceApp(__int64 a1, const wchar_t *a2, int a3, __int64 a4)
{
  __int64 result; // rax
  __int64 v7; // r9

  if ( a3 )
  {
    a2 = L"Desktop";
    if ( a3 != 1 )
      a2 = L"StartScreen";
  }
  result = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
             a1 + 48,
             (__int64)&pszDefault,
             0xFFFFFFFFFFFFFFFFuLL,
             a4);
  if ( (int)result >= 0 )
    return Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
             a1 + 24,
             (__int64)a2,
             0xFFFFFFFFFFFFFFFFuLL,
             v7);
  return result;
}
