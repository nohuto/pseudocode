/*
 * XREFs of ?OnInput@CMouseGestureProvider@@UEAAJPEAVElement@DirectUI@@PEAUInputEvent@3@@Z @ 0x1802ED520
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CMouseGestureProvider::OnInput(
        CMouseGestureProvider *this,
        DirectUI::Element *__formal,
        DirectUI::InputEvent *pInput)
{
  if ( this->gap18 && pInput->nStage <= 1 && !pInput->nDevice && pInput[1].fHandled )
  {
    switch ( pInput->nCode )
    {
      case 1u:
        (*(void (__fastcall **)(Geometry::CPoint *, DirectUI::InputEvent *))(*(_QWORD *)&this[-1]._ptAbsoluteFirstContactOrigin
                                                                           + 72LL))(
          &this[-1]._ptAbsoluteFirstContactOrigin,
          pInput);
        break;
      case 2u:
        (*(void (__fastcall **)(Geometry::CPoint *, DirectUI::InputEvent *))(*(_QWORD *)&this[-1]._ptAbsoluteFirstContactOrigin
                                                                           + 88LL))(
          &this[-1]._ptAbsoluteFirstContactOrigin,
          pInput);
        break;
      case 3u:
        (*(void (__fastcall **)(Geometry::CPoint *, DirectUI::InputEvent *))(*(_QWORD *)&this[-1]._ptAbsoluteFirstContactOrigin
                                                                           + 80LL))(
          &this[-1]._ptAbsoluteFirstContactOrigin,
          pInput);
        break;
      case 7u:
        (*(void (__fastcall **)(Geometry::CPoint *, DirectUI::InputEvent *))(*(_QWORD *)&this[-1]._ptAbsoluteFirstContactOrigin
                                                                           + 96LL))(
          &this[-1]._ptAbsoluteFirstContactOrigin,
          pInput);
        break;
    }
  }
  return 0LL;
}
