/*
 * XREFs of TxfSortedArrayAddItem @ 0x1C015C7D8
 * Callers:
 *     TxfCreateGenericCCORCTable @ 0x1C0158BA8 (TxfCreateGenericCCORCTable.c)
 *     TxfTransAddTxfScbToPendingList @ 0x1C01635F8 (TxfTransAddTxfScbToPendingList.c)
 *     TxfAddTxfFcbToNoRenameList @ 0x1C016C8B4 (TxfAddTxfFcbToNoRenameList.c)
 * Callees:
 *     memmove @ 0x1C002EB40 (memmove.c)
 *     TxfSortedArrayFindInsertIndex @ 0x1C015C92C (TxfSortedArrayFindInsertIndex.c)
 */

char __fastcall TxfSortedArrayAddItem(__int64 a1, unsigned __int16 a2, const void *a3, int a4, char a5, __int64 a6)
{
  int v6; // edi
  unsigned int v10; // edx
  unsigned int v11; // eax
  size_t v12; // rsi
  char *v13; // rax
  int v14; // esi
  SIZE_T v15; // rdx
  char *PoolWithTag; // r14
  PVOID v17; // rdx
  __int64 v19; // [rsp+60h] [rbp+8h] BYREF
  int v20; // [rsp+78h] [rbp+20h] BYREF

  v20 = a4;
  v6 = a4;
  if ( a4 == -1 )
  {
    TxfSortedArrayFindInsertIndex(a1, a2, (_DWORD)a3, (unsigned int)&v20, (__int64)&v19, a6);
    v6 = v20;
  }
  v10 = *(_DWORD *)(a1 + 8);
  v11 = *(_DWORD *)(a1 + 12);
  if ( v10 >= v11 )
  {
    v14 = 8;
    if ( v11 >= 8 )
      v14 = 2 * v11;
    v15 = v14 * (unsigned int)a2;
    if ( a5 )
    {
      PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)17, v15, 0x61737854u);
    }
    else
    {
      v13 = (char *)ExAllocatePoolWithTag(PagedPool, v15, 0x61737854u);
      PoolWithTag = v13;
      if ( !v13 )
        return (char)v13;
    }
    v17 = *(PVOID *)a1;
    *(_DWORD *)(a1 + 12) = v14;
    v12 = v6 * (unsigned int)a2;
    memmove(PoolWithTag, v17, v12);
    memmove(
      &PoolWithTag[a2 * (v6 + 1)],
      (const void *)(v12 + *(_QWORD *)a1),
      (unsigned int)a2 * (*(_DWORD *)(a1 + 8) - v6));
    if ( *(_QWORD *)a1 )
      ExFreePoolWithTag(*(PVOID *)a1, 0);
    *(_QWORD *)a1 = PoolWithTag;
  }
  else
  {
    v12 = v6 * (unsigned int)a2;
    memmove((void *)(*(_QWORD *)a1 + (unsigned int)a2 * (v6 + 1)), (const void *)(v12 + *(_QWORD *)a1), a2 * (v10 - v6));
  }
  memmove((void *)(v12 + *(_QWORD *)a1), a3, a2);
  ++*(_DWORD *)(a1 + 8);
  LOBYTE(v13) = 1;
  return (char)v13;
}
