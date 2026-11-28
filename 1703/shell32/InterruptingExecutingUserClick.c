/*
 * XREFs of InterruptingExecutingUserClick @ 0x1803EA6D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall InterruptingExecutingUserClick(__int64 a1)
{
  return *(_DWORD *)(a1 + 4) == 2 && *(_DWORD *)(a1 + 12) == 7;
}
