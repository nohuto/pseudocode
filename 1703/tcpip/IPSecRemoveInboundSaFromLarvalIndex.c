/*
 * XREFs of IPSecRemoveInboundSaFromLarvalIndex @ 0x1C021FEE4
 * Callers:
 *     IPSecAddOutboundSa @ 0x1C021A6B4 (IPSecAddOutboundSa.c)
 *     IPSecDeleteInboundSa @ 0x1C021B078 (IPSecDeleteInboundSa.c)
 * Callees:
 *     WfpRestructureHashtable @ 0x1C00A86E4 (WfpRestructureHashtable.c)
 *     WfpHashtableRemove @ 0x1C015ABF0 (WfpHashtableRemove.c)
 */

char __fastcall IPSecRemoveInboundSaFromLarvalIndex(__int64 a1)
{
  int v1; // eax

  v1 = *(_DWORD *)(a1 + 112);
  if ( (v1 & 8) != 0 )
  {
    WfpHashtableRemove(&gIPsecMasterHashTable, (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)(a1 + 64));
    LOBYTE(v1) = WfpRestructureHashtable(&gIPsecMasterHashTable);
    *(_DWORD *)(a1 + 112) &= ~8u;
  }
  return v1;
}
