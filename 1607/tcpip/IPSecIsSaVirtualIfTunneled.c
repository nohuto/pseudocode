/*
 * XREFs of IPSecIsSaVirtualIfTunneled @ 0x1C0207CA4
 * Callers:
 *     IpSecTlPacketsInProcessing @ 0x1C002B8A0 (IpSecTlPacketsInProcessing.c)
 *     IPSecInboundVerifyPacketOnDetunneling @ 0x1C017551C (IPSecInboundVerifyPacketOnDetunneling.c)
 *     IPsecReceiveSecureNbl @ 0x1C01767F0 (IPsecReceiveSecureNbl.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IPSecIsSaVirtualIfTunneled(__int64 a1)
{
  return *(_QWORD *)(a1 + 336) != 0LL;
}
