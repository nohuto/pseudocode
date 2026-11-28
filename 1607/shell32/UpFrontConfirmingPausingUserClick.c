/*
 * XREFs of UpFrontConfirmingPausingUserClick @ 0x180478090
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall UpFrontConfirmingPausingUserClick(__int64 a1)
{
  return *(_DWORD *)(a1 + 4) == 4 && *(_DWORD *)(a1 + 12) == 6;
}
