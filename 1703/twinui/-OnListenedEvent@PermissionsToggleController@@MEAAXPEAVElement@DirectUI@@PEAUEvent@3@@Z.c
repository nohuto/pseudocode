/*
 * XREFs of ?OnListenedEvent@PermissionsToggleController@@MEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x1804EE3C0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x180197918 (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     ?_ShowErrorText@PermissionsToggleController@@IEAAXPEBG@Z @ 0x1804EE514 (-_ShowErrorText@PermissionsToggleController@@IEAAXPEBG@Z.c)
 */

void __fastcall PermissionsToggleController::OnListenedEvent(
        PermissionsToggleController *this,
        DirectUI::Element *__formal,
        DirectUI::Event *pEvent)
{
  int v3; // edi
  int peTarget; // ebp
  int v7; // eax
  UID *(__fastcall *rhs)(UID *); // [rsp+20h] [rbp-138h] BYREF
  WCHAR Buffer[128]; // [rsp+30h] [rbp-128h] BYREF

  if ( pEvent )
  {
    v3 = 0;
    if ( (pEvent->nStage & 0xFFFFFFFD) == 0 )
    {
      rhs = (UID *(__fastcall *)(UID *))DirectUI::TouchSlider::SliderUpdated;
      if ( operator==(&pEvent->uidType, &rhs) )
      {
        peTarget = (int)pEvent[1].peTarget;
        if ( this->_spSetting.ptr_->SetValue(this->_spSetting.ptr_, peTarget == 1) >= 0 )
        {
          v7 = this->_spProvider.ptr_->ChangedSetting(this->_spProvider.ptr_, this->_spSetting.ptr_);
          if ( v7 == 1 )
          {
            DirectUI::TouchSwitch::SetToggleValue(this->_peToggle, peTarget != 1, 0);
            LOBYTE(v3) = peTarget != 1;
            this->_spSetting.ptr_->SetValue(this->_spSetting.ptr_, v3);
          }
          else if ( v7 < 0 )
          {
            DirectUI::Element::SetEnabled(this->_peToggle, 0);
            LoadStringW((HINSTANCE)&CLSID_OpenControlPanel, 0x1599u, Buffer, 128);
            PermissionsToggleController::_ShowErrorText(this, Buffer);
          }
        }
        pEvent->fHandled = 1;
      }
    }
  }
}
