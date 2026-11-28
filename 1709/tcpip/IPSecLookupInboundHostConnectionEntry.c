/*
 * XREFs of IPSecLookupInboundHostConnectionEntry @ 0x1C023087C
 * Callers:
 *     IPSecNsProcessOutboundSecurePacketIcmpError @ 0x1C022FD6C (IPSecNsProcessOutboundSecurePacketIcmpError.c)
 *     IPSecNsCreateICMPEntry @ 0x1C0230B2C (IPSecNsCreateICMPEntry.c)
 *     IPSecNsCreateTCPUDPEntry @ 0x1C0230C24 (IPSecNsCreateTCPUDPEntry.c)
 * Callees:
 *     IPSecLookupInHashTable @ 0x1C0232950 (IPSecLookupInHashTable.c)
 */

__int64 __fastcall IPSecLookupInboundHostConnectionEntry(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v2; // rax

  v1 = 0LL;
  v2 = IPSecLookupInHashTable(a1, IPSecNsConnectionHostInfoHashTable);
  if ( v2 )
    return v2 - 112;
  return v1;
}
