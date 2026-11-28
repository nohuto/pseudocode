/*
 * XREFs of TxfSetSavepoint @ 0x1C0212B48
 * Callers:
 *     TxfFsctlSavepoint @ 0x1C01FCB20 (TxfFsctlSavepoint.c)
 * Callees:
 *     ExAllocateFromNPagedLookasideList @ 0x1C0007ED8 (ExAllocateFromNPagedLookasideList.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     TxfDereferenceTransaction @ 0x1C0125558 (TxfDereferenceTransaction.c)
 *     TxfTransFreeze @ 0x1C0142240 (TxfTransFreeze.c)
 */

__int64 __fastcall TxfSetSavepoint(const CLFS_LSN *a1, CLFS_CONTAINER_ID *a2)
{
  unsigned int v4; // edi
  __int64 v5; // r8
  CLFS_LSN *v6; // r14
  const CLFS_LSN *ullOffset; // rdx
  CLFS_LSN *v8; // rbx
  CLFS_LSN *v9; // rbx
  ULONGLONG v10; // rax
  const CLFS_LSN *v12; // [rsp+70h] [rbp+18h] BYREF

  v4 = 0;
  TxfTransFreeze((__int64)a1, 0);
  ExAcquireResourceExclusiveLite((PERESOURCE)(a1[3].ullOffset + 80), 1u);
  if ( (a1[2].offset.idxRecord & 0x80u) == 0 )
  {
    if ( a1[56].offset.idxRecord )
    {
      v4 = -1072103352;
      if ( !(_BYTE)NtfsStatusDebugFlags )
        goto LABEL_13;
      v5 = 3216528LL;
      goto LABEL_4;
    }
    *a2 = ++a1[44].offset.idxRecord;
    v6 = (CLFS_LSN *)&a1[40];
    ullOffset = (const CLFS_LSN *)a1[40].ullOffset;
    if ( ullOffset == &a1[40] || ClfsLsnGreater(a1 + 6, ullOffset - 2) )
    {
      v8 = (CLFS_LSN *)ExAllocateFromNPagedLookasideList(&TxfSavepointLookasideList);
      memset(v8, 0, 0x30uLL);
      v8->offset.idxRecord = 3147545;
      v8[1] = a1[5];
      v8[2] = a1[6];
      v8->offset.cidContainer = *a2;
      v9 = v8 + 4;
      v10 = v6->ullOffset;
      if ( *(CLFS_LSN **)(v6->ullOffset + 8) != v6 )
        __fastfail(3u);
      v9->ullOffset = v10;
      v9[1].ullOffset = (ULONGLONG)v6;
      *(_QWORD *)(v10 + 8) = v9;
      v6->ullOffset = (ULONGLONG)v9;
    }
  }
  else
  {
    v4 = -1072103421;
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v5 = 3216518LL;
LABEL_4:
      NtfsStatusTraceAndDebugInternal(0LL, v4, v5);
    }
  }
LABEL_13:
  ExReleaseResourceLite((PERESOURCE)(a1[3].ullOffset + 80));
  v12 = a1;
  TxfDereferenceTransaction((__int64 *)&v12, 1);
  return v4;
}
