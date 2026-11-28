/*
 * XREFs of ?_ProjectPopulateUI@DevicesUI@@AEAAJXZ @ 0x1804F21C0
 * Callers:
 *     ?_PopulateUI@DevicesUI@@EEAAJPEAUIUnknown@@@Z @ 0x1804F15B0 (-_PopulateUI@DevicesUI@@EEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x180080B28 (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_d @ 0x1801DEF90 (WPP_SF_d.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1801E7000 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180237144 (-_Initialize@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K.c)
 *     ?_AddSecondScreenTile@DevicesUI@@AEAAJXZ @ 0x1804F00E4 (-_AddSecondScreenTile@DevicesUI@@AEAAJXZ.c)
 */

__int64 __fastcall DevicesUI::_ProjectPopulateUI(DevicesUI *this)
{
  unsigned __int16 v2; // r8
  unsigned __int16 v3; // r8
  int v4; // eax
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short> > strAddDeviceLink; // [rsp+30h] [rbp-30h] BYREF
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short> > strProgressMessage; // [rsp+48h] [rbp-18h] BYREF
  unsigned __int16 v8; // [rsp+70h] [rbp+10h] BYREF
  wchar_t *plen; // [rsp+78h] [rbp+18h] BYREF

  DirectUI::Element::SetLayoutPos(this->_peProgressTitle, -3);
  memset(&strProgressMessage, 0, sizeof(strProgressMessage));
  if ( Windows::Internal::ResourceString::FindAndSize(
         (HMODULE)&CLSID_OpenControlPanel,
         0x2562u,
         v2,
         (const wchar_t **)&plen,
         &v8)
    && (int)Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Initialize(
              &strProgressMessage,
              plen,
              v8) >= 0 )
  {
    DirectUI::Element::SetContentString(this->_peProgressMessage, strProgressMessage._pszStringData);
  }
  memset(&strAddDeviceLink, 0, sizeof(strAddDeviceLink));
  if ( Windows::Internal::ResourceString::FindAndSize(
         (HMODULE)&CLSID_OpenControlPanel,
         0x2596u,
         v3,
         (const wchar_t **)&plen,
         &v8)
    && (int)Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Initialize(
              &strAddDeviceLink,
              plen,
              v8) >= 0 )
  {
    DirectUI::Element::SetContentString(this->_peAddDeviceLink, strAddDeviceLink._pszStringData);
  }
  v4 = this->_spProjectCharmSession.ptr_->ConnectUI(this->_spProjectCharmSession.ptr_, this->_hwndMsgProxy);
  if ( v4 >= 0 )
  {
    if ( this->_spProjectCharmSession.ptr_->ShouldShowDisplaySwitchEntryPoint(this->_spProjectCharmSession.ptr_) )
      DevicesUI::_AddSecondScreenTile(this);
  }
  else if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
         && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
         && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 2u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 12), 0xAu, WPP_c9757dd4c35e3fe78f72bd7210d73ea8_Traceguids, v4);
  }
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free(&strAddDeviceLink);
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free(&strProgressMessage);
  return 0LL;
}
