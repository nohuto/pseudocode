/*
 * XREFs of PciGetNextAttentionIndicatorState @ 0x1C0014AD4
 * Callers:
 *     PciProcessEventInDisabledState @ 0x1C0014C98 (PciProcessEventInDisabledState.c)
 *     PciProcessEventInWaitingWhileDisabledState @ 0x1C0015044 (PciProcessEventInWaitingWhileDisabledState.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PciGetNextAttentionIndicatorState(__int64 a1)
{
  __int64 result; // rax
  char v2; // dl

  *(_BYTE *)(a1 + 214) &= ~2u;
  result = 1LL;
  v2 = *(_BYTE *)(a1 + 214);
  if ( (v2 & 1) == 0 )
    return v2 & 2;
  return result;
}
