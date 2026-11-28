/*
 * XREFs of IPSecLookupInboundWireConnectionEntry @ 0x1C021D79C
 * Callers:
 *     IPSecNsProcessInboundSecurePacketCommon @ 0x1C02199E0 (IPSecNsProcessInboundSecurePacketCommon.c)
 *     IPSecNsProcessInboundSecurePacketIcmpError @ 0x1C0219B44 (IPSecNsProcessInboundSecurePacketIcmpError.c)
 * Callees:
 *     IPSecLookupInHashTable @ 0x1C0210310 (IPSecLookupInHashTable.c)
 */

_LIST_ENTRY **__fastcall IPSecLookupInboundWireConnectionEntry(__int64 a1)
{
  __int64 v1; // rbx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v2; // rax

  v1 = 0LL;
  v2 = IPSecLookupInHashTable(a1, (int *)IPSecNsConnectionWireInfoHashTable);
  if ( v2 )
    return &v2[-4].Linkage.Blink;
  return (_LIST_ENTRY **)v1;
}
