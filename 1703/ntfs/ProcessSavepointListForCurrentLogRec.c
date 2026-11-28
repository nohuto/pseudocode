/*
 * XREFs of ProcessSavepointListForCurrentLogRec @ 0x1C004E2F0
 * Callers:
 *     TxfRollbackToSavepoint @ 0x1C0203624 (TxfRollbackToSavepoint.c)
 *     TxfTransDoNextUndo @ 0x1C0204AB4 (TxfTransDoNextUndo.c)
 *     TxfTransMgrAbort @ 0x1C0205A9C (TxfTransMgrAbort.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C00055E0 (ExFreeToNPagedLookasideList.c)
 */

void __fastcall ProcessSavepointListForCurrentLogRec(const CLFS_LSN *a1)
{
  const CLFS_LSN *v1; // rsi
  const CLFS_LSN *ullOffset; // rbx
  CLFS_LSN *v4; // rdx
  ULONGLONG *p_ullOffset; // rcx
  CLFS_RECORD_INDEX idxRecord; // eax
  ULONGLONG v7; // r8
  ULONGLONG **v8; // rax

  v1 = a1 + 40;
  ullOffset = (const CLFS_LSN *)a1[40].ullOffset;
  while ( ullOffset != v1 && !ClfsLsnGreater(a1 + 6, ullOffset - 3) )
  {
    v4 = (CLFS_LSN *)&ullOffset[-4];
    p_ullOffset = &ullOffset->ullOffset;
    idxRecord = ullOffset[-1].offset.idxRecord;
    ullOffset = (const CLFS_LSN *)ullOffset->ullOffset;
    if ( (idxRecord & 1) == 0 )
    {
      v7 = *p_ullOffset;
      v8 = (ULONGLONG **)p_ullOffset[1];
      if ( *(ULONGLONG **)(*p_ullOffset + 8) != p_ullOffset || *v8 != p_ullOffset )
        __fastfail(3u);
      *v8 = (ULONGLONG *)v7;
      *(_QWORD *)(v7 + 8) = v8;
      ExFreeToNPagedLookasideList(&TxfSavepointLookasideList, v4);
    }
    _InterlockedOr((volatile signed __int32 *)&a1[2], 0x800u);
  }
}
