/*
 * XREFs of IPSecLookupInboundHostConnectionEntry @ 0x1C01F842C
 * Callers:
 *     IPSecNsProcessOutboundSecurePacketIcmpError @ 0x1C01F4D90 (IPSecNsProcessOutboundSecurePacketIcmpError.c)
 *     IPSecNsCreateICMPEntry @ 0x1C01F86B8 (IPSecNsCreateICMPEntry.c)
 *     IPSecNsCreateTCPUDPEntry @ 0x1C01F8770 (IPSecNsCreateTCPUDPEntry.c)
 * Callees:
 *     IPSecLookupInHashTable @ 0x1C01E9A00 (IPSecLookupInHashTable.c)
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
