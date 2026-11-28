/*
 * XREFs of ?OnEvent@CMouseGestureProvider@@UEAAJPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x1802ED4E0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CMouseGestureProvider::OnEvent(
        CMouseGestureProvider *this,
        DirectUI::Element *peFrom,
        DirectUI::Event *pEvent)
{
  const unsigned __int8 *address; // rax

  address = pEvent->uidType._address;
  if ( address == AsynchronousCancelEvent::AsynchronousCancel._address )
  {
    (*(void (__fastcall **)(Geometry::CPoint *, DirectUI::Element *))(*(_QWORD *)&this[-1]._ptAbsoluteFirstContactOrigin
                                                                    + 32LL))(
      &this[-1]._ptAbsoluteFirstContactOrigin,
      peFrom);
  }
  else if ( address == PointerPromotedEvent::PointerPromoted._address )
  {
    *(&this->gap1A + 1) = 1;
  }
  return 0LL;
}
