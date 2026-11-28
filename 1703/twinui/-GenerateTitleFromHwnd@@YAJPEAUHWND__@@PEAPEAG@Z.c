/*
 * XREFs of ?GenerateTitleFromHwnd@@YAJPEAUHWND__@@PEAPEAG@Z @ 0x1803EC714
 * Callers:
 *     ?GenerateStringWithSourceTitle@@YAJW4SOURCE_TYPE@@PEBGPEAUHWND__@@W4AppNameType@@HPEAG_K@Z @ 0x1803EC558 (-GenerateStringWithSourceTitle@@YAJW4SOURCE_TYPE@@PEBGPEAUHWND__@@W4AppNameType@@HPEAG_K@Z.c)
 * Callees:
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x180080B28 (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800815D4 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 */

__int64 __fastcall GenerateTitleFromHwnd(HWND hWnd, wchar_t **ppszTitle, unsigned __int16 a3)
{
  unsigned __int64 v4; // r8
  wchar_t *v5; // rdx
  int v6; // ebx
  wchar_t *pszStringData; // rax
  unsigned __int16 v9; // [rsp+30h] [rbp-D0h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszTitle; // [rsp+38h] [rbp-C8h] BYREF
  wchar_t *plen; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR szTemp[256]; // [rsp+60h] [rbp-A0h] BYREF

  memset(&spszTitle, 0, sizeof(spszTitle));
  if ( hWnd && GetWindowTextW(hWnd, szTemp, 255) )
  {
    v4 = -1LL;
    v5 = szTemp;
  }
  else
  {
    v6 = -2147467259;
    if ( !Windows::Internal::ResourceString::FindAndSize(
            (HMODULE)&CLSID_OpenControlPanel,
            0xAC4u,
            a3,
            (const wchar_t **)&plen,
            &v9) )
      goto LABEL_7;
    v4 = v9;
    v5 = plen;
  }
  v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         &spszTitle,
         v5,
         v4);
LABEL_7:
  if ( v6 >= 0 )
  {
    pszStringData = spszTitle._pszStringData;
    memset(&spszTitle, 0, sizeof(spszTitle));
    *ppszTitle = pszStringData;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszTitle);
  return (unsigned int)v6;
}
