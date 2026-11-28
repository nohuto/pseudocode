/*
 * XREFs of TxfRedoUndoFileRename @ 0x1C020F9D0
 * Callers:
 *     TxfProcessRedoCancelRecord @ 0x1C02094D8 (TxfProcessRedoCancelRecord.c)
 *     TxfTransDoNextRedo @ 0x1C0212D48 (TxfTransDoNextRedo.c)
 *     TxfTransDoNextUndo @ 0x1C02137C0 (TxfTransDoNextUndo.c)
 * Callees:
 *     NtfsPurgeFileRecordCache @ 0x1C000966C (NtfsPurgeFileRecordCache.c)
 *     NtfsCleanupIrpContext @ 0x1C000C1D0 (NtfsCleanupIrpContext.c)
 *     NtfsReleaseFcb @ 0x1C000C9D0 (NtfsReleaseFcb.c)
 *     TxfRaiseOnTempTransLock @ 0x1C002B9CC (TxfRaiseOnTempTransLock.c)
 *     __security_check_cookie @ 0x1C002E180 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfAlreadyWroteClr @ 0x1C00525BC (TxfAlreadyWroteClr.c)
 *     TxfDoTempTxLock @ 0x1C00527D4 (TxfDoTempTxLock.c)
 *     NtfsAcquireSharedVcb @ 0x1C00B5874 (NtfsAcquireSharedVcb.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0136338 (NtfsAcquireExclusiveVcb.c)
 *     TxfTransWriteLogArray @ 0x1C015E86C (TxfTransWriteLogArray.c)
 *     TxfOpenFileCheckId @ 0x1C01FDD5C (TxfOpenFileCheckId.c)
 *     TxfOpenByNameInParentWithHandle @ 0x1C0202750 (TxfOpenByNameInParentWithHandle.c)
 *     TxfDoAddRemoveNameOnAbortRecoveryCheck @ 0x1C0205DE8 (TxfDoAddRemoveNameOnAbortRecoveryCheck.c)
 *     TxfDoAddRemoveNameWork @ 0x1C0206224 (TxfDoAddRemoveNameWork.c)
 *     TxfRebuildNamespaceIsolationDuringRecovery @ 0x1C0209FE0 (TxfRebuildNamespaceIsolationDuringRecovery.c)
 *     TxfRebuildTxfStructuresForRecovery @ 0x1C020A780 (TxfRebuildTxfStructuresForRecovery.c)
 */

