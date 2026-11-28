/*
 * XREFs of ?_ProjectUpdateErrorString@DevicesUI@@AEAAXXZ @ 0x1804F24B4
 * Callers:
 *     ?_UpdateErrorDisplay@DevicesUI@@AEAAX_N@Z @ 0x1804F2BDC (-_UpdateErrorDisplay@DevicesUI@@AEAAX_N@Z.c)
 * Callees:
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x180080B28 (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1801E7000 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180237144 (-_Initialize@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K.c)
 */

void __fastcall DevicesUI::_ProjectUpdateErrorString(DevicesUI *this, __int64 a2, unsigned __int16 a3)
{
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short> > strProjectErrorMessage; // [rsp+30h] [rbp-28h] BYREF
  unsigned __int16 v5; // [rsp+68h] [rbp+10h] BYREF
  wchar_t *psz; // [rsp+70h] [rbp+18h] BYREF

  memset(&strProjectErrorMessage, 0, sizeof(strProjectErrorMessage));
  if ( Windows::Internal::ResourceString::FindAndSize(
         (HMODULE)&CLSID_OpenControlPanel,
         0x2567u,
         a3,
         (const wchar_t **)&psz,
         &v5)
    && (int)Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Initialize(
              &strProjectErrorMessage,
              psz,
              v5) >= 0 )
  {
    DirectUI::Element::SetContentString(this->_peError, strProjectErrorMessage._pszStringData);
  }
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free(&strProjectErrorMessage);
}
