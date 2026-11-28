/*
 * XREFs of IPSecCheckExistingLarvalInboundSa @ 0x1C01FA6E8
 * Callers:
 *     IPSecCheckExistingLarvalInboundSaFailover @ 0x1C016CCF0 (IPSecCheckExistingLarvalInboundSaFailover.c)
 *     IPSecFindDuplicateInboundLarvalSA @ 0x1C01F660C (IPSecFindDuplicateInboundLarvalSA.c)
 *     IPSecInitiatorNegotiateSa @ 0x1C01FD61C (IPSecInitiatorNegotiateSa.c)
 * Callees:
 *     IPSecLookupInHashTable @ 0x1C01E9A00 (IPSecLookupInHashTable.c)
 *     IPSecGetSAFromLarvalHashEntry @ 0x1C01F69A4 (IPSecGetSAFromLarvalHashEntry.c)
 */

__int64 __fastcall IPSecCheckExistingLarvalInboundSa(__int64 a1, __int64 *a2)
{
  unsigned int v4; // edi
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v5; // rax

  *(_DWORD *)(a1 + 188) |= 0x10u;
  v4 = 0;
  v5 = IPSecLookupInHashTable(a1, (int *)qword_1C01BFFA0);
  if ( v5 )
  {
    v4 = 1;
    if ( a2 )
      *a2 = IPSecGetSAFromLarvalHashEntry((__int64)v5);
  }
  *(_DWORD *)(a1 + 188) &= ~0x10u;
  return v4;
}
