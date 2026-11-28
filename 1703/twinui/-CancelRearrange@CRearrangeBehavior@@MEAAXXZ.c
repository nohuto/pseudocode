/*
 * XREFs of ?CancelRearrange@CRearrangeBehavior@@MEAAXXZ @ 0x1802E19B0
 * Callers:
 *     ?CancelRearrange@CAppListTileRearrangeBehavior@@MEAAXXZ @ 0x1802EC070 (-CancelRearrange@CAppListTileRearrangeBehavior@@MEAAXXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?Stop@SimpleTimer@DirectUI@@QEAA_NXZ @ 0x180193CBC (-Stop@SimpleTimer@DirectUI@@QEAA_NXZ.c)
 *     ?_RaiseUiaDragEvents@CRearrangeBehavior@@AEAAXH@Z @ 0x1802E287C (-_RaiseUiaDragEvents@CRearrangeBehavior@@AEAAXH@Z.c)
 */

void __fastcall CRearrangeBehavior::CancelRearrange(CRearrangeBehavior *this)
{
  DirectUI::SimpleTimer *obj; // rcx
  DirectUI::Element *pAttachedElement; // rcx
  void (__fastcall *SendRearrangeEvent)(CRearrangeBehavior *, RearrangeEvent *); // rax
  RearrangeAutoScrollEvent autoScrollEvent; // [rsp+20h] [rbp-29h] BYREF
  RearrangeEvent rearrangeEvent; // [rsp+50h] [rbp+7h] BYREF

  if ( this->_fConstrainMouseToWindow )
  {
    ClipCursor(0LL);
    this->_fConstrainMouseToWindow = 0;
  }
  obj = this->_spReflowTimer._obj;
  this->_fIsActivelyRearranging = 0;
  CRearrangeBehavior::s_fIsAnyOtherRearrangeActive = 0;
  DirectUI::SimpleTimer::Stop(obj);
  if ( this->_fMouseDown )
  {
    ClipCursor(0LL);
    this->_fConstrainMouseToWindow = 0;
    this->_fMouseDown = 0;
  }
  if ( this->_fIsAutoScrolling )
  {
    pAttachedElement = this->_pAttachedElement;
    autoScrollEvent.uidType = RearrangeAutoScrollEvent::RearrangeAutoScroll;
    autoScrollEvent.fActive = 0;
    DirectUI::Element::FireEvent(pAttachedElement, &autoScrollEvent, 1, 0);
    this->_fIsAutoScrolling = 0;
  }
  rearrangeEvent.uidType = RearrangeEvent::Rearrange;
  rearrangeEvent.pelRearrangingElement = this->_pAttachedElement;
  memset(&rearrangeEvent.ptRearrangeLocation, 0, 17);
  rearrangeEvent.fIsTouchRearrange = this->_fIsTouchRearrange;
  SendRearrangeEvent = this->SendRearrangeEvent;
  rearrangeEvent.action = REA_CANCEL;
  SendRearrangeEvent(this, &rearrangeEvent);
  CRearrangeBehavior::_RaiseUiaDragEvents(this, 20027);
}
