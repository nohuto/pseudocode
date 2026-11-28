/*
 * XREFs of ?OnInput@CAppListTileElement@@UEAAXPEAUInputEvent@DirectUI@@@Z @ 0x1802E9590
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?OnInput@CCrossSlideGestureProvider@@UEAAJPEAVElement@DirectUI@@PEAUInputEvent@3@@Z @ 0x1802EA7B0 (-OnInput@CCrossSlideGestureProvider@@UEAAJPEAVElement@DirectUI@@PEAUInputEvent@3@@Z.c)
 *     ?OnInput@CAppListTileRearrangeBehavior@@UEAAJPEAVElement@DirectUI@@PEAUInputEvent@3@@Z @ 0x1802EC340 (-OnInput@CAppListTileRearrangeBehavior@@UEAAJPEAVElement@DirectUI@@PEAUInputEvent@3@@Z.c)
 */

void __fastcall CAppListTileElement::OnInput(CAppListTileElement *this, DirectUI::InputEvent *pInputEvent)
{
  CCrossSlideGestureProvider *ptr; // rcx
  CMouseGestureProvider *v5; // rcx
  CAppListTileRearrangeBehavior *v6; // rcx

  ptr = this->_spCrossSlideProvider.ptr_;
  if ( ptr )
    CCrossSlideGestureProvider::OnInput(ptr, this, pInputEvent);
  if ( !pInputEvent->fHandled )
  {
    v5 = this->_spMouseProvider.ptr_;
    if ( v5 )
      v5->OnInput(
        &v5->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<WrlIDuiBehaviorImpl,Microsoft::WRL::Details::Nil>,1,0>,
        this,
        pInputEvent);
    if ( !pInputEvent->fHandled )
    {
      v6 = this->_spRearrangeBehavior.ptr_;
      if ( v6 )
        CAppListTileRearrangeBehavior::OnInput(v6, this, pInputEvent);
      if ( !pInputEvent->fHandled )
        DirectUI::TouchButton::OnInput(this, pInputEvent);
    }
  }
}
