/*
 * XREFs of ProcessSavepointListForCurrentLogRec @ 0x1C00517A0
 * Callers:
 *     TxfRollbackToSavepoint @ 0x1C0212330 (TxfRollbackToSavepoint.c)
 *     TxfTransDoNextUndo @ 0x1C02137C0 (TxfTransDoNextUndo.c)
 *     TxfTransMgrAbort @ 0x1C02147AC (TxfTransMgrAbort.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C0006458 (ExFreeToNPagedLookasideList.c)
 */

void __fastcall ProcessSavepointListForCurrentLogRec(const CLFS_LSN *a1)
{
  const CLFS_LSN *v1; // rsi
  const CLFS_LSN *ullOffset; // rbx
  CLFS_LSN *v4; // rdx
  ULONGLONG *p_ullOffset; // rcx
  CLFS_RECORD_INDEX idxRecord; // eax
  ULONGLONG v7; // rax
  ULONGLONG **v8; // r8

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
      if ( *(ULONGLONG **)(*p_ullOffset + 8) != p_ullOffset || (v8 = (ULONGLONG **)p_ullOffset[1], *v8 != p_ullOffset) )
        __fastfail(3u);
      *v8 = (ULONGLONG *)v7;
      *(_QWORD *)(v7 + 8) = v8;
      ExFreeToNPagedLookasideList(&TxfSavepointLookasideList, v4);
    }
    _InterlockedOr((volatile signed __int32 *)&a1[2], 0x800u);
  }
}
