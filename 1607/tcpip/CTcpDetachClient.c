/*
 * XREFs of CTcpDetachClient @ 0x1C01331D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 CTcpDetachClient()
{
  __int64 v0; // rcx

  v0 = gClientContext;
  *(_QWORD *)(gClientContext + 24) = *(_QWORD *)(gClientContext + 32);
  *(_DWORD *)(v0 + 20) = 1;
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v0 + 16), 0xFFFFFFFF) == 1 )
    NmrProviderDetachClientComplete(*(HANDLE *)(v0 + 24));
  return 259LL;
}
