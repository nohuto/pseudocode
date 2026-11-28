/*
 * XREFs of ?GenerateDisplayString@CSharePlatformHost@@UEAAJW4ShareDisplayString@@PEAPEAG@Z @ 0x1803EBCF0
 * Callers:
 *     <none>
 * Callees:
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x180080B28 (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800815D4 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 */

__int64 __fastcall CSharePlatformHost::GenerateDisplayString(
        CSharePlatformHost *this,
        ShareDisplayString shareDisplayString,
        wchar_t **ppszResult)
{
  int v4; // ebx
  wchar_t *pszStringData; // rcx
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszResult; // [rsp+30h] [rbp-20h] BYREF
  unsigned __int16 v8; // [rsp+68h] [rbp+18h] BYREF
  wchar_t *plen; // [rsp+78h] [rbp+28h] BYREF

  memset(&spszResult, 0, sizeof(spszResult));
  v4 = -2147467259;
  if ( Windows::Internal::ResourceString::FindAndSize(
         (HMODULE)&CLSID_OpenControlPanel,
         c_rgDisplayStringMap[shareDisplayString],
         (unsigned __int16)ppszResult,
         (const wchar_t **)&plen,
         &v8) )
  {
    v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           &spszResult,
           plen,
           v8);
    if ( v4 >= 0 )
    {
      pszStringData = spszResult._pszStringData;
      memset(&spszResult, 0, sizeof(spszResult));
      *ppszResult = pszStringData;
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszResult);
  return (unsigned int)v4;
}
