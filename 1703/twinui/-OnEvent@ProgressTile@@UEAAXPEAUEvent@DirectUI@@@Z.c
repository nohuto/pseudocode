/*
 * XREFs of ?OnEvent@ProgressTile@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x18040B1A0
 * Callers:
 *     <none>
 * Callees:
 *     TemplateEventDescriptor @ 0x18008960C (TemplateEventDescriptor.c)
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x180197918 (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     ?OnEvent@AnimatedTouchButton@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x18040A840 (-OnEvent@AnimatedTouchButton@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 */

void __fastcall ProgressTile::OnEvent(ProgressTile *this, DirectUI::Event *pEvent)
{
  unsigned __int16 ID; // bx
  DirectUI::Event qlEvent; // [rsp+20h] [rbp-28h] BYREF
  UID *(__fastcall *rhs)(UID *); // [rsp+58h] [rbp+10h] BYREF

  rhs = (UID *(__fastcall *)(UID *))DirectUI::PVLAnimation::TriggeredAnimationComplete;
  if ( operator==(&pEvent->uidType, &rhs) && pEvent->nStage == 4 )
  {
    if ( HIDWORD(pEvent[1].peTarget) == this->_dwExpandCookie )
    {
      this->_dwExpandCookie = 0;
      if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
        TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &Share_RunningShareEntry_Expand);
      pEvent->fHandled = 1;
    }
  }
  else
  {
    rhs = (UID *(__fastcall *)(UID *))DirectUI::TouchButton::Click;
    if ( operator==(&pEvent->uidType, &rhs) )
    {
      ID = DirectUI::Element::GetID(pEvent->peTarget);
      if ( ID == (unsigned __int16)StrToID(L"eErrorCancel") )
      {
        pEvent->fHandled = 1;
        *(_QWORD *)&qlEvent.fHandled = 0LL;
        *(_QWORD *)&qlEvent.fUIAHandled = 0LL;
        qlEvent.uidType = ProgressTile::Canceled;
        qlEvent.peTarget = this;
        DirectUI::Element::FireEvent(this, &qlEvent, 1, 0);
      }
    }
  }
  if ( !pEvent->fHandled )
    AnimatedTouchButton::OnEvent(this, pEvent);
}
