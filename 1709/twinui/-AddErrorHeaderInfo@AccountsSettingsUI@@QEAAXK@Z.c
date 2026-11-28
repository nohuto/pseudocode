/*
 * XREFs of ?AddErrorHeaderInfo@AccountsSettingsUI@@QEAAXK@Z @ 0x1803AE140
 * Callers:
 *     ?_ShowAppAccountSettings@AccountsSettingsController@@AEAAX_N@Z @ 0x1803B0D38 (-_ShowAppAccountSettings@AccountsSettingsController@@AEAAX_N@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180061900 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x180063708 (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 *     ?DUI_SetElementTextAndAccName@@YAJPEAVElement@DirectUI@@PEBGPEAUHINSTANCE__@@@Z @ 0x180472118 (-DUI_SetElementTextAndAccName@@YAJPEAVElement@DirectUI@@PEBGPEAUHINSTANCE__@@@Z.c)
 */

void __fastcall AccountsSettingsUI::AddErrorHeaderInfo(AccountsSettingsUI *this, unsigned int dwId)
{
  unsigned __int16 v4; // ax
  DirectUI::Element *Descendent; // rbx
  unsigned __int16 v6; // r8
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszErrorString; // [rsp+30h] [rbp-28h] BYREF
  unsigned __int16 v8; // [rsp+70h] [rbp+18h] BYREF
  wchar_t *plen; // [rsp+78h] [rbp+20h] BYREF

  v4 = StrToID(L"eApplicationErrorText");
  Descendent = DirectUI::Element::FindDescendent(this, v4);
  if ( Descendent )
  {
    memset(&spszErrorString, 0, sizeof(spszErrorString));
    if ( Windows::Internal::ResourceString::FindAndSize((HMODULE)&LInf, dwId, v6, (const wchar_t **)&plen, &v8)
      && (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                &spszErrorString,
                plen,
                v8) >= 0
      && DUI_SetElementTextAndAccName(Descendent, spszErrorString._pszStringData, (HINSTANCE__ *)&LInf) >= 0 )
    {
      DirectUI::Element::SetLayoutPos(Descendent, 1);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszErrorString);
  }
}
