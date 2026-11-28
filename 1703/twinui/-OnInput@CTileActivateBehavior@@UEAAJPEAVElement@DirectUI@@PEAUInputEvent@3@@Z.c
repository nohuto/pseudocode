/*
 * XREFs of ?OnInput@CTileActivateBehavior@@UEAAJPEAVElement@DirectUI@@PEAUInputEvent@3@@Z @ 0x1802ED0C0
 * Callers:
 *     <none>
 * Callees:
 *     ?Contains@CRect@Geometry@@QEBA_NAEBUtagPOINT@@@Z @ 0x1800B92AC (-Contains@CRect@Geometry@@QEBA_NAEBUtagPOINT@@@Z.c)
 *     ??$element_cast@VTouchButton@DirectUI@@@@YAPEAVTouchButton@DirectUI@@PEAVElement@1@@Z @ 0x1802E1624 (--$element_cast@VTouchButton@DirectUI@@@@YAPEAVTouchButton@DirectUI@@PEAVElement@1@@Z.c)
 *     ?_FireTileActivatedEvent@CTileActivateBehavior@@AEAAXW4TILE_ACTIVATION_TYPE@@W4ClickDevice@TouchButton@DirectUI@@PEBUtagPOINT@@@Z @ 0x1802ED1C0 (-_FireTileActivatedEvent@CTileActivateBehavior@@AEAAXW4TILE_ACTIVATION_TYPE@@W4ClickDevice@Touch.c)
 *     ?_TileActivationTypeFromInputModifiers@CTileActivateBehavior@@AEAA?AW4TILE_ACTIVATION_TYPE@@I@Z @ 0x1802ED2CC (-_TileActivationTypeFromInputModifiers@CTileActivateBehavior@@AEAA-AW4TILE_ACTIVATION_TYPE@@I@Z.c)
 */

__int64 __fastcall CTileActivateBehavior::OnInput(
        CTileActivateBehavior *this,
        DirectUI::Element *peFrom,
        DirectUI::InputEvent *pInput)
{
  TILE_ACTIVATION_TYPE v6; // edx
  DirectUI::TouchButton::ClickDevice v7; // r8d
  int Height; // ebx
  int Width; // eax
  bool v10; // zf
  Geometry::CRect rcElement; // [rsp+20h] [rbp-18h] BYREF

  if ( this->_fEnabled && pInput->nStage <= 1 )
  {
    if ( pInput->nDevice != 1 || pInput->nCode )
    {
      if ( !pInput->nDevice && pInput->nCode == 2 )
      {
        rcElement.left = 0;
        rcElement.top = 0;
        Height = DirectUI::Element::GetHeight(peFrom);
        Width = DirectUI::Element::GetWidth(peFrom);
        v10 = pInput[1].fHandled == 3;
        rcElement.right = Width;
        rcElement.bottom = Height;
        if ( v10 && Geometry::CRect::Contains(&rcElement, (const tagPOINT *)&pInput[1]) )
        {
          v6 = TAT_NEWINSTANCE;
          v7 = ClickDevice_Mouse;
          goto LABEL_16;
        }
      }
    }
    else if ( LOWORD(pInput[1].peTarget) == 13 && (this->_triggers & 2) != 0
           || (this->_triggers & 1) != 0
           && LOWORD(pInput[1].peTarget) == 32
           && !element_cast<DirectUI::TouchButton>(this->_pAttachedElement) )
    {
      v6 = CTileActivateBehavior::_TileActivationTypeFromInputModifiers(this, pInput->uModifiers);
      v7 = ClickDevice_Keyboard;
LABEL_16:
      CTileActivateBehavior::_FireTileActivatedEvent(this, v6, v7, 0LL);
      pInput->fHandled = 1;
    }
  }
  return 0LL;
}
