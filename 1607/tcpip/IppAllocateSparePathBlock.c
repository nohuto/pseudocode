/*
 * XREFs of IppAllocateSparePathBlock @ 0x1C0167738
 * Callers:
 *     IpNlpInitiatePathOffload @ 0x1C01671D0 (IpNlpInitiatePathOffload.c)
 * Callees:
 *     memset @ 0x1C00C6080 (memset.c)
 */

char __fastcall IppAllocateSparePathBlock(__int64 a1, _QWORD *a2, _SLIST_HEADER *a3)
{
  PVOID PoolWithTag; // rax
  PVOID v7; // rbx

  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0xC8uLL, 0x6F705049u);
  v7 = PoolWithTag;
  if ( PoolWithTag )
  {
    memset(PoolWithTag, 0, 0xC8uLL);
    *(_BYTE *)v7 = *(_BYTE *)(a1 + 80);
    *((_WORD *)v7 + 1) = 200;
    _InterlockedExchangeAdd(
      (volatile signed __int32 *)(((unsigned __int64)*(unsigned __int16 *)(a2[5] + 4LL) << 6) + *a2 + 532),
      2u);
    *((_QWORD *)v7 + 8) = a2;
    ExpInterlockedPushEntrySList(a3 + 4, (PSLIST_ENTRY)v7 + 2);
    LOBYTE(PoolWithTag) = 1;
  }
  return (char)PoolWithTag;
}
