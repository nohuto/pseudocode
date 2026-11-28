/*
 * XREFs of IdpStateUpdatePerSessionCounter @ 0x1C0204F24
 * Callers:
 *     IdpCreateStateEntry @ 0x1C016DDA0 (IdpCreateStateEntry.c)
 *     IdpProcessStateLookup @ 0x1C0204D8C (IdpProcessStateLookup.c)
 * Callees:
 *     <none>
 */

void __fastcall IdpStateUpdatePerSessionCounter(int a1, __int64 a2)
{
  if ( a1 == 1 )
    _InterlockedIncrement64((volatile signed __int64 *)(a2 + 256));
  else
    _InterlockedIncrement64((volatile signed __int64 *)(a2 + 264));
}
