/*
 * XREFs of TxfAllocateTxfScb @ 0x1C01C7F44
 * Callers:
 *     TxfCreateTxfScb @ 0x1C01CA808 (TxfCreateTxfScb.c)
 * Callees:
 *     memmove @ 0x1C0027740 (memmove.c)
 *     memset @ 0x1C0027A80 (memset.c)
 */

_DWORD *__fastcall TxfAllocateTxfScb(__int64 a1, int a2, const void **a3)
{
  _DWORD *PoolWithTag; // rax
  _DWORD *v7; // rbx
  _DWORD *result; // rax
  SIZE_T v9; // rdx
  PVOID v10; // rax
  struct _KMUTANT *v11; // rax
  void *v12; // rcx
  __int64 v13; // rax

  PoolWithTag = ExAllocatePoolWithTag(PagedPool, 0xE8uLL, 0x63737854u);
  v7 = PoolWithTag;
  if ( !PoolWithTag )
    return 0LL;
  memset(PoolWithTag, 0, 0xE8uLL);
  *v7 = 15206165;
  v7[1] = a2;
  if ( *(_WORD *)a3 )
  {
    *((_WORD *)v7 + 4) = *(_WORD *)a3;
    v9 = *((unsigned __int16 *)a3 + 1);
    *((_WORD *)v7 + 5) = *((_WORD *)a3 + 1);
    v10 = ExAllocatePoolWithTag(PagedPool, v9, 0x6B667854u);
    *((_QWORD *)v7 + 2) = v10;
    if ( !v10 )
    {
LABEL_5:
      ExFreePoolWithTag(v7, 0);
      return 0LL;
    }
    memmove(v10, a3[1], *(unsigned __int16 *)a3);
  }
  if ( a2 == 128 )
  {
    v11 = (struct _KMUTANT *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x38uLL, 0x6C667854u);
    *((_QWORD *)v7 + 15) = v11;
    if ( !v11 )
    {
      v12 = (void *)*((_QWORD *)v7 + 2);
      if ( v12 )
        ExFreePoolWithTag(v12, 0);
      goto LABEL_5;
    }
    KeInitializeMutex(v11, 0);
  }
  v13 = *(_QWORD *)(a1 + 32);
  if ( v13 )
  {
    *((_QWORD *)v7 + 9) = v13;
    *(_QWORD *)(*(_QWORD *)(a1 + 32) + 80LL) = v7;
  }
  *(_QWORD *)(a1 + 32) = v7;
  result = v7;
  ++v7[7];
  *((_QWORD *)v7 + 8) = a1;
  return result;
}
