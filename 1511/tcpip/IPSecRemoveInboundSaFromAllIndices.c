/*
 * XREFs of IPSecRemoveInboundSaFromAllIndices @ 0x1C01FA94C
 * Callers:
 *     IPSecDeleteInboundSa @ 0x1C01F5F44 (IPSecDeleteInboundSa.c)
 * Callees:
 *     IPSecRemoveInboundSaFromTrafficIndex @ 0x1C016CE5C (IPSecRemoveInboundSaFromTrafficIndex.c)
 *     IPSecDeleteFromHashTable @ 0x1C01FA2B4 (IPSecDeleteFromHashTable.c)
 *     IPSecRemoveInboundSaFromLarvalIndex @ 0x1C01FA994 (IPSecRemoveInboundSaFromLarvalIndex.c)
 */

NTSTATUS __fastcall IPSecRemoveInboundSaFromAllIndices(__int64 a1)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  __int64 v4; // r9
  __int64 v5; // rdi

  IPSecRemoveInboundSaFromTrafficIndex(a1);
  IPSecRemoveInboundSaFromLarvalIndex(a1);
  v5 = *(unsigned int *)(a1 + 216);
  if ( (*(_DWORD *)(a1 + 112) & 1) != 0 )
  {
    IPSecDeleteFromHashTable((_RTL_DYNAMIC_HASH_TABLE_ENTRY *)(a1 + 88));
    *(_DWORD *)(a1 + 112) &= ~1u;
  }
  return WfpTraceActivityIdStop(v5, v2, v3, v4);
}
