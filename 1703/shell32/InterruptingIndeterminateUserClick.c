/*
 * XREFs of InterruptingIndeterminateUserClick @ 0x1803EA710
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall InterruptingIndeterminateUserClick(__int64 a1)
{
  return *(_DWORD *)(a1 + 4) == 2 && *(_DWORD *)(a1 + 12) == 12;
}
