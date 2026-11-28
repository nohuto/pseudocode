/*
 * XREFs of IPSecDeleteFromHashTable @ 0x1C01FA2B4
 * Callers:
 *     IPSecDeleteNsConnEntry @ 0x1C016C388 (IPSecDeleteNsConnEntry.c)
 *     IPSecRemoveInboundSaFromTrafficIndex @ 0x1C016CE5C (IPSecRemoveInboundSaFromTrafficIndex.c)
 *     IPSecRemoveInboundSaFromAllIndices @ 0x1C01FA94C (IPSecRemoveInboundSaFromAllIndices.c)
 *     IPSecRemoveInboundSaFromLarvalIndex @ 0x1C01FA994 (IPSecRemoveInboundSaFromLarvalIndex.c)
 *     IPSecRemoveOutboundSaFromTrafficIndex @ 0x1C01FA9B8 (IPSecRemoveOutboundSaFromTrafficIndex.c)
 * Callees:
 *     WfpHashtableRemove @ 0x1C014DC44 (WfpHashtableRemove.c)
 */

char __fastcall IPSecDeleteFromHashTable(_RTL_DYNAMIC_HASH_TABLE_ENTRY *a1)
{
  WfpHashtableRemove(&gIPsecMasterHashTable, a1);
  return WfpRestructureHashtable(&gIPsecMasterHashTable);
}
