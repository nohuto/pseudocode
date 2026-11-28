/*
 * XREFs of ?GetDescriptionForSync@CSyncSettingsProvider@@CAJPEAPEAG@Z @ 0x1803DD620
 * Callers:
 *     ?GetSettingsCollection@CSyncSettingsProvider@@UEAAJKPEBGPEAPEAUISettingsCollection@@@Z @ 0x1803DD6C0 (-GetSettingsCollection@CSyncSettingsProvider@@UEAAJKPEBGPEAPEAUISettingsCollection@@@Z.c)
 * Callees:
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x180080B28 (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800815D4 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 */

__int64 __fastcall CSyncSettingsProvider::GetDescriptionForSync(wchar_t **ppszName, __int64 a2, unsigned __int16 a3)
{
  int v4; // ebx
  wchar_t *pszStringData; // rcx
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszName; // [rsp+30h] [rbp-20h] BYREF
  unsigned __int16 v8; // [rsp+60h] [rbp+10h] BYREF
  wchar_t *plen; // [rsp+68h] [rbp+18h] BYREF

  *ppszName = 0LL;
  memset(&spszName, 0, sizeof(spszName));
  v4 = -2147467259;
  if ( Windows::Internal::ResourceString::FindAndSize(
         (HMODULE)&CLSID_OpenControlPanel,
         0x15CEu,
         a3,
         (const wchar_t **)&plen,
         &v8) )
  {
    v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           &spszName,
           plen,
           v8);
    if ( v4 >= 0 )
    {
      pszStringData = spszName._pszStringData;
      memset(&spszName, 0, sizeof(spszName));
      *ppszName = pszStringData;
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszName);
  return (unsigned int)v4;
}
