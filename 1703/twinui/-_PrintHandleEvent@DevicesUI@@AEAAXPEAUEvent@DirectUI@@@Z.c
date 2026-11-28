/*
 * XREFs of ?_PrintHandleEvent@DevicesUI@@AEAAXPEAUEvent@DirectUI@@@Z @ 0x1804F1AC8
 * Callers:
 *     ?OnEvent@DevicesUI@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1804EF700 (-OnEvent@DevicesUI@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x180197918 (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     ?_SetFocusOnFirstItem@FlowUIBase@@IEAA_NPEAVElement@DirectUI@@@Z @ 0x180409AAC (-_SetFocusOnFirstItem@FlowUIBase@@IEAA_NPEAVElement@DirectUI@@@Z.c)
 *     ?SetDescendentLayoutPos@@YAXPEAVElement@DirectUI@@PEBGH_N@Z @ 0x1804EF87C (-SetDescendentLayoutPos@@YAXPEAVElement@DirectUI@@PEBGH_N@Z.c)
 */

void __fastcall DevicesUI::_PrintHandleEvent(DevicesUI *this, DirectUI::Event *pEvent)
{
  __int64 v4; // rcx
  IDevicesCharmSqmWriter *ptr; // rcx
  UID *(__fastcall *rhs)(UID *); // [rsp+38h] [rbp+10h] BYREF

  rhs = (UID *(__fastcall *)(UID *))DirectUI::PVLAnimation::TriggeredAnimationComplete;
  if ( operator==(&pEvent->uidType, &rhs) && HIDWORD(pEvent[1].peTarget) == this->_dwFadeOutShowAllLinkCookie )
  {
    this->_dwFadeOutShowAllLinkCookie = 0;
    SetDescendentLayoutPos(this, L"eSeeAllPad", -3, 0);
    this->_pDeviceList->_spDeviceElementView.ptr_->ShowAll(this->_pDeviceList->_spDeviceElementView.ptr_);
    this->_fFocusSet = 0;
    FlowUIBase::_SetFocusOnFirstItem(this, this);
    if ( (unsigned int)WinSqmIsOptedIn(v4) )
    {
      ptr = this->_spSqmWriter.ptr_;
      if ( ptr )
        ptr->ReportMoreLinkClicked(ptr);
    }
  }
}
