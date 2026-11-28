/*
 * XREFs of IPSecLookupInboundHostConnectionEntry @ 0x1C0209550
 * Callers:
 *     IPSecNsProcessOutboundSecurePacketIcmpError @ 0x1C0205EB8 (IPSecNsProcessOutboundSecurePacketIcmpError.c)
 *     IPSecNsCreateICMPEntry @ 0x1C02097D8 (IPSecNsCreateICMPEntry.c)
 *     IPSecNsCreateTCPUDPEntry @ 0x1C02098BC (IPSecNsCreateTCPUDPEntry.c)
 * Callees:
 *     IPSecLookupInHashTable @ 0x1C01FA060 (IPSecLookupInHashTable.c)
 */

_LIST_ENTRY **__fastcall IPSecLookupInboundHostConnectionEntry(__int64 a1)
{
  __int64 v1; // rbx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v2; // rax

  v1 = 0LL;
  v2 = IPSecLookupInHashTable(a1, (int *)IPSecNsConnectionHostInfoHashTable);
  if ( v2 )
    return &v2[-5].Linkage.Blink;
  return (_LIST_ENTRY **)v1;
}
