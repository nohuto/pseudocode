/*
 * XREFs of ?AddHeaderInfo@SettingsUI@@QEAAXPEBG0_N@Z @ 0x1803E0260
 * Callers:
 *     ?_ShowAppCommands@SettingsController@@AEAAX_N@Z @ 0x1803E2BB8 (-_ShowAppCommands@SettingsController@@AEAAX_N@Z.c)
 *     ?_ShowSystemAppCommands@SettingsController@@AEAAXXZ @ 0x1803E2E18 (-_ShowSystemAppCommands@SettingsController@@AEAAXXZ.c)
 * Callees:
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x180080B28 (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800815D4 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?InitializeResMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ @ 0x180197F10 (-InitializeResMessage@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@Q.c)
 *     ?DUI_SetElementTextAndAccName@@YAJPEAVElement@DirectUI@@PEBGPEAUHINSTANCE__@@@Z @ 0x1804A9748 (-DUI_SetElementTextAndAccName@@YAJPEAVElement@DirectUI@@PEBGPEAUHINSTANCE__@@@Z.c)
 */

void __fastcall SettingsUI::AddHeaderInfo(
        SettingsUI *this,
        const wchar_t *pszAppName,
        const wchar_t *pszPublisher,
        bool fErrorMode)
{
  unsigned __int16 v8; // ax
  DirectUI::Element *Descendent; // r14
  unsigned __int16 v10; // ax
  struct DirectUI::Element *v11; // rax
  DirectUI::Element *v12; // rdi
  unsigned __int16 v13; // ax
  DirectUI::Element *v14; // rsi
  unsigned __int16 v15; // r8
  int v16; // esi
  unsigned __int16 v17; // [rsp+30h] [rbp-30h] BYREF
  wchar_t *plen; // [rsp+38h] [rbp-28h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszPublisher; // [rsp+40h] [rbp-20h] BYREF

  v8 = StrToID(L"eApplicationName");
  Descendent = DirectUI::Element::FindDescendent(this, v8);
  v10 = StrToID(L"eApplicationPublisher");
  v11 = DirectUI::Element::FindDescendent(this, v10);
  v12 = v11;
  if ( Descendent && v11 )
  {
    if ( fErrorMode )
    {
      v13 = StrToID(L"eApplicationErrorText");
      v14 = DirectUI::Element::FindDescendent(this, v13);
      if ( v14 )
      {
        DirectUI::Element::SetLayoutPos(Descendent, -3);
        DirectUI::Element::SetLayoutPos(v12, -3);
        memset(&spszPublisher, 0, sizeof(spszPublisher));
        if ( Windows::Internal::ResourceString::FindAndSize(
               (HMODULE)&CLSID_OpenControlPanel,
               0x15FAu,
               v15,
               (const wchar_t **)&plen,
               &v17) )
        {
          if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                      &spszPublisher,
                      plen,
                      v17) >= 0 )
          {
            DUI_SetElementTextAndAccName(v14, spszPublisher._pszStringData, (HINSTANCE__ *)&CLSID_OpenControlPanel);
            DirectUI::Element::SetLayoutPos(v14, 1);
          }
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszPublisher);
      }
    }
    else
    {
      DUI_SetElementTextAndAccName(Descendent, pszAppName, (HINSTANCE__ *)&CLSID_OpenControlPanel);
      if ( !pszPublisher )
        goto LABEL_13;
      memset(&spszPublisher, 0, sizeof(spszPublisher));
      v16 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
              &spszPublisher,
              (HMODULE)&CLSID_OpenControlPanel,
              0x15B0u,
              pszPublisher);
      if ( v16 >= 0 )
        DUI_SetElementTextAndAccName(v12, spszPublisher._pszStringData, (HINSTANCE__ *)&CLSID_OpenControlPanel);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszPublisher);
      if ( v16 < 0 )
LABEL_13:
        DirectUI::Element::SetLayoutPos(v12, -3);
    }
  }
}
