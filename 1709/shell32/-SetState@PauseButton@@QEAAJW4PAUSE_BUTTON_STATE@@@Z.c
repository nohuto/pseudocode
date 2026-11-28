/*
 * XREFs of ?SetState@PauseButton@@QEAAJW4PAUSE_BUTTON_STATE@@@Z @ 0x1803E3444
 * Callers:
 *     ?_SetPauseButtonExecutingOrPausing@COperationStatusTile@@AEAAXXZ @ 0x1802B0C48 (-_SetPauseButtonExecutingOrPausing@COperationStatusTile@@AEAAXXZ.c)
 *     ?_SetPauseButtonPausedOrResuming@COperationStatusTile@@AEAAXXZ @ 0x1802B0C88 (-_SetPauseButtonPausedOrResuming@COperationStatusTile@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PauseButton::SetState(DirectUI::Element *a1, unsigned int a2)
{
  struct DirectUI::Value *Int; // rax
  DirectUI::Value *v4; // rdi
  unsigned int v6; // ebx

  Int = (struct DirectUI::Value *)DirectUI::Value::CreateInt(a2, 0LL);
  v4 = Int;
  if ( !Int )
    return 2147942414LL;
  v6 = DirectUI::Element::SetValue(a1, (const struct DirectUI::PropertyInfo *(*)(void))PauseButton::StateProp, 1, Int);
  DirectUI::Value::Release(v4);
  return v6;
}
