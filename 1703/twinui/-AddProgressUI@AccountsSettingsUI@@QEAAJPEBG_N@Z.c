/*
 * XREFs of ?AddProgressUI@AccountsSettingsUI@@QEAAJPEBG_N@Z @ 0x1803E38A8
 * Callers:
 *     ?_ShowProgressUI@AccountsSettingsController@@AEAAXXZ @ 0x1803E6604 (-_ShowProgressUI@AccountsSettingsController@@AEAAXXZ.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InitializeResMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ @ 0x180197F10 (-InitializeResMessage@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@Q.c)
 *     ?DUI_SetDescendentElementText@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z @ 0x1804A951C (-DUI_SetDescendentElementText@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z.c)
 */

__int64 __fastcall AccountsSettingsUI::AddProgressUI(
        AccountsSettingsUI *this,
        const wchar_t *pszAppName,
        bool fAccountProvider)
{
  unsigned __int16 v6; // ax
  DirectUI::Element *Descendent; // rdi
  int v8; // ebx
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszProgressText; // [rsp+20h] [rbp-28h] BYREF

  v6 = StrToID(L"eApplicationPaneProgress");
  Descendent = DirectUI::Element::FindDescendent(this, v6);
  if ( Descendent )
  {
    memset(&spszProgressText, 0, sizeof(spszProgressText));
    v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
           &spszProgressText,
           (HMODULE)&CLSID_OpenControlPanel,
           (unsigned int)fAccountProvider + 11403,
           pszAppName);
    if ( v8 >= 0 )
      v8 = DUI_SetDescendentElementText(
             Descendent,
             L"eApplicationPaneProgressText",
             spszProgressText._pszStringData,
             0LL);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszProgressText);
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v8;
}
