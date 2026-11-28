/*
 * XREFs of IPSecClearSaAcquireNLBOnConnectionFailure @ 0x1C00C63D8
 * Callers:
 *     IPSecClearRekeyOriginalStateOnLarvalSaDeletion @ 0x1C0206D0C (IPSecClearRekeyOriginalStateOnLarvalSaDeletion.c)
 * Callees:
 *     <none>
 */

void __fastcall IPSecClearSaAcquireNLBOnConnectionFailure(__int64 a1)
{
  *(_DWORD *)(a1 + 464) &= ~0x8000000u;
}
