/*
 * XREFs of ?OnInput@CAppListTileRearrangeBehavior@@UEAAJPEAVElement@DirectUI@@PEAUInputEvent@3@@Z @ 0x1802EC340
 * Callers:
 *     ?OnInput@CAppListTileElement@@UEAAXPEAUInputEvent@DirectUI@@@Z @ 0x1802E9590 (-OnInput@CAppListTileElement@@UEAAXPEAUInputEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?OnInput@CRearrangeBehavior@@UEAAJPEAVElement@DirectUI@@PEAUInputEvent@3@@Z @ 0x1802E2210 (-OnInput@CRearrangeBehavior@@UEAAJPEAVElement@DirectUI@@PEAUInputEvent@3@@Z.c)
 *     ?_DoKeyboardRearrange@CAppListTileRearrangeBehavior@@AEAAXI@Z @ 0x1802EC748 (-_DoKeyboardRearrange@CAppListTileRearrangeBehavior@@AEAAXI@Z.c)
 */

__int64 __fastcall CAppListTileRearrangeBehavior::OnInput(
        CAppListTileRearrangeBehavior *this,
        DirectUI::Element *peFrom,
        DirectUI::InputEvent *pInput)
{
  unsigned int v6; // edx
  int peTarget_low; // eax
  __int64 result; // rax

  if ( *(_QWORD *)&pInput->nDevice != 0x300000001LL )
    goto LABEL_8;
  v6 = 12;
  if ( (pInput->uModifiers & 0xC) == 0 || (pInput->uModifiers & 0x30) == 0 )
    goto LABEL_8;
  peTarget_low = LOWORD(pInput[1].peTarget);
  if ( peTarget_low != 38 )
  {
    if ( peTarget_low != 40 )
      goto LABEL_8;
    v6 = 14;
  }
  CAppListTileRearrangeBehavior::_DoKeyboardRearrange(this, v6);
  pInput->fHandled = 1;
LABEL_8:
  result = 0LL;
  if ( !pInput->fHandled )
    return CRearrangeBehavior::OnInput(this, peFrom, pInput);
  return result;
}
