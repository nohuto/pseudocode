/*
 * XREFs of IPSecClearSaAcquireNLBOnConnectionFailure @ 0x1C017E59C
 * Callers:
 *     IPSecClearRekeyOriginalStateOnLarvalSaDeletion @ 0x1C021ACFC (IPSecClearRekeyOriginalStateOnLarvalSaDeletion.c)
 * Callees:
 *     <none>
 */

void __fastcall IPSecClearSaAcquireNLBOnConnectionFailure(__int64 a1)
{
  *(_DWORD *)(a1 + 464) &= ~0x8000000u;
}
