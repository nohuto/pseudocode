/*
 * XREFs of InterruptingPausingUserClick @ 0x1803EA740
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall InterruptingPausingUserClick(__int64 a1)
{
  return *(_DWORD *)(a1 + 4) == 2 && *(_DWORD *)(a1 + 12) == 6;
}
