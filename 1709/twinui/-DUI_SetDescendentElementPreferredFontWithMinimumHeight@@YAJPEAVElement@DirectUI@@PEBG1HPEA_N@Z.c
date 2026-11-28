/*
 * XREFs of ?DUI_SetDescendentElementPreferredFontWithMinimumHeight@@YAJPEAVElement@DirectUI@@PEBG1HPEA_N@Z @ 0x1802C09B8
 * Callers:
 *     ?InitializeElement@CAppListTileElement@@QEAAJPEAUIShellItem@@PEAUIPropertyStore@@@Z @ 0x1802BCC10 (-InitializeElement@CAppListTileElement@@QEAAJPEAUIShellItem@@PEAUIPropertyStore@@@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     ?GetCachedDefaultUILanguage@CDefaultUILangugageCache@@QEAAJPEAPEAG@Z @ 0x1802C0B60 (-GetCachedDefaultUILanguage@CDefaultUILangugageCache@@QEAAJPEAPEAG@Z.c)
 */

__int64 __fastcall DUI_SetDescendentElementPreferredFontWithMinimumHeight(
        DirectUI::Element *pe,
        const wchar_t *pszLanguageTag,
        const wchar_t *a3,
        const int pszElementId)
{
  CDefaultUILangugageCache *v6; // rcx
  int CachedDefaultUILanguage; // ebx
  unsigned __int16 v8; // ax
  DirectUI::Element *Descendent; // rdi
  float v10; // xmm6_4
  int FontSize; // eax
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszUILanguage; // [rsp+30h] [rbp-D8h] BYREF
  __int64 v14; // [rsp+48h] [rbp-C0h]
  PREFERRED_FONT preferredAppFont; // [rsp+50h] [rbp-B8h] BYREF
  PREFERRED_FONT preferredUIFont; // [rsp+120h] [rbp+18h] BYREF

  spszUILanguage._cchStringData = 0LL;
  spszUILanguage._cchStringDataCapacity = 0LL;
  v14 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszUILanguage._cchStringData);
  spszUILanguage._cchStringDataCapacity = -1LL;
  v14 = -1LL;
  CachedDefaultUILanguage = CDefaultUILangugageCache::GetCachedDefaultUILanguage(
                              v6,
                              (wchar_t **)&spszUILanguage._cchStringData);
  if ( CachedDefaultUILanguage >= 0 && CompareStringOrdinal(a3, -1, (LPCWCH)spszUILanguage._cchStringData, -1, 1) != 2 )
  {
    v8 = StrToID(L"DisplayName");
    Descendent = DirectUI::Element::FindDescendent(pe, v8);
    if ( Descendent )
    {
      CachedDefaultUILanguage = GetPreferredFont(0LL, a3, &preferredAppFont.scriptTag[2]);
      if ( CachedDefaultUILanguage >= 0 )
      {
        CachedDefaultUILanguage = DirectUI::Element::SetFontFace(
                                    Descendent,
                                    *(const unsigned __int16 **)&preferredAppFont.fontFace.faceWeight);
        if ( CachedDefaultUILanguage >= 0 )
        {
          CachedDefaultUILanguage = GetPreferredFont(0LL, spszUILanguage._cchStringData, &preferredUIFont.scriptTag[2]);
          if ( CachedDefaultUILanguage >= 0 )
          {
            v10 = *(double *)&preferredAppFont.fontFace.pszFamilyName
                / *(double *)&preferredUIFont.fontFace.pszFamilyName;
            FontSize = DirectUI::Element::GetFontSize(Descendent);
            CachedDefaultUILanguage = DirectUI::Element::SetFontSize(
                                        Descendent,
                                        (int)(float)(int)(float)((float)FontSize * v10));
            if ( CachedDefaultUILanguage >= 0 )
            {
              CachedDefaultUILanguage = DirectUI::Element::SetFontWeight(
                                          Descendent,
                                          preferredAppFont.fontFace.faceStretch);
              if ( CachedDefaultUILanguage >= 0 )
                CachedDefaultUILanguage = DirectUI::Element::SetFontStyle(
                                            Descendent,
                                            *((_DWORD *)&preferredAppFont.fontFace.faceStretch + 1));
            }
          }
        }
      }
    }
    else
    {
      CachedDefaultUILanguage = -2147319765;
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszUILanguage._cchStringData);
  return (unsigned int)CachedDefaultUILanguage;
}
