/*
 * XREFs of WfpAleReleaseEndpointContext @ 0x1C0151430
 * Callers:
 *     <none>
 * Callees:
 *     WfpAleDecrementWaitRef @ 0x1C0036F00 (WfpAleDecrementWaitRef.c)
 */

__int64 __fastcall WfpAleReleaseEndpointContext(__int64 a1)
{
  return WfpAleDecrementWaitRef(a1 + 104);
}
