/*
 * XREFs of ?OnEvent@DeviceHierarchy@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1804F3CC0
 * Callers:
 *     <none>
 * Callees:
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x180197918 (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     ?OnEvent@FlowUIBase@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1804080F0 (-OnEvent@FlowUIBase@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?IsFlowActionSelected@DeviceHierarchy@@CA_NG@Z @ 0x1804F3B4C (-IsFlowActionSelected@DeviceHierarchy@@CA_NG@Z.c)
 *     ?_HandleInvokeDevicesUI@DeviceHierarchy@@AEAAXW4DEVICESFLOW_FLAGS@@@Z @ 0x1804F4260 (-_HandleInvokeDevicesUI@DeviceHierarchy@@AEAAXW4DEVICESFLOW_FLAGS@@@Z.c)
 *     ?_WriteUserActionSqm@DeviceHierarchy@@AEAAXW4DEVICE_HIERARCHY_ACTION@@@Z @ 0x1804F4CB8 (-_WriteUserActionSqm@DeviceHierarchy@@AEAAXW4DEVICE_HIERARCHY_ACTION@@@Z.c)
 */

void __fastcall DeviceHierarchy::OnEvent(DeviceHierarchy *this, DirectUI::Event *pEvent)
{
  __int64 v4; // rcx
  unsigned __int16 ID; // bx
  DEVICESFLOW_FLAGS v6; // edx
  unsigned __int16 v7; // ax
  UID *(__fastcall *rhs)(UID *); // [rsp+38h] [rbp+10h] BYREF

  rhs = AnimatedTouchButton::ClickDone;
  if ( operator==(&pEvent->uidType, &rhs) )
  {
    ID = DirectUI::Element::GetID(pEvent->peTarget);
    if ( ID == (unsigned __int16)StrToID(L"eTapToSendView") )
    {
      DeviceHierarchy::_HandleInvokeDevicesUI(this, v6);
      pEvent->fHandled = 1;
    }
  }
  if ( (unsigned int)WinSqmIsOptedIn(v4) )
  {
    if ( this->_spSqmWriter.ptr_ )
    {
      rhs = (UID *(__fastcall *)(UID *))DirectUI::TouchButton::Click;
      if ( operator==(&pEvent->uidType, &rhs) )
      {
        v7 = DirectUI::Element::GetID(pEvent->peTarget);
        if ( !DeviceHierarchy::IsFlowActionSelected(v7) )
        {
          this->_fCharmActionCompleted = 1;
          DeviceHierarchy::_WriteUserActionSqm(this, DH_SelectMessage);
        }
      }
    }
  }
  if ( !pEvent->fHandled )
    FlowUIBase::OnEvent(this, pEvent);
}
