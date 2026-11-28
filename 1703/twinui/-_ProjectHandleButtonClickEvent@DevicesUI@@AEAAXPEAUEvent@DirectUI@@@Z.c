/*
 * XREFs of ?_ProjectHandleButtonClickEvent@DevicesUI@@AEAAXPEAUEvent@DirectUI@@@Z @ 0x1804F1E5C
 * Callers:
 *     ?_HandleButtonClickEvent@DevicesUI@@AEAAXPEAUEvent@DirectUI@@@Z @ 0x1804F054C (-_HandleButtonClickEvent@DevicesUI@@AEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x180080B28 (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1801E7000 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180237144 (-_Initialize@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K.c)
 *     ?LaunchDisplaySwitchUI@@YAJPEAUIPopupBase@@PEBG_N@Z @ 0x1803F662C (-LaunchDisplaySwitchUI@@YAJPEAUIPopupBase@@PEBG_N@Z.c)
 */

void __fastcall DevicesUI::_ProjectHandleButtonClickEvent(DevicesUI *this, DirectUI::Event *pEvent)
{
  wchar_t *pszStringData; // rdi
  unsigned __int16 ID; // bx
  unsigned __int16 v6; // r8
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short> > strCustomDisplaySwitchTitle; // [rsp+30h] [rbp-38h] BYREF
  unsigned __int16 v8; // [rsp+78h] [rbp+10h] BYREF
  wchar_t *plen; // [rsp+80h] [rbp+18h] BYREF

  pszStringData = 0LL;
  if ( DirectUI::Element::GetID(pEvent->peTarget) )
  {
    ID = DirectUI::Element::GetID(pEvent->peTarget);
    if ( ID == (unsigned __int16)StrToID(DevicesUI::c_szSecondScreenTileID) )
    {
      memset(&strCustomDisplaySwitchTitle, 0, sizeof(strCustomDisplaySwitchTitle));
      if ( Windows::Internal::ResourceString::FindAndSize(
             (HMODULE)&CLSID_OpenControlPanel,
             0x256Eu,
             v6,
             (const wchar_t **)&plen,
             &v8) )
      {
        Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Initialize(
          &strCustomDisplaySwitchTitle,
          plen,
          v8);
        pszStringData = strCustomDisplaySwitchTitle._pszStringData;
      }
      LaunchDisplaySwitchUI(this->_spPopupWindow.ptr_, pszStringData, 1);
      pEvent->fHandled = 1;
      Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free(&strCustomDisplaySwitchTitle);
    }
  }
}
