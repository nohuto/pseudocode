/*
 * XREFs of IPSecGetAssociatedOutboundSa @ 0x1C01F68A0
 * Callers:
 *     IPSecUnPendPacket @ 0x1C01F0774 (IPSecUnPendPacket.c)
 *     IPSecDeleteSaPair @ 0x1C01F6128 (IPSecDeleteSaPair.c)
 *     IPSecQuerySaPropertiesHndlr @ 0x1C0201730 (IPSecQuerySaPropertiesHndlr.c)
 *     IPSecProcessNdisReceiveOffloadInfoV1 @ 0x1C0202EF8 (IPSecProcessNdisReceiveOffloadInfoV1.c)
 *     IPSecProcessNdisReceiveOffloadInfoV2 @ 0x1C02035AC (IPSecProcessNdisReceiveOffloadInfoV2.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecGetAssociatedOutboundSa(__int64 a1)
{
  if ( (*(_DWORD *)(a1 + 464) & 2) != 0 )
    return *(_QWORD *)(a1 + 8);
  return a1;
}
