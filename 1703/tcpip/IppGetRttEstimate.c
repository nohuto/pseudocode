/*
 * XREFs of IppGetRttEstimate @ 0x1C016EC08
 * Callers:
 *     IppEvaluateSortInformation @ 0x1C003833C (IppEvaluateSortInformation.c)
 *     IppFillSortingElement @ 0x1C0052414 (IppFillSortingElement.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C000137C (RtlAcquireReadLock.c)
 *     CommonPrefixLength @ 0x1C0077C9C (CommonPrefixLength.c)
 *     IppLocalityDereferenceGlobal @ 0x1C007806C (IppLocalityDereferenceGlobal.c)
 *     IppGetNetworkTableEntry @ 0x1C007808C (IppGetNetworkTableEntry.c)
 *     RoReferenceEx @ 0x1C00784E4 (RoReferenceEx.c)
 *     IppMatchRttRow @ 0x1C016EF88 (IppMatchRttRow.c)
 */

__int64 __fastcall IppGetRttEstimate(__int64 a1, __int64 a2, __int64 a3, unsigned int *a4)
{
  unsigned int v7; // r14d
  _LIST_ENTRY *v9; // rbx
  __int128 v10; // xmm6
  KIRQL v11; // r15
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NetworkTableEntry; // rax
  __int64 matched; // rax
  __int64 v14; // rbp
  unsigned int v15; // ebx
  unsigned int v16; // eax
  unsigned int v17; // ebx
  __int64 v18; // rbx
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rbp
  unsigned int v22; // eax
  __int64 v23; // [rsp+20h] [rbp-48h] BYREF
  __int64 v24; // [rsp+28h] [rbp-40h] BYREF
  __int128 v25; // [rsp+30h] [rbp-38h] BYREF
  __int64 NewIrql; // [rsp+78h] [rbp+10h] BYREF

  NewIrql = a2;
  v7 = 0;
  if ( !RoReferenceEx(&dword_1C01E5060) )
    return 0xFFFFFFFFLL;
  v9 = (_LIST_ENTRY *)MEMORY[0xFFFFF78000000014];
  RtlAcquireReadLock((volatile signed __int32 *)(a1 + 384), (KIRQL *)&NewIrql);
  v10 = *(_OWORD *)(a1 + 896);
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 392));
  KeLowerIrql(NewIrql);
  v25 = v10;
  v11 = KeAcquireSpinLockRaiseToDpc(&qword_1C01E50B8);
  NetworkTableEntry = IppGetNetworkTableEntry(&v25);
  if ( !NetworkTableEntry || !LODWORD(NetworkTableEntry[2].Signature) )
    goto LABEL_18;
  NetworkTableEntry[2].Linkage.Flink = v9;
  matched = IppMatchRttRow(NetworkTableEntry, a3, &v23, &v24);
  v14 = matched;
  if ( matched )
  {
    v15 = CommonPrefixLength(a3, matched + 24, 16);
    v16 = CommonPrefixLength(a3, v14 + 8, 16);
    if ( v16 < v15 )
      v15 = v16;
    *a4 = v15;
    v17 = *(_DWORD *)(v14 + 40);
    goto LABEL_20;
  }
  v18 = v24;
  if ( v24 )
  {
    v21 = v23;
    v20 = a3;
    if ( !v23 )
    {
      v19 = v24 + 8;
      goto LABEL_14;
    }
    v7 = CommonPrefixLength(a3, v23 + 24, 16);
    v22 = CommonPrefixLength(a3, v18 + 8, 16);
    if ( v7 <= v22 )
      goto LABEL_15;
    v17 = *(_DWORD *)(v21 + 40);
LABEL_19:
    *a4 = v7;
    goto LABEL_20;
  }
  v18 = v23;
  if ( !v23 )
  {
LABEL_18:
    v17 = 60000;
    goto LABEL_19;
  }
  v19 = v23 + 24;
  v20 = a3;
LABEL_14:
  v22 = CommonPrefixLength(v20, v19, 16);
LABEL_15:
  v17 = *(_DWORD *)(v18 + 40);
  *a4 = v22;
LABEL_20:
  KeReleaseSpinLock(&qword_1C01E50B8, v11);
  IppLocalityDereferenceGlobal();
  *a4 &= 0x7Fu;
  return v17;
}
