/*
 * XREFs of ?_SetTitleAndLinks@DeviceHierarchy@@AEAAXH_N@Z @ 0x1804F487C
 * Callers:
 *     ?_HideRunningShares@DeviceHierarchy@@EEAAXPEAVElement@DirectUI@@0@Z @ 0x1804F4300 (-_HideRunningShares@DeviceHierarchy@@EEAAXPEAVElement@DirectUI@@0@Z.c)
 *     ?_ShowRunningShares@DeviceHierarchy@@EEAAXKAEBU_GUID@@@Z @ 0x1804F4BF0 (-_ShowRunningShares@DeviceHierarchy@@EEAAXKAEBU_GUID@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1801E7000 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InitializeResMessage@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ @ 0x180235E68 (-InitializeResMessage@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QE.c)
 */

void __fastcall DeviceHierarchy::_SetTitleAndLinks(
        DeviceHierarchy *this,
        unsigned int nTitleResId,
        bool fShowPrintQueue)
{
  unsigned __int16 v6; // ax
  DirectUI::Element *Descendent; // rax
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short> > spszTapAndSendTitle; // [rsp+20h] [rbp-28h] BYREF

  v6 = StrToID(L"eLinksContainer");
  Descendent = DirectUI::Element::FindDescendent(this, v6);
  if ( Descendent )
    DirectUI::Element::SetLayoutPos(Descendent, fShowPrintQueue ? 3 : -3);
  memset(&spszTapAndSendTitle, 0, sizeof(spszTapAndSendTitle));
  if ( (int)Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::InitializeResMessage(
              &spszTapAndSendTitle,
              (HMODULE)&CLSID_OpenControlPanel,
              nTitleResId) >= 0 )
    this->_spPopupWindow.ptr_->put_Title(this->_spPopupWindow.ptr_, spszTapAndSendTitle._pszStringData);
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free(&spszTapAndSendTitle);
}
