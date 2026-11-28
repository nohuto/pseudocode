/*
 * XREFs of CubicDetachClient @ 0x1C0138C80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 CubicDetachClient()
{
  __int64 v0; // rcx

  v0 = CubicClientContext;
  *(_QWORD *)(CubicClientContext + 24) = *(_QWORD *)(CubicClientContext + 32);
  *(_BYTE *)(v0 + 20) = 1;
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v0 + 16), 0xFFFFFFFF) == 1 )
    NmrProviderDetachClientComplete(*(HANDLE *)(v0 + 24));
  return 259LL;
}
