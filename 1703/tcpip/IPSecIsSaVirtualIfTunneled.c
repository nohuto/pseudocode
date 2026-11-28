/*
 * XREFs of IPSecIsSaVirtualIfTunneled @ 0x1C021BDEC
 * Callers:
 *     IpSecTlPacketsInProcessing @ 0x1C0017FF0 (IpSecTlPacketsInProcessing.c)
 *     IPSecInboundVerifyPacketOnDetunneling @ 0x1C017AFAC (IPSecInboundVerifyPacketOnDetunneling.c)
 *     IPsecReceiveSecureNbl @ 0x1C017C4A0 (IPsecReceiveSecureNbl.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IPSecIsSaVirtualIfTunneled(__int64 a1)
{
  return *(_QWORD *)(a1 + 336) != 0LL;
}
