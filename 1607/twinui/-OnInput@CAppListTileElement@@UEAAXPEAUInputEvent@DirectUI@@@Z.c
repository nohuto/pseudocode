/*
 * XREFs of ?OnInput@CAppListTileElement@@UEAAXPEAUInputEvent@DirectUI@@@Z @ 0x1803F6B50
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?OnInput@CCrossSlideGestureProvider@@UEAAJPEAVElement@DirectUI@@PEAUInputEvent@3@@Z @ 0x1803F7E20 (-OnInput@CCrossSlideGestureProvider@@UEAAJPEAVElement@DirectUI@@PEAUInputEvent@3@@Z.c)
 *     ?OnInput@CAppListTileRearrangeBehavior@@UEAAJPEAVElement@DirectUI@@PEAUInputEvent@3@@Z @ 0x1803F9AE0 (-OnInput@CAppListTileRearrangeBehavior@@UEAAJPEAVElement@DirectUI@@PEAUInputEvent@3@@Z.c)
 */

void __fastcall CAppListTileElement::OnInput(CAppListTileElement *this, struct DirectUI::InputEvent *a2)
{
  CCrossSlideGestureProvider *v4; // rcx
  __int64 v5; // rcx
  CAppListTileRearrangeBehavior *v6; // rcx

  v4 = (CCrossSlideGestureProvider *)*((_QWORD *)this + 49);
  if ( v4 )
    CCrossSlideGestureProvider::OnInput(v4, this, a2);
  if ( !*((_BYTE *)a2 + 8) )
  {
    v5 = *((_QWORD *)this + 50);
    if ( v5 )
      (*(void (__fastcall **)(__int64, CAppListTileElement *, struct DirectUI::InputEvent *))(*(_QWORD *)(v5 + 8) + 88LL))(
        v5 + 8,
        this,
        a2);
    if ( !*((_BYTE *)a2 + 8) )
    {
      v6 = (CAppListTileRearrangeBehavior *)*((_QWORD *)this + 51);
      if ( v6 )
        CAppListTileRearrangeBehavior::OnInput(v6, this, a2);
      if ( !*((_BYTE *)a2 + 8) )
        DirectUI::TouchButton::OnInput(this, a2);
    }
  }
}
