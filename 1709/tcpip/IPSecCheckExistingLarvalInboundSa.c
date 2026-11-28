/*
 * XREFs of IPSecCheckExistingLarvalInboundSa @ 0x1C0232E48
 * Callers:
 *     IPSecCheckExistingLarvalInboundSaFailover @ 0x1C018D424 (IPSecCheckExistingLarvalInboundSaFailover.c)
 *     IPSecFindDuplicateInboundLarvalSA @ 0x1C0229CD0 (IPSecFindDuplicateInboundLarvalSA.c)
 *     IPSecInitiatorNegotiateSa @ 0x1C0236AD4 (IPSecInitiatorNegotiateSa.c)
 * Callees:
 *     IPSecLookupInHashTable @ 0x1C0232950 (IPSecLookupInHashTable.c)
 */

__int64 __fastcall IPSecCheckExistingLarvalInboundSa(__int64 a1, _QWORD *a2)
{
  unsigned int v4; // edi
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v5; // rax

  *(_DWORD *)(a1 + 188) |= 0x10u;
  v4 = 0;
  v5 = IPSecLookupInHashTable(a1, (int *)qword_1C01F8808);
  if ( v5 )
  {
    v4 = 1;
    if ( a2 )
      *a2 = (char *)v5 - 64;
  }
  *(_DWORD *)(a1 + 188) &= ~0x10u;
  return v4;
}
