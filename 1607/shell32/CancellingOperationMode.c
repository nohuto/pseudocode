/*
 * XREFs of CancellingOperationMode @ 0x180194C00
 * Callers:
 *     ?_EvaluateEvent@CUICommandStateMachine@@AEAAXW4TILE_EVENT_TYPE@@@Z @ 0x180166B24 (-_EvaluateEvent@CUICommandStateMachine@@AEAAXW4TILE_EVENT_TYPE@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CancellingOperationMode(_DWORD *a1)
{
  __int64 result; // rax

  if ( *a1 != 5 )
    return 0LL;
  result = 1LL;
  if ( a1[1] != 1 )
    return 0LL;
  return result;
}
