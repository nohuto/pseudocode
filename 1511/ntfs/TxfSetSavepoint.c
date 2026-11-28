/*
 * XREFs of TxfSetSavepoint @ 0x1C01E315C
 * Callers:
 *     TxfFsctlSavepoint @ 0x1C01CE3E4 (TxfFsctlSavepoint.c)
 * Callees:
 *     ExAllocateFromNPagedLookasideList @ 0x1C0001F84 (ExAllocateFromNPagedLookasideList.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfDereferenceTransaction @ 0x1C01284D0 (TxfDereferenceTransaction.c)
 *     TxfTransFreeze @ 0x1C0133BEC (TxfTransFreeze.c)
 */

__int64 __fastcall TxfSetSavepoint(const CLFS_LSN *a1, CLFS_CONTAINER_ID *a2)
{
  unsigned __int32 v4; // edi
  int v5; // r8d
  CLFS_LSN *v6; // r14
  CLFS_LSN *v7; // rbx
  CLFS_LSN *v8; // rbx
  _QWORD *ullOffset; // rax
  const CLFS_LSN *v11; // [rsp+70h] [rbp+18h] BYREF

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
      v5 = 3216543;
      goto LABEL_4;
    }
    *a2 = ++a1[44].offset.idxRecord;
    v6 = (CLFS_LSN *)&a1[40];
    if ( (CLFS_LSN *)v6->ullOffset == v6 || ClfsLsnGreater(a1 + 6, (const CLFS_LSN *)(v6->ullOffset - 16)) )
    {
      v7 = (CLFS_LSN *)ExAllocateFromNPagedLookasideList(&TxfSavepointLookasideList);
      memset(v7, 0, 0x30uLL);
      v7->offset.idxRecord = 3147545;
      v7[1] = a1[5];
      v7[2] = a1[6];
      v7->offset.cidContainer = *a2;
      v8 = v7 + 4;
      ullOffset = (_QWORD *)v6->ullOffset;
      *v8 = *v6;
      v8[1].ullOffset = (ULONGLONG)v6;
      if ( (CLFS_LSN *)ullOffset[1] != v6 )
        __fastfail(3u);
      ullOffset[1] = v8;
      v6->ullOffset = (ULONGLONG)v8;
    }
  }
  else
  {
    v4 = -1072103421;
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v5 = 3216533;
LABEL_4:
      NtfsStatusTraceAndDebugInternal(0LL, v4, v5);
    }
  }
LABEL_13:
  ExReleaseResourceLite((PERESOURCE)(a1[3].ullOffset + 80));
  v11 = a1;
  TxfDereferenceTransaction((__int64 *)&v11, 1);
  return v4;
}
