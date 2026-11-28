/*
 * XREFs of IPSecDeleteFromHashTable @ 0x1C021F6F8
 * Callers:
 *     IPSecDeleteNsConnEntry @ 0x1C017F034 (IPSecDeleteNsConnEntry.c)
 *     IPSecRemoveInboundSaFromTrafficIndex @ 0x1C017FB20 (IPSecRemoveInboundSaFromTrafficIndex.c)
 * Callees:
 *     WfpHashtableRemove @ 0x1C015ABF0 (WfpHashtableRemove.c)
 */

char __fastcall IPSecDeleteFromHashTable(_RTL_DYNAMIC_HASH_TABLE_ENTRY *a1)
{
  WfpHashtableRemove(&gIPsecMasterHashTable, a1);
  return WfpRestructureHashtable(&gIPsecMasterHashTable);
}
