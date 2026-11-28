/*
 * XREFs of InterruptingOperationEvent @ 0x180195C50
 * Callers:
 *     ?_EvaluateEvent@CUICommandStateMachine@@AEAAXW4TILE_EVENT_TYPE@@@Z @ 0x180166B24 (-_EvaluateEvent@CUICommandStateMachine@@AEAAXW4TILE_EVENT_TYPE@@@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall InterruptingOperationEvent(_DWORD *a1)
{
  return *a1 == 1;
}
