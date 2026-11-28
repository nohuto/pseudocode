/*
 * XREFs of AleProxiedEndpointReferenceEndpoint @ 0x1C0142F60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

char __fastcall AleProxiedEndpointReferenceEndpoint(__int64 a1)
{
  return WfpAleIncrementWaitRefEx(a1 + 104, 1);
}