void __fastcall TxfRedoUndoFileRename(
        __int64 a1,
        __int64 a2,
        char a3,
        __int64 a4,
        CLFS_LSN *a5,
        CLFS_LSN *a6,
        HANDLE *a7,
        HANDLE *a8)
{
  __int64 v12; // r13
  int v13; // ebx
  __int64 v14; // r15
  __int64 v15; // r12
  NTSTATUS v16; // eax
  unsigned __int64 v17; // rax
  __int64 v18; // rcx
  unsigned __int64 v19; // rax
  __int64 v20; // rcx
  int v21; // eax
  int v22; // ecx
  int v23; // r8d
  NTSTATUS v24; // eax
  unsigned __int64 v25; // rax
  __int64 v26; // rcx
  unsigned __int64 v27; // rax
  __int64 v28; // rcx
  int v29; // eax
  __int64 v30; // rdx
  __int64 v31; // rax
  HANDLE *v32; // r15
  char v33; // dl
  __int64 v34; // r8
  char *v35; // rdx
  char v36; // r12
  __int64 v37; // r8
  char v38; // r15
  char *v39; // rdx
  char v40; // al
  __int64 v41; // rbx
  unsigned int v42; // ecx
  ULONGLONG v43; // rax
  int v44; // [rsp+28h] [rbp-190h]
  char v45; // [rsp+60h] [rbp-158h]
  char v46; // [rsp+61h] [rbp-157h] BYREF
  char v47; // [rsp+62h] [rbp-156h]
  char v48; // [rsp+63h] [rbp-155h]
  char v49; // [rsp+64h] [rbp-154h]
  char v50; // [rsp+65h] [rbp-153h]
  NTSTATUS Status; // [rsp+68h] [rbp-150h]
  int v52; // [rsp+6Ch] [rbp-14Ch]
  char v53; // [rsp+70h] [rbp-148h]
  __int64 ullOffset; // [rsp+78h] [rbp-140h] BYREF
  __int64 v55; // [rsp+80h] [rbp-138h] BYREF
  _QWORD *v56; // [rsp+88h] [rbp-130h] BYREF
  __int64 v57; // [rsp+90h] [rbp-128h] BYREF
  void *v58; // [rsp+98h] [rbp-120h] BYREF
  __int64 v59; // [rsp+A0h] [rbp-118h] BYREF
  __int64 v60; // [rsp+A8h] [rbp-110h]
  CLFS_LSN *v61; // [rsp+B0h] [rbp-108h]
  void *v62; // [rsp+B8h] [rbp-100h] BYREF
  HANDLE *v63; // [rsp+C0h] [rbp-F8h]
  CLFS_LSN *v64; // [rsp+C8h] [rbp-F0h]
  HANDLE *v65; // [rsp+D0h] [rbp-E8h]
  __int64 v66; // [rsp+D8h] [rbp-E0h]
  _OWORD v67[5]; // [rsp+E0h] [rbp-D8h] BYREF
  CLFS_WRITE_ENTRY v68; // [rsp+130h] [rbp-88h] BYREF
  __int64 v69; // [rsp+140h] [rbp-78h]
  int v70; // [rsp+148h] [rbp-70h]
  __int64 v71; // [rsp+150h] [rbp-68h]
  int v72; // [rsp+158h] [rbp-60h]
  __int64 v73; // [rsp+160h] [rbp-58h]
  unsigned int v74; // [rsp+168h] [rbp-50h]

  v47 = a3;
  v66 = a1;
  v64 = a6;
  v63 = a7;
  v65 = a8;
  v12 = 0LL;
  v13 = 0;
  v62 = 0LL;
  v58 = 0LL;
  v57 = 0LL;
  v59 = 0LL;
  v56 = 0LL;
  v55 = 0LL;
  v49 = 8;
  v50 = 8;
  v46 = 0;
  v48 = 0;
  v14 = 0LL;
  v15 = 0LL;
  if ( a3 || (v45 = 0, a6) )
    v45 = 1;
  if ( (*(_DWORD *)(a2 + 16) & 0x1000) != 0 )
  {
    TxfRebuildNamespaceIsolationDuringRecovery(a1, (PRTL_AVL_TABLE *)a2, a4, a4 + 168, 0LL, a4 + 184, 1);
    NtfsCleanupIrpContext(a1, 0LL);
    TxfRebuildNamespaceIsolationDuringRecovery(a1, (PRTL_AVL_TABLE *)a2, a4, a4 + 80, 0LL, a4 + 96, 0);
    return;
  }
  if ( a6 )
    a5 = a6;
  v61 = a5;
  TxfOpenFileCheckId(a1, a2, a4, a4 + 80, 0LL, 2, 0, 0LL, &v58, &v59);
  TxfOpenFileCheckId(a1, a2, a4, a4 + 168, 0LL, 2, 0, 0LL, &v62, &v57);
  if ( v57 )
    v60 = *(_QWORD *)(v57 + 24);
  else
    v60 = 0LL;
  if ( v59 )
  {
    v12 = *(_QWORD *)(v59 + 24);
    v16 = TxfOpenByNameInParentWithHandle(
            a1,
            a2,
            v58,
            (WCHAR *)(a4 + *(unsigned __int16 *)(a4 + 98)),
            *(_WORD *)(a4 + 96),
            v44,
            v63,
            (PVOID *)&v55);
    v13 = v16;
    Status = v16;
    if ( v16 < 0 && v16 != -1073741772 && v16 != -1073741766 && v16 != -1072103368 )
    {
      if ( v16 == -1073741801
        || (v17 = (unsigned int)(v16 + 1073741697), (unsigned int)v17 <= 0x22)
        && (v18 = 0x408000001LL, _bittest64(&v18, v17)) )
      {
        ++*((_DWORD *)TxfData + 3);
      }
      else if ( v13 == -1072037845
             || v13 == -1073741202
             || v13 == -1073741435
             || v13 == -1073741496
             || (v19 = (unsigned int)(v13 + 1073741667), (unsigned int)v19 <= 0x23)
             && (v20 = 0x800000041LL, _bittest64(&v20, v19))
             || (unsigned int)(v13 + 1073741811) <= 0x15 && (v21 = 2097219, _bittest(&v21, v13 + 1073741811))
             || v13 == -2147483626
             || v13 == -1072037841 )
      {
        ++*((_DWORD *)TxfData + 4);
      }
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, (unsigned int)Status, 3238436LL);
      ExRaiseStatus(Status);
    }
    if ( v55 )
      v14 = *(_QWORD *)(v55 + 24);
  }
  v22 = v13;
  LODWORD(v58) = v13;
  v52 = v13;
  v23 = v13;
  if ( v57 )
  {
    v24 = TxfOpenByNameInParentWithHandle(
            a1,
            a2,
            v62,
            (WCHAR *)(a4 + *(unsigned __int16 *)(a4 + 186)),
            *(_WORD *)(a4 + 184),
            v44,
            v65,
            (PVOID *)&v56);
    v13 = v24;
    Status = v24;
    if ( v24 < 0 && v24 != -1073741772 && v24 != -1073741766 && v24 != -1072103368 )
    {
      if ( v24 == -1073741801
        || (v25 = (unsigned int)(v24 + 1073741697), (unsigned int)v25 <= 0x22)
        && (v26 = 0x408000001LL, _bittest64(&v26, v25)) )
      {
        ++*((_DWORD *)TxfData + 3);
      }
      else if ( v13 == -1072037845
             || v13 == -1073741202
             || v13 == -1073741435
             || v13 == -1073741496
             || (v27 = (unsigned int)(v13 + 1073741667), (unsigned int)v27 <= 0x23)
             && (v28 = 0x800000041LL, _bittest64(&v28, v27))
             || (unsigned int)(v13 + 1073741811) <= 0x15 && (v29 = 2097219, _bittest(&v29, v13 + 1073741811))
             || v13 == -2147483626
             || v13 == -1072037841 )
      {
        ++*((_DWORD *)TxfData + 4);
      }
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, (unsigned int)Status, 3238473LL);
      ExRaiseStatus(Status);
    }
    if ( v56 )
      v15 = v56[3];
    v22 = (int)v58;
    v23 = (int)v58;
  }
  if ( v55 )
  {
    v52 = v22;
    if ( v56 )
    {
      v30 = *(_QWORD *)(*(_QWORD *)(v55 + 32) + 72LL);
      v31 = v56[4];
      v52 = v23;
      if ( v30 == *(_QWORD *)(v31 + 72) )
      {
        NtfsPurgeFileRecordCache(a1);
        *(_DWORD *)(a1 + 4) |= 0x200u;
        v32 = v63;
        ZwClose(*v63);
        *(_DWORD *)(a1 + 4) &= ~0x200u;
        *v32 = 0LL;
        v55 = 0LL;
        v14 = 0LL;
        v52 = -1073741772;
      }
    }
  }
  v33 = v45;
  if ( v60 && v12 )
  {
    if ( v45 )
    {
      if ( v14 || !v15 )
        goto LABEL_82;
    }
    else if ( !v14 || v15 )
    {
      goto LABEL_82;
    }
    v48 = 1;
    if ( v60 == v12 && (v14 && *(_DWORD *)(v14 + 240) == 128 || v15 && *(_DWORD *)(v15 + 240) == 128) )
      NtfsAcquireSharedVcb(a1, *(_QWORD *)(a1 + 64), 1);
    else
      NtfsAcquireExclusiveVcb(a1, *(_QWORD *)(a1 + 64), 1);
    v46 = 1;
    v33 = v45;
  }
