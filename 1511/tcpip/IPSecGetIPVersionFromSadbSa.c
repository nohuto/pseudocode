/*
 * XREFs of IPSecGetIPVersionFromSadbSa @ 0x1C01EB83C
 * Callers:
 *     IPSecInboundVerifyPacketOnDetunneling @ 0x1C0168434 (IPSecInboundVerifyPacketOnDetunneling.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecGetIPVersionFromSadbSa(__int64 a1)
{
  return *(unsigned int *)(a1 + 120);
}
