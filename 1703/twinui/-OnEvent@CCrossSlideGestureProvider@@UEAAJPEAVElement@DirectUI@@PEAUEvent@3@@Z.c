/*
 * XREFs of ?OnEvent@CCrossSlideGestureProvider@@UEAAJPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x1802EA710
 * Callers:
 *     <none>
 * Callees:
 *     ?_SetContact@CCrossSlideGestureProvider@@AEAAJI_N@Z @ 0x180127784 (-_SetContact@CCrossSlideGestureProvider@@AEAAJI_N@Z.c)
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x180197918 (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     ?_CancelActiveGesture@CCrossSlideGestureProvider@@AEAAXXZ @ 0x1802EAB48 (-_CancelActiveGesture@CCrossSlideGestureProvider@@AEAAXXZ.c)
 *     ?_StopTrackingPointers@CCrossSlideGestureProvider@@AEAAXXZ @ 0x1802EBE24 (-_StopTrackingPointers@CCrossSlideGestureProvider@@AEAAXXZ.c)
 */

__int64 __fastcall CCrossSlideGestureProvider::OnEvent(
        CCrossSlideGestureProvider *this,
        DirectUI::Element *__formal,
        DirectUI::Event *pEvent)
{
  struct UID (*v6)(void); // [rsp+30h] [rbp+8h] BYREF

  if ( this->_fEnabled )
  {
    v6 = DirectUI::TouchScrollViewer::SetContactNotify;
    if ( operator==(&pEvent->uidType, (UID *(__fastcall *const *)(UID *))&v6) )
    {
      if ( (pEvent->nStage & 0xFFFFFFFD) == 0 && this->_fSetContactPending )
      {
        this->_fSetContactPending = 0;
        CCrossSlideGestureProvider::_SetContact(this, (unsigned int)pEvent[1].peTarget, 0);
      }
    }
    else if ( pEvent->uidType._address == AsynchronousCancelEvent::AsynchronousCancel._address )
    {
      CCrossSlideGestureProvider::_CancelActiveGesture(this);
      CCrossSlideGestureProvider::_StopTrackingPointers(this);
    }
  }
  return 0LL;
}
