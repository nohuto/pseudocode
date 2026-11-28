/*
 * XREFs of ?OnEvent@DeviceHierarchy@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1805BBD80
 * Callers:
 *     <none>
 * Callees:
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x180282EB8 (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     ?OnEvent@FlowUIBase@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1804F10F0 (-OnEvent@FlowUIBase@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?IsFlowActionSelected@DeviceHierarchy@@CA_NG@Z @ 0x1805BBC04 (-IsFlowActionSelected@DeviceHierarchy@@CA_NG@Z.c)
 *     ?_HandleInvokeDevicesUI@DeviceHierarchy@@AEAAXW4DEVICESFLOW_FLAGS@@@Z @ 0x1805BC3F0 (-_HandleInvokeDevicesUI@DeviceHierarchy@@AEAAXW4DEVICESFLOW_FLAGS@@@Z.c)
 *     ?_WriteUserActionSqm@DeviceHierarchy@@AEAAXW4DEVICE_HIERARCHY_ACTION@@@Z @ 0x1805BCE60 (-_WriteUserActionSqm@DeviceHierarchy@@AEAAXW4DEVICE_HIERARCHY_ACTION@@@Z.c)
 */

void __fastcall DeviceHierarchy::OnEvent(DeviceHierarchy *this, DirectUI::Element **a2)
{
  __int64 v4; // rcx
  unsigned __int16 ID; // bx
  __int16 v6; // ax
  __int64 (__fastcall *v7)(char *); // [rsp+38h] [rbp+10h] BYREF

  v7 = (__int64 (__fastcall *)(char *))AnimatedTouchButton::ClickDone;
  if ( operator==(a2 + 1, &v7) )
  {
    ID = DirectUI::Element::GetID(*a2);
    if ( ID == (unsigned __int16)StrToID(L"eTapToSendView") )
    {
      DeviceHierarchy::_HandleInvokeDevicesUI(this);
      *((_BYTE *)a2 + 16) = 1;
    }
  }
  if ( (unsigned int)WinSqmIsOptedIn(v4) )
  {
    if ( *((_QWORD *)this + 58) )
    {
      v7 = (__int64 (__fastcall *)(char *))DirectUI::TouchButton::Click;
      if ( operator==(a2 + 1, &v7) )
      {
        v6 = DirectUI::Element::GetID(*a2);
        if ( !DeviceHierarchy::IsFlowActionSelected(v6) )
        {
          *((_BYTE *)this + 432) = 1;
          DeviceHierarchy::_WriteUserActionSqm(this, 5LL);
        }
      }
    }
  }
  if ( !*((_BYTE *)a2 + 16) )
    FlowUIBase::OnEvent(this, (struct DirectUI::Event *)a2);
}
