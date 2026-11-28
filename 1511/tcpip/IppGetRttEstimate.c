/*
 * XREFs of IppGetRttEstimate @ 0x1C0029964
 * Callers:
 *     IppFillSortingElement @ 0x1C002B87C (IppFillSortingElement.c)
 * Callees:
 *     CommonPrefixLength @ 0x1C002B7AC (CommonPrefixLength.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C002D250 (RtlAcquireReadLockAtDpcLevel.c)
 *     RoReferenceEx @ 0x1C0065654 (RoReferenceEx.c)
 *     IppMatchRttRow @ 0x1C00802F4 (IppMatchRttRow.c)
 */

__int64 __fastcall IppGetRttEstimate(__int64 a1, __int64 a2, __int64 a3, unsigned int *a4)
{
  _LIST_ENTRY *v7; // rbx
  KIRQL v8; // di
  __int128 v9; // xmm6
  KIRQL v10; // r15
  unsigned int v11; // eax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v12; // rax
  unsigned int v13; // ebx
  __int64 matched; // rax
  __int64 v16; // rdi
  __int64 v17; // rbx
  __int64 v18; // rdx
  __int64 v19; // rcx
  unsigned int v20; // eax
  unsigned int v21; // ebx
  unsigned int v22; // eax
  unsigned int v23; // r14d
  __int64 v24; // [rsp+20h] [rbp-58h] BYREF
  __int128 v25; // [rsp+30h] [rbp-48h] BYREF
  __int64 v26; // [rsp+88h] [rbp+10h] BYREF

  v26 = a2;
  if ( !(unsigned __int8)RoReferenceEx(&LocalityGlobalState) )
    return 0xFFFFFFFFLL;
  v7 = (_LIST_ENTRY *)MEMORY[0xFFFFF78000000014];
  v8 = KfRaiseIrql(2u);
  RtlAcquireReadLockAtDpcLevel((PKSPIN_LOCK)(a1 + 376));
  v9 = *(_OWORD *)(a1 + 888);
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 384));
  KeLowerIrql(v8);
  v25 = v9;
  v10 = KeAcquireSpinLockRaiseToDpc(&qword_1C01BAE18);
  v11 = RtlCompute37Hash((unsigned int)g_37HashSeed, &v25, 16LL);
  v12 = RtlLookupEntryHashTable(&HashTable, v11, 0LL);
  if ( !v12 || !LODWORD(v12[2].Signature) )
    goto LABEL_4;
  v12[2].Linkage.Flink = v7;
  matched = IppMatchRttRow(v12, a3, &v26, &v24);
  v16 = matched;
  if ( matched )
  {
    v21 = CommonPrefixLength(a3, matched + 24, 16LL);
    v22 = CommonPrefixLength(a3, v16 + 8, 16LL);
    if ( v22 < v21 )
      v21 = v22;
    *a4 = v21;
    goto LABEL_17;
  }
  v17 = v24;
  if ( v24 )
  {
    v16 = v26;
    v19 = a3;
    if ( !v26 )
    {
      v18 = v24 + 8;
      goto LABEL_12;
    }
    v23 = CommonPrefixLength(a3, v26 + 24, 16LL);
    v20 = CommonPrefixLength(a3, v17 + 8, 16LL);
    if ( v23 <= v20 )
      goto LABEL_13;
    *a4 = v23;
LABEL_17:
    v13 = *(_DWORD *)(v16 + 40);
    goto LABEL_5;
  }
  v17 = v26;
  if ( v26 )
  {
    v18 = v26 + 24;
    v19 = a3;
LABEL_12:
    v20 = CommonPrefixLength(v19, v18, 16LL);
LABEL_13:
    v13 = *(_DWORD *)(v17 + 40);
    *a4 = v20;
    goto LABEL_5;
  }
LABEL_4:
  *a4 = 0;
  v13 = 60000;
LABEL_5:
  KeReleaseSpinLock(&qword_1C01BAE18, v10);
  if ( _InterlockedExchangeAdd(&LocalityGlobalState, 0xFFFFFFFE) == 3 )
    KeSetEvent(&Object, 0, 0);
  *a4 &= 0x7Fu;
  return v13;
}