LABEL_82:
  if ( v59 )
  {
    if ( v15 && (*(_DWORD *)(*(_QWORD *)(v15 + 168) + 4LL) & 0x40000) != 0 )
      v34 = (__int64)v56;
    else
      v34 = 0LL;
    if ( v33 )
      v35 = (char *)TxfData + 160;
    else
      v35 = (char *)TxfData + 192;
    v36 = TxfDoAddRemoveNameOnAbortRecoveryCheck(
            a1,
            v35,
            v52,
            v59,
            v34,
            v55,
            (_QWORD *)(a4 + 8),
            v61,
            v47,
            v64 != 0LL,
            &v46);
    v53 = v36;
    if ( !v48 )
    {
      if ( v14 && ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v14 + 168) + 96LL) + 64LL)) )
        NtfsReleaseFcb(a1, *(_QWORD *)(v14 + 168));
      if ( v12 && ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v12 + 168) + 96LL) + 64LL)) )
        NtfsReleaseFcb(a1, *(_QWORD *)(v12 + 168));
    }
  }
  else
  {
    v36 = v49;
  }
  if ( v57 )
  {
    if ( v14 && (*(_DWORD *)(*(_QWORD *)(v14 + 168) + 4LL) & 0x40000) != 0 )
      v37 = v55;
    else
      v37 = 0LL;
    v38 = v45;
    if ( v45 )
      v39 = (char *)TxfData + 192;
    else
      v39 = (char *)TxfData + 160;
    v40 = TxfDoAddRemoveNameOnAbortRecoveryCheck(
            a1,
            v39,
            v13,
            v57,
            v37,
            (__int64)v56,
            (_QWORD *)(a4 + 8),
            v61,
            v47,
            v64 != 0LL,
            &v46);
  }
  else
  {
    v38 = v45;
    v40 = v50;
  }
  if ( v40 != v36 || v36 == 2 || v47 && v36 != 4 )
  {
    DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 27353, "Status", -1073741566);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 3238618LL);
    ExRaiseStatus(-1073741566);
  }
  if ( v36 == 8 )
    goto LABEL_133;
  v41 = v60;
  if ( !*(_QWORD *)(*(_QWORD *)(v60 + 168) + 304LL) )
    TxfRebuildTxfStructuresForRecovery(a1, v60, a2, 0LL);
  if ( !*(_QWORD *)(*(_QWORD *)(v12 + 168) + 304LL) )
    TxfRebuildTxfStructuresForRecovery(a1, v12, a2, 0LL);
  if ( v47 )
  {
    if ( !TxfAlreadyWroteClr(a1, (const CLFS_LSN *)a2, 4, 1) )
    {
      TxfRaiseOnTempTransLock(a1, *(_QWORD *)(v12 + 168));
      if ( v12 != v41 )
        TxfRaiseOnTempTransLock(a1, *(_QWORD *)(v41 + 168));
      v67[0] = *(_OWORD *)a4;
      v67[1] = *(_OWORD *)(a4 + 16);
      v67[2] = *(_OWORD *)(a4 + 32);
      v67[3] = *(_OWORD *)(a4 + 48);
      v67[4] = *(_OWORD *)(a4 + 64);
      LOWORD(v67[0]) = 65;
      v68.Buffer = v67;
      v68.ByteLength = 80;
      v69 = a4 + 168;
      v70 = 88;
      v71 = a4 + 80;
      v72 = 88;
      v73 = a4 + 256;
      v42 = *(_DWORD *)(a4 + 68);
      v74 = v42 - 256;
      if ( v42 <= 0x100 )
      {
        DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 27466, "Status", -1073741566);
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 3238731LL);
        ExRaiseStatus(-1073741566);
      }
      ullOffset = TxfTransWriteLogArray(
                    a2,
                    &v68,
                    4u,
                    ~(unsigned __int8)(*(_DWORD *)(a2 + 16) >> 3) & 4,
                    a1,
                    0,
                    1,
                    0,
                    0LL).ullOffset;
      TxfDoTempTxLock(*(_QWORD *)(*(_QWORD *)(v41 + 168) + 304LL), (_QWORD *)(a2 + 336));
      if ( v12 != v41 )
        TxfDoTempTxLock(*(_QWORD *)(*(_QWORD *)(v12 + 168) + 304LL), (_QWORD *)(a2 + 344));
      goto LABEL_130;
    }
    v43 = *(_QWORD *)(a2 + 296);
  }
  else
  {
    v43 = v61->ullOffset;
  }
  ullOffset = v43;
LABEL_130:
  if ( v38 )
    TxfDoAddRemoveNameWork(a1, a2, a4, (_WORD *)(a4 + 184), a4 + 96, v44, &ullOffset, v57, v59, (__int64)v56, 0LL);
  else
    TxfDoAddRemoveNameWork(a1, a2, a4, (_WORD *)(a4 + 96), a4 + 184, v44, &ullOffset, v59, v57, v55, 0LL);
LABEL_133:
  if ( v46 )
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 64) + 2232LL));
}
