/*
 * XREFs of WfpAlepFreePeerTokenInformation @ 0x1C014D6E4
 * Callers:
 *     WfpAlepAuthorizeSend @ 0x1C000E9E0 (WfpAlepAuthorizeSend.c)
 *     WfpProcessInTransportStackIndication @ 0x1C0014310 (WfpProcessInTransportStackIndication.c)
 *     WfpAleFreeRemoteEndpoint @ 0x1C003B6E0 (WfpAleFreeRemoteEndpoint.c)
 *     WfpAlepEndpointCleanup @ 0x1C003D3F0 (WfpAlepEndpointCleanup.c)
 *     WfpAlepAuthorizeReceive @ 0x1C005B490 (WfpAlepAuthorizeReceive.c)
 *     WfpAleFreeAleIpsecContext @ 0x1C007A2B0 (WfpAleFreeAleIpsecContext.c)
 *     WfpAleDuplicateAleIpsecContext @ 0x1C0141A54 (WfpAleDuplicateAleIpsecContext.c)
 *     WfpAleTransferAleIpsecContext @ 0x1C0141F94 (WfpAleTransferAleIpsecContext.c)
 *     WfpAleSetOrClearPeerTokenInformation @ 0x1C014D2EC (WfpAleSetOrClearPeerTokenInformation.c)
 * Callees:
 *     WfpAleDecrementWaitRef @ 0x1C003E4CC (WfpAleDecrementWaitRef.c)
 *     WfpPoolFree @ 0x1C005918C (WfpPoolFree.c)
 */

unsigned __int64 __fastcall WfpAlepFreePeerTokenInformation(void ***a1)
{
  void **v1; // rbx
  unsigned int v2; // esi
  unsigned __int64 result; // rax
  void **i; // [rsp+30h] [rbp+8h] BYREF

  v1 = *a1;
  v2 = 0;
  for ( i = v1; v2 < *(_DWORD *)v1; ++v2 )
    WfpAleDecrementWaitRef(*((_QWORD *)v1[1] + 4 * v2 + 3) + 16LL);
  WfpPoolFree(v1 + 1);
  result = WfpPoolFree((void **)&i);
  *a1 = 0LL;
  return result;
}
