/*
 * XREFs of IPSecDeleteFromHashTable @ 0x1C0232870
 * Callers:
 *     IPSecDeleteNsConnEntry @ 0x1C018CA9C (IPSecDeleteNsConnEntry.c)
 *     IPSecRemoveInboundSaFromTrafficIndex @ 0x1C018D7B4 (IPSecRemoveInboundSaFromTrafficIndex.c)
 * Callees:
 *     WfpRestructureHashtable @ 0x1C00BA24C (WfpRestructureHashtable.c)
 *     WfpHashtableRemove @ 0x1C0164DBC (WfpHashtableRemove.c)
 */

char __fastcall IPSecDeleteFromHashTable(_RTL_DYNAMIC_HASH_TABLE_ENTRY *a1)
{
  WfpHashtableRemove(&gIPsecMasterHashTable, a1);
  return WfpRestructureHashtable(&gIPsecMasterHashTable);
}
