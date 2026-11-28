/*
 * XREFs of ?_BeginProjectDeviceRePair@DevicesUI@@AEAAXPEBG@Z @ 0x1804F0164
 * Callers:
 *     ?_ProjectHandleDeviceTileClickEvent@DevicesUI@@AEAAXPEAUIDeviceItemElement@@PEAUDeviceItemClickEvent@@IPEAUDeviceDisplayItem@@@Z @ 0x1804F1F20 (-_ProjectHandleDeviceTileClickEvent@DevicesUI@@AEAAXPEAUIDeviceItemElement@@PEAUDeviceItemClickE.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_S @ 0x1801E5044 (WPP_SF_S.c)
 *     ?_Initialize@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180237144 (-_Initialize@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K.c)
 *     ?SetProjectionDeviceStatus@DevicesUI@@AEAAJPEBG_N1I@Z @ 0x1804EF8EC (-SetProjectionDeviceStatus@DevicesUI@@AEAAJPEBG_N1I@Z.c)
 *     ?_CompleteProjectDeviceRePair@DevicesUI@@AEAAXJ@Z @ 0x1804F0230 (-_CompleteProjectDeviceRePair@DevicesUI@@AEAAXJ@Z.c)
 */

void __fastcall DevicesUI::_BeginProjectDeviceRePair(DevicesUI *this, const wchar_t *pszDeviceInterfaceID)
{
  HRESULT v4; // eax
  unsigned __int16 v5; // r8

  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_S(
      *((_QWORD *)WPP_GLOBAL_Control + 12),
      0x1Cu,
      WPP_c9757dd4c35e3fe78f72bd7210d73ea8_Traceguids,
      pszDeviceInterfaceID);
  }
  v4 = Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Initialize(
         &this->_strInProgressRePairDeviceInterfaceID,
         pszDeviceInterfaceID,
         0xFFFFFFFFFFFFFFFFuLL);
  if ( v4 < 0
    || (v4 = this->_spProjectCharmSession.ptr_->StartDeviceUninstall(
               this->_spProjectCharmSession.ptr_,
               pszDeviceInterfaceID),
        v4 < 0) )
  {
    DevicesUI::_CompleteProjectDeviceRePair(this, v4);
  }
  else
  {
    this->_spProjectCharmSession.ptr_->ForgetTerminatedConnection(this->_spProjectCharmSession.ptr_);
    LOBYTE(v5) = 1;
    DevicesUI::SetProjectionDeviceStatus(
      this,
      this->_strInProgressRePairDeviceInterfaceID._pszStringData,
      v5,
      1,
      0x2557u);
  }
}
