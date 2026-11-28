/*
 * XREFs of IdpStateUpdatePerSessionCounter @ 0x1C0215F2C
 * Callers:
 *     IdpCreateStateEntry @ 0x1C017ABE4 (IdpCreateStateEntry.c)
 *     IdpProcessStateLookup @ 0x1C0215D94 (IdpProcessStateLookup.c)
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
