/*
 * XREFs of LedbatDetachClient @ 0x1C01340D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 LedbatDetachClient()
{
  __int64 v0; // rcx

  v0 = LedbatClientContext;
  *(_QWORD *)(LedbatClientContext + 24) = *(_QWORD *)(LedbatClientContext + 32);
  *(_BYTE *)(v0 + 20) = 1;
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v0 + 16), 0xFFFFFFFF) == 1 )
    NmrProviderDetachClientComplete(*(HANDLE *)(v0 + 24));
  return 259LL;
}
