/*
 * XREFs of ?AddProgressUI@SettingsUI@@QEAAJPEBG@Z @ 0x1803E0420
 * Callers:
 *     ?_ShowProgressUI@SettingsController@@AEAAXXZ @ 0x1803E2D1C (-_ShowProgressUI@SettingsController@@AEAAXXZ.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InitializeResMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ @ 0x180197F10 (-InitializeResMessage@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@Q.c)
 *     ?DUI_SetDescendentElementText@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z @ 0x1804A951C (-DUI_SetDescendentElementText@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z.c)
 */

__int64 __fastcall SettingsUI::AddProgressUI(SettingsUI *this, const wchar_t *pszAppName)
{
  unsigned __int16 v4; // ax
  DirectUI::Element *Descendent; // rdi
  int v6; // ebx
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszProgressText; // [rsp+20h] [rbp-28h] BYREF

  v4 = StrToID(L"eApplicationPaneProgress");
  Descendent = DirectUI::Element::FindDescendent(this, v4);
  if ( Descendent )
  {
    memset(&spszProgressText, 0, sizeof(spszProgressText));
    v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
           &spszProgressText,
           (HMODULE)&CLSID_OpenControlPanel,
           0x15F9u,
           pszAppName);
    if ( v6 >= 0 )
      v6 = DUI_SetDescendentElementText(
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
  return (unsigned int)v6;
}
