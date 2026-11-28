/*
 * XREFs of TxfRemoveTopsRange @ 0x1C01F473C
 * Callers:
 *     TxfLogPriorToWrite @ 0x1C004D3E0 (TxfLogPriorToWrite.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C00055E0 (ExFreeToNPagedLookasideList.c)
 */

void __fastcall TxfRemoveTopsRange(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  _DWORD *v4; // rdi
  _QWORD *v5; // r14
  __int64 v6; // r12
  unsigned int v8; // edx
  int v9; // esi
  struct _FAST_MUTEX *v10; // rbx
  __int64 v11; // rax
  unsigned int v12; // eax
  __int64 v13; // rax
  __int64 v14; // rax

  v4 = *(_DWORD **)(a2 + 288);
  v5 = 0LL;
  v6 = a4;
  while ( v4 )
  {
    v8 = v4[2];
    v9 = 0;
    if ( v8 )
    {
      while ( *(_QWORD *)&v4[4 * v9 + 4] != a3 || !LOWORD(v4[4 * v9 + 6]) )
      {
        if ( ++v9 >= v8 )
          goto LABEL_6;
      }
      LOWORD(v4[4 * v9 + 6]) -= a4;
      if ( *(_QWORD *)(a2 + 296) )
      {
        v10 = (struct _FAST_MUTEX *)(a1 + 6432);
        ExAcquireFastMutexUnsafe((PFAST_MUTEX)(a1 + 6432));
        *(_QWORD *)(*(_QWORD *)(a2 + 296) + 8LL) += v6;
        *(_QWORD *)(*(_QWORD *)(a2 + 296) + 16LL) -= v6;
        ExReleaseFastMutexUnsafe(v10);
      }
      v11 = (unsigned int)(v4[2] - 1);
      if ( v9 != (_DWORD)v11 )
        *(_OWORD *)&v4[4 * v9 + 4] = *(_OWORD *)&v4[4 * v11 + 4];
      v12 = v4[2] - 1;
      v4[2] = v12;
      if ( v12 )
      {
        v14 = 2 * (v12 + 1LL);
        *(_QWORD *)&v4[2 * v14] = 0LL;
        *(_QWORD *)&v4[2 * v14 + 2] = 0LL;
      }
      else
      {
        v13 = *(_QWORD *)v4;
        if ( v5 )
          *v5 = v13;
        else
          *(_QWORD *)(a2 + 288) = v13;
        ExFreeToNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&TxfTopsRangeEntryLookasideList, v4);
      }
      return;
    }
LABEL_6:
    v5 = v4;
    v4 = *(_DWORD **)v4;
  }
}
