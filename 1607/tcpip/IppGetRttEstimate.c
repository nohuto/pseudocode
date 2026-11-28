/*
 * XREFs of IppGetRttEstimate @ 0x1C00A521C
 * Callers:
 *     IppFillSortingElement @ 0x1C00A4758 (IppFillSortingElement.c)
 * Callees:
 *     CommonPrefixLength @ 0x1C00A4FDC (CommonPrefixLength.c)
 *     IppMatchRttRow @ 0x1C0169E04 (IppMatchRttRow.c)
 */

__int64 __fastcall IppGetRttEstimate(__int64 a1, __int64 a2, __int64 a3, unsigned int *a4)
{
  int v7; // eax
  __int64 v8; // rsi
  _LIST_ENTRY *v9; // rbx
  KIRQL v10; // r15
  __int128 v11; // xmm6
  KIRQL v12; // r15
  unsigned int v13; // eax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v14; // rax
  unsigned int v15; // ebx
  __int64 matched; // rax
  __int64 v18; // rsi
  unsigned int v19; // ebx
  unsigned int v20; // eax
  __int64 v21; // rbx
  __int64 v22; // rdx
  __int64 v23; // rcx
  unsigned int v24; // eax
  unsigned int v25; // r14d
  __int64 v26; // [rsp+20h] [rbp-78h] BYREF
  __int64 v27; // [rsp+28h] [rbp-70h] BYREF
  __int128 v28; // [rsp+30h] [rbp-68h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-58h] BYREF

  do
  {
    v7 = LocalityGlobalState;
    if ( (LocalityGlobalState & 1) != 0 )
      return 0xFFFFFFFFLL;
  }
  while ( v7 != _InterlockedCompareExchange(&LocalityGlobalState, LocalityGlobalState + 2, LocalityGlobalState) );
  v8 = a1 + 384;
  v9 = (_LIST_ENTRY *)MEMORY[0xFFFFF78000000014];
  v10 = KfRaiseIrql(2u);
  _InterlockedIncrement((volatile signed __int32 *)(v8 + 8));
  if ( !KeTestSpinLock((PKSPIN_LOCK)v8) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v8 + 8));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v8, &LockHandle);
    _InterlockedIncrement((volatile signed __int32 *)(v8 + 8));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  v11 = *(_OWORD *)(a1 + 896);
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 392));
  KeLowerIrql(v10);
  v28 = v11;
  v12 = KeAcquireSpinLockRaiseToDpc(&qword_1C01CC058);
  v13 = RtlCompute37Hash((unsigned int)g_37HashSeed, &v28, 16LL);
  v14 = RtlLookupEntryHashTable(&HashTable, v13, 0LL);
  if ( !v14 || !LODWORD(v14[2].Signature) )
    goto LABEL_7;
  v14[2].Linkage.Flink = v9;
  matched = IppMatchRttRow(v14, a3, &v26, &v27);
  v18 = matched;
  if ( matched )
  {
    v19 = CommonPrefixLength(a3, matched + 24, 16);
    v20 = CommonPrefixLength(a3, v18 + 8, 16);
    if ( v20 < v19 )
      v19 = v20;
    *a4 = v19;
    goto LABEL_16;
  }
  v21 = v27;
  if ( v27 )
  {
    v18 = v26;
    v23 = a3;
    if ( v26 )
    {
      v25 = CommonPrefixLength(a3, v26 + 24, 16);
      v24 = CommonPrefixLength(a3, v21 + 8, 16);
      if ( v25 > v24 )
      {
        *a4 = v25;
LABEL_16:
        v15 = *(_DWORD *)(v18 + 40);
        goto LABEL_8;
      }
LABEL_23:
      v15 = *(_DWORD *)(v21 + 40);
      *a4 = v24;
      goto LABEL_8;
    }
    v22 = v27 + 8;
LABEL_22:
    v24 = CommonPrefixLength(v23, v22, 16);
    goto LABEL_23;
  }
  v21 = v26;
  if ( v26 )
  {
    v22 = v26 + 24;
    v23 = a3;
    goto LABEL_22;
  }
LABEL_7:
  *a4 = 0;
  v15 = 60000;
LABEL_8:
  KeReleaseSpinLock(&qword_1C01CC058, v12);
  if ( _InterlockedExchangeAdd(&LocalityGlobalState, 0xFFFFFFFE) == 3 )
    KeSetEvent(&Object, 0, 0);
  *a4 &= 0x7Fu;
  return v15;
}
