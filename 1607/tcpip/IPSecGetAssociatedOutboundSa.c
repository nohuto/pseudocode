/*
 * XREFs of IPSecGetAssociatedOutboundSa @ 0x1C02079BC
 * Callers:
 *     IPSecUnPendPacket @ 0x1C0201884 (IPSecUnPendPacket.c)
 *     IPSecDeleteSaPair @ 0x1C0207248 (IPSecDeleteSaPair.c)
 *     IPSecQuerySaPropertiesHndlr @ 0x1C0212860 (IPSecQuerySaPropertiesHndlr.c)
 *     IPSecProcessNdisReceiveOffloadInfoV1 @ 0x1C0214020 (IPSecProcessNdisReceiveOffloadInfoV1.c)
 *     IPSecProcessNdisReceiveOffloadInfoV2 @ 0x1C02146D4 (IPSecProcessNdisReceiveOffloadInfoV2.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecGetAssociatedOutboundSa(__int64 a1)
{
  if ( (*(_DWORD *)(a1 + 464) & 2) != 0 )
    return *(_QWORD *)(a1 + 8);
  return a1;
}
