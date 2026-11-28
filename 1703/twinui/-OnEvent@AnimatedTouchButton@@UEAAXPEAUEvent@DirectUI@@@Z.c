/*
 * XREFs of ?OnEvent@AnimatedTouchButton@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x18040A840
 * Callers:
 *     ?OnEvent@ProgressTile@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x18040B1A0 (-OnEvent@ProgressTile@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x180197918 (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     ?_FireClickDone@AnimatedTouchButton@@AEAAXXZ @ 0x18040AA2C (-_FireClickDone@AnimatedTouchButton@@AEAAXXZ.c)
 */

void __fastcall AnimatedTouchButton::OnEvent(AnimatedTouchButton *this, DirectUI::Event *pEvent)
{
  UID *(__fastcall *rhs)(UID *); // [rsp+38h] [rbp+10h] BYREF

  rhs = (UID *(__fastcall *)(UID *))DirectUI::PVLAnimation::TriggeredAnimationComplete;
  if ( operator==(&pEvent->uidType, &rhs) && this->_fClicked )
  {
    if ( HIDWORD(pEvent[1].peTarget) == this->_dwAniUpCookie )
    {
      this->_dwAniUpCookie = 0;
      AnimatedTouchButton::_FireClickDone(this);
      this->_fClicked = 0;
      pEvent->fHandled = 1;
    }
  }
  else
  {
    rhs = (UID *(__fastcall *)(UID *))DirectUI::TouchButton::Click;
    if ( operator==(&pEvent->uidType, &rhs) && pEvent->peTarget == this )
    {
      this->_fClicked = 1;
      pEvent->fHandled = 1;
      if ( this->_fAnimationStarted )
        this->_fAnimationStarted = 0;
      else
        AnimatedTouchButton::_FireClickDone(this);
    }
  }
  if ( !pEvent->fHandled )
    DirectUI::TouchButton::OnEvent(this, pEvent);
}
