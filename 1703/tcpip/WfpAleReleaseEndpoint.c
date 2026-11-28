/*
 * XREFs of WfpAleReleaseEndpoint @ 0x1C01477D0
 * Callers:
 *     WfpAleAuthorizeReceive @ 0x1C005A87C (WfpAleAuthorizeReceive.c)
 *     WfpAleAuthorizeAccept @ 0x1C007F6E0 (WfpAleAuthorizeAccept.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WfpAleReleaseEndpoint(__int64 a1)
{
  return WfpAleDecrementWaitRef(a1 + 104);
}
