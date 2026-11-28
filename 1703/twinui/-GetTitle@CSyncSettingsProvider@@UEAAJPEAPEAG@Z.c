/*
 * XREFs of ?GetTitle@CSyncSettingsProvider@@UEAAJPEAPEAG@Z @ 0x1803DD830
 * Callers:
 *     <none>
 * Callees:
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x180080B28 (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800815D4 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 */

__int64 __fastcall CSyncSettingsProvider::GetTitle(
        CSyncSettingsProvider *this,
        wchar_t **ppszTitle,
        unsigned __int16 a3)
{
  int v4; // ebx
  wchar_t *pszStringData; // rcx
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszTitle; // [rsp+30h] [rbp-20h] BYREF
  unsigned __int16 v8; // [rsp+68h] [rbp+18h] BYREF
  wchar_t *plen; // [rsp+70h] [rbp+20h] BYREF

  *ppszTitle = 0LL;
  memset(&spszTitle, 0, sizeof(spszTitle));
  v4 = -2147467259;
  if ( Windows::Internal::ResourceString::FindAndSize(
         (HMODULE)&CLSID_OpenControlPanel,
         0x15CDu,
         a3,
         (const wchar_t **)&plen,
         &v8) )
  {
    v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           &spszTitle,
           plen,
           v8);
    if ( v4 >= 0 )
    {
      pszStringData = spszTitle._pszStringData;
      memset(&spszTitle, 0, sizeof(spszTitle));
      *ppszTitle = pszStringData;
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszTitle);
  return (unsigned int)v4;
}
