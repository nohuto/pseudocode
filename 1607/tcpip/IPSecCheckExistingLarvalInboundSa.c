/*
 * XREFs of IPSecCheckExistingLarvalInboundSa @ 0x1C020B834
 * Callers:
 *     IPSecCheckExistingLarvalInboundSaFailover @ 0x1C0179BCC (IPSecCheckExistingLarvalInboundSaFailover.c)
 *     IPSecFindDuplicateInboundLarvalSA @ 0x1C020772C (IPSecFindDuplicateInboundLarvalSA.c)
 *     IPSecInitiatorNegotiateSa @ 0x1C020E75C (IPSecInitiatorNegotiateSa.c)
 * Callees:
 *     IPSecLookupInHashTable @ 0x1C01FA060 (IPSecLookupInHashTable.c)
 *     IPSecGetSAFromLarvalHashEntry @ 0x1C0207AC0 (IPSecGetSAFromLarvalHashEntry.c)
 */

__int64 __fastcall IPSecCheckExistingLarvalInboundSa(__int64 a1, __int64 *a2)
{
  unsigned int v4; // edi
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v5; // rax

  *(_DWORD *)(a1 + 188) |= 0x10u;
  v4 = 0;
  v5 = IPSecLookupInHashTable(a1, (int *)qword_1C01D14A0);
  if ( v5 )
  {
    v4 = 1;
    if ( a2 )
      *a2 = IPSecGetSAFromLarvalHashEntry((__int64)v5);
  }
  *(_DWORD *)(a1 + 188) &= ~0x10u;
  return v4;
}
