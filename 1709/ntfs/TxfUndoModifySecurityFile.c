/*
 * XREFs of TxfUndoModifySecurityFile @ 0x1C02177D0
 * Callers:
 *     TxfProcessRedoCancelRecord @ 0x1C02094D8 (TxfProcessRedoCancelRecord.c)
 *     TxfTransDoNextRedo @ 0x1C0212D48 (TxfTransDoNextRedo.c)
 *     TxfTransDoNextUndo @ 0x1C02137C0 (TxfTransDoNextUndo.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfAlreadyWroteClr @ 0x1C00525BC (TxfAlreadyWroteClr.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00F2B84 (NtfsCheckpointCurrentTransaction.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0123AD4 (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfLogModifySecurityRecord @ 0x1C015F508 (TxfLogModifySecurityRecord.c)
 *     TxfRaiseBoundsCheckFailure @ 0x1C01F9B04 (TxfRaiseBoundsCheckFailure.c)
 *     TxfOpenFileCheckId @ 0x1C01FDD5C (TxfOpenFileCheckId.c)
 *     TxfDoModifySecurityWork @ 0x1C0207818 (TxfDoModifySecurityWork.c)
 *     TxfShouldProcessRedoCancelBasedOnLsn @ 0x1C0212D0C (TxfShouldProcessRedoCancelBasedOnLsn.c)
 */

