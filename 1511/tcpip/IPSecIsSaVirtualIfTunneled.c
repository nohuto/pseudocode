/*
 * XREFs of IPSecIsSaVirtualIfTunneled @ 0x1C01F6B84
 * Callers:
 *     IpSecTlPacketsInProcessing @ 0x1C0076760 (IpSecTlPacketsInProcessing.c)
 *     IPSecInboundVerifyPacketOnDetunneling @ 0x1C0168434 (IPSecInboundVerifyPacketOnDetunneling.c)
 *     IPsecReceiveSecureNbl @ 0x1C01699A0 (IPsecReceiveSecureNbl.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IPSecIsSaVirtualIfTunneled(__int64 a1)
{
  return *(_QWORD *)(a1 + 336) != 0LL;
}
