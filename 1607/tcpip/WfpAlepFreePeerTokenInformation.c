/*
 * XREFs of WfpAlepFreePeerTokenInformation @ 0x1C014E75C
 * Callers:
 *     WfpAleFreeAleIpsecContext @ 0x1C001E3C0 (WfpAleFreeAleIpsecContext.c)
 *     WfpProcessInTransportStackIndication @ 0x1C002B950 (WfpProcessInTransportStackIndication.c)
 *     WfpAlepAuthorizeReceive @ 0x1C0032770 (WfpAlepAuthorizeReceive.c)
 *     WfpAleFreeRemoteEndpoint @ 0x1C0065B30 (WfpAleFreeRemoteEndpoint.c)
 *     WfpAlepEndpointCleanup @ 0x1C0066D80 (WfpAlepEndpointCleanup.c)
 *     WfpAlepAuthorizeSend @ 0x1C006D3A8 (WfpAlepAuthorizeSend.c)
 *     WfpAleDuplicateAleIpsecContext @ 0x1C0142C24 (WfpAleDuplicateAleIpsecContext.c)
 *     WfpAleTransferAleIpsecContext @ 0x1C014326C (WfpAleTransferAleIpsecContext.c)
 *     WfpAleSetOrClearPeerTokenInformation @ 0x1C014E254 (WfpAleSetOrClearPeerTokenInformation.c)
 * Callees:
 *     WfpAleDecrementWaitRef @ 0x1C0064F60 (WfpAleDecrementWaitRef.c)
 *     WfpPoolFree @ 0x1C0076DCC (WfpPoolFree.c)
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
