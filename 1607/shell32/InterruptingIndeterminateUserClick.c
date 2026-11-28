/*
 * XREFs of InterruptingIndeterminateUserClick @ 0x180477FB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall InterruptingIndeterminateUserClick(__int64 a1)
{
  return *(_DWORD *)(a1 + 4) == 2 && *(_DWORD *)(a1 + 12) == 12;
}
