/*
 * XREFs of AleProxiedEndpointReferenceEndpoint @ 0x1C014CD30
 * Callers:
 *     <none>
 * Callees:
 *     WfpAleIncrementWaitRefEx @ 0x1C009EAE0 (WfpAleIncrementWaitRefEx.c)
 */

char __fastcall AleProxiedEndpointReferenceEndpoint(__int64 a1)
{
  return WfpAleIncrementWaitRefEx(a1 + 104, 1);
}
