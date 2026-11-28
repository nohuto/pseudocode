/*
 * XREFs of ?CreateSettingsButtonElement@CSettingsWidgetFactory@@SAJIPEBGPEAPEAVElement@DirectUI@@@Z @ 0x1803E9118
 * Callers:
 *     ?_AddAccountsButton@SettingsController@@AEAAXXZ @ 0x1803E238C (-_AddAccountsButton@SettingsController@@AEAAXXZ.c)
 * Callees:
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x180080B28 (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800815D4 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?Create@SettingsButton@@SAJPEBG0PEAUIPopupBase@@PEAUICommandInvoker@@PEAVElement@DirectUI@@PEAKPEAPEAV45@@Z @ 0x1803E0DFC (-Create@SettingsButton@@SAJPEBG0PEAUIPopupBase@@PEAUICommandInvoker@@PEAVElement@DirectUI@@PEAKP.c)
 */

__int64 __fastcall CSettingsWidgetFactory::CreateSettingsButtonElement(
        unsigned int ppeWidget,
        wchar_t *uResourceId,
        DirectUI::Element **pszAccId)
{
  wchar_t *pszStringData; // rdi
  int v5; // ebx
  int v6; // eax
  DirectUI::Element *v8; // [rsp+20h] [rbp-48h]
  unsigned int *v9; // [rsp+28h] [rbp-40h]
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszTitle; // [rsp+40h] [rbp-28h] BYREF
  unsigned int v11; // [rsp+70h] [rbp+8h] BYREF
  wchar_t *psz; // [rsp+78h] [rbp+10h] BYREF

  psz = uResourceId;
  v11 = ppeWidget;
  pszStringData = 0LL;
  memset(&spszTitle, 0, sizeof(spszTitle));
  v5 = -2147467259;
  if ( Windows::Internal::ResourceString::FindAndSize(
         (HMODULE)&CLSID_OpenControlPanel,
         0x15FBu,
         (unsigned __int16)pszAccId,
         (const wchar_t **)&psz,
         (unsigned __int16 *)&v11) )
  {
    v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           &spszTitle,
           psz,
           (unsigned __int16)v11);
    pszStringData = spszTitle._pszStringData;
    v5 = v6;
  }
  if ( v5 >= 0 )
    v5 = SettingsButton::Create(pszStringData, L"eSpecialApplicationButtonAccounts", 0LL, 0LL, v8, v9, pszAccId);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszTitle);
  return (unsigned int)v5;
}
