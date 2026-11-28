/*
 * XREFs of IPSecDeleteFromHashTable @ 0x1C020B400
 * Callers:
 *     IPSecDeleteNsConnEntry @ 0x1C0179260 (IPSecDeleteNsConnEntry.c)
 *     IPSecRemoveInboundSaFromTrafficIndex @ 0x1C0179D38 (IPSecRemoveInboundSaFromTrafficIndex.c)
 *     IPSecRemoveInboundSaFromAllIndices @ 0x1C020BA98 (IPSecRemoveInboundSaFromAllIndices.c)
 *     IPSecRemoveInboundSaFromLarvalIndex @ 0x1C020BAE0 (IPSecRemoveInboundSaFromLarvalIndex.c)
 *     IPSecRemoveOutboundSaFromTrafficIndex @ 0x1C020BB04 (IPSecRemoveOutboundSaFromTrafficIndex.c)
 * Callees:
 *     WfpHashtableRemove @ 0x1C0157B9C (WfpHashtableRemove.c)
 */

char __fastcall IPSecDeleteFromHashTable(_RTL_DYNAMIC_HASH_TABLE_ENTRY *a1)
{
  WfpHashtableRemove(&gIPsecMasterHashTable, a1);
  return WfpRestructureHashtable(&gIPsecMasterHashTable);
}