void __fastcall TxfUndoModifySecurityFile(
        _QWORD *a1,
        const CLFS_LSN *a2,
        __int64 a3,
        const CLFS_LSN *a4,
        CLFS_LSN *a5,
        char a6)
{
  char v10; // r14
  int v11; // eax
  int v12; // ebx
  unsigned __int64 v13; // rax
  __int64 v14; // rcx
  unsigned __int64 v15; // rax
  __int64 v16; // rcx
  int v17; // eax
  __int64 v18; // r8
  int v19; // eax
  __int64 v20; // rdx
  __int64 v21; // rcx
  int v22; // ebx
  unsigned __int64 v23; // rax
  __int64 v24; // rcx
  unsigned __int64 v25; // rax
  __int64 v26; // rcx
  int v27; // eax
  __int64 v28; // rbx
  const CLFS_LSN *v29; // r15
  CLFS_LSN *v30; // rbx
  CLFS_LSN v31; // rax
  __int64 v32; // r8
  __int64 v33; // r9
  int v34; // [rsp+20h] [rbp-98h]
  CLFS_LSN v35; // [rsp+70h] [rbp-48h] BYREF
  __int64 v36; // [rsp+78h] [rbp-40h] BYREF
  __int64 v37; // [rsp+80h] [rbp-38h] BYREF
  __int64 v38; // [rsp+88h] [rbp-30h] BYREF
  __int64 v39; // [rsp+D0h] [rbp+18h] BYREF

  v36 = 0LL;
  v10 = 0;
  if ( *(_DWORD *)(a3 + 64) < 0x94u )
    TxfRaiseBoundsCheckFailure();
  if ( (a2[2].offset.idxRecord & 0x1000) != 0 )
    return;
  if ( (*(_BYTE *)(a3 + 112) & 2) == 0 )
  {
    v11 = TxfOpenFileCheckId((__int64)a1, (__int64)a2, a3, a3 + 96, 0LL, 2, 0, 0LL, &v37, &v36);
    v12 = v11;
    if ( v11 < 0 )
    {
      if ( (a2[2].offset.idxRecord & 0x10) != 0 )
      {
        DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 32945, "Status", v11);
        if ( v12 == -1073741801
          || (v13 = (unsigned int)(v12 + 1073741697), (unsigned int)v13 <= 0x22)
          && (v14 = 0x408000001LL, _bittest64(&v14, v13)) )
        {
          ++*((_DWORD *)TxfData + 3);
        }
        else if ( v12 == -1072037845
               || v12 == -1073741202
               || v12 == -1073741435
               || v12 == -1073741496
               || (v15 = (unsigned int)(v12 + 1073741667), (unsigned int)v15 <= 0x23)
               && (v16 = 0x800000041LL, _bittest64(&v16, v15))
               || (unsigned int)(v12 + 1073741811) <= 0x15 && (v17 = 2097219, _bittest(&v17, v12 + 1073741811))
               || v12 == -2147483626
               || v12 == -1072037841 )
        {
          ++*((_DWORD *)TxfData + 4);
        }
        if ( (_BYTE)NtfsStatusDebugFlags )
        {
          v18 = 3244210LL;
LABEL_24:
          NtfsStatusTraceAndDebugInternal(0LL, 3221225730LL, v18);
          return;
        }
      }
      return;
    }
    v36 = *(_QWORD *)(v36 + 24);
  }
  v19 = TxfOpenFileCheckId((__int64)a1, (__int64)a2, a3, a3 + 80, 0LL, 2, *(_BYTE *)(a3 + 74) & 8, 0LL, &v38, &v39);
  v22 = v19;
  if ( v19 >= 0 )
  {
    v28 = v39;
    v29 = *(const CLFS_LSN **)(*(_QWORD *)(v39 + 24) + 168LL);
    if ( a6 )
    {
      if ( !TxfAlreadyWroteClr((__int64)a1, a2, *(_DWORD *)(a3 + 4), 1) )
        TxfLogModifySecurityRecord(
          (__int64)a1,
          (__int64)a2,
          65,
          (__int64)v29,
          0LL,
          *(_DWORD *)(a3 + 140),
          0,
          0LL,
          0LL,
          0LL,
          a3);
      v35 = a2[37];
      goto LABEL_56;
    }
    v30 = a5;
    if ( a5 )
    {
      if ( TxfShouldProcessRedoCancelBasedOnLsn(v21, v20, v29 + 28, a4, a5) )
      {
        v31 = *v30;
LABEL_49:
        v35 = v31;
        v28 = v39;
LABEL_56:
        v10 = 1;
LABEL_57:
        if ( v10 )
        {
          TxfDoModifySecurityWork(a1, v28, a3, 0, v36);
          TxfUpdateTxfDataAttributeMembers(
            (__int64)a1,
            (__int64)v29,
            v32,
            v33,
            v34,
            0,
            (v29->offset.cidContainer & 0x100000) == 0,
            &v35,
            0LL,
            0LL,
            0LL,
            0LL,
            0LL);
          NtfsCheckpointCurrentTransaction((__int64)a1);
        }
        return;
      }
    }
    else if ( ClfsLsnLess(v29 + 28, a4) )
    {
      v31 = *a4;
      goto LABEL_49;
    }
    v28 = v39;
    goto LABEL_57;
  }
  if ( (a2[2].offset.idxRecord & 0x10) != 0 )
  {
    DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 32993, "Status", v19);
    if ( v22 == -1073741801
      || (v23 = (unsigned int)(v22 + 1073741697), (unsigned int)v23 <= 0x22)
      && (v24 = 0x408000001LL, _bittest64(&v24, v23)) )
    {
      ++*((_DWORD *)TxfData + 3);
    }
    else if ( v22 == -1072037845
           || v22 == -1073741202
           || v22 == -1073741435
           || v22 == -1073741496
           || (v25 = (unsigned int)(v22 + 1073741667), (unsigned int)v25 <= 0x23)
           && (v26 = 0x800000041LL, _bittest64(&v26, v25))
           || (unsigned int)(v22 + 1073741811) <= 0x15 && (v27 = 2097219, _bittest(&v27, v22 + 1073741811))
           || v22 == -2147483626
           || v22 == -1072037841 )
    {
      ++*((_DWORD *)TxfData + 4);
    }
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v18 = 3244258LL;
      goto LABEL_24;
    }
  }
}
