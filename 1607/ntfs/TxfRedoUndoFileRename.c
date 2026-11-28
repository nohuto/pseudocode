/*
 * XREFs of TxfRedoUndoFileRename @ 0x1C01F0448
 * Callers:
 *     TxfProcessRedoCancelRecord @ 0x1C01E9F6C (TxfProcessRedoCancelRecord.c)
 *     TxfTransDoNextRedo @ 0x1C01F4E70 (TxfTransDoNextRedo.c)
 *     TxfTransDoNextUndo @ 0x1C01F58D4 (TxfTransDoNextUndo.c)
 * Callees:
 *     NtfsPurgeFileRecordCache @ 0x1C0003F54 (NtfsPurgeFileRecordCache.c)
 *     NtfsReleaseFcb @ 0x1C000CF30 (NtfsReleaseFcb.c)
 *     NtfsCleanupIrpContext @ 0x1C000DA30 (NtfsCleanupIrpContext.c)
 *     __security_check_cookie @ 0x1C00272A0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfAlreadyWroteClr @ 0x1C004D954 (TxfAlreadyWroteClr.c)
 *     TxfDoTempTxLock @ 0x1C004DB84 (TxfDoTempTxLock.c)
 *     TxfRaiseOnTempTransLock @ 0x1C004E8C0 (TxfRaiseOnTempTransLock.c)
 *     NtfsAcquireSharedVcb @ 0x1C00ABADC (NtfsAcquireSharedVcb.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0114EE0 (NtfsAcquireExclusiveVcb.c)
 *     TxfOpenFileCheckId @ 0x1C01DBF00 (TxfOpenFileCheckId.c)
 *     TxfOpenByNameInParentWithHandle @ 0x1C01E2A4C (TxfOpenByNameInParentWithHandle.c)
 *     TxfDoAddRemoveNameOnAbortRecoveryCheck @ 0x1C01E638C (TxfDoAddRemoveNameOnAbortRecoveryCheck.c)
 *     TxfDoAddRemoveNameWork @ 0x1C01E67B4 (TxfDoAddRemoveNameWork.c)
 *     TxfRebuildNamespaceIsolationDuringRecovery @ 0x1C01EAA44 (TxfRebuildNamespaceIsolationDuringRecovery.c)
 *     TxfRebuildTxfStructuresForRecovery @ 0x1C01EB1E0 (TxfRebuildTxfStructuresForRecovery.c)
 *     TxfTransWriteLogArray @ 0x1C01F8DA8 (TxfTransWriteLogArray.c)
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
  NTSTATUS v22; // eax
  unsigned __int64 v23; // rax
  __int64 v24; // rcx
  unsigned __int64 v25; // rax
  __int64 v26; // rcx
  int v27; // eax
  HANDLE *v28; // r15
  char v29; // dl
  __int64 v30; // rcx
  char *v31; // rdx
  char v32; // r12
  __int64 v33; // rcx
  char *v34; // rdx
  char v35; // r15
  char v36; // al
  __int64 v37; // r15
  unsigned int v38; // ecx
  int v39; // r9d
  ULONGLONG ullOffset; // rax
  int v41; // [rsp+28h] [rbp-190h]
  char v42; // [rsp+60h] [rbp-158h]
  char v43; // [rsp+61h] [rbp-157h] BYREF
  char v44; // [rsp+62h] [rbp-156h]
  char v45; // [rsp+63h] [rbp-155h]
  char v46; // [rsp+64h] [rbp-154h]
  char v47; // [rsp+65h] [rbp-153h]
  NTSTATUS Status; // [rsp+68h] [rbp-150h]
  __int64 v49; // [rsp+70h] [rbp-148h] BYREF
  char v50; // [rsp+78h] [rbp-140h]
  __int64 v51; // [rsp+80h] [rbp-138h] BYREF
  _QWORD *v52; // [rsp+88h] [rbp-130h] BYREF
  __int64 v53; // [rsp+90h] [rbp-128h] BYREF
  __int64 v54; // [rsp+98h] [rbp-120h] BYREF
  __int64 v55; // [rsp+A0h] [rbp-118h]
  CLFS_LSN *v56; // [rsp+A8h] [rbp-110h]
  void *v57; // [rsp+B0h] [rbp-108h] BYREF
  void *v58; // [rsp+B8h] [rbp-100h] BYREF
  HANDLE *v59; // [rsp+C0h] [rbp-F8h]
  CLFS_LSN *v60; // [rsp+C8h] [rbp-F0h]
  HANDLE *v61; // [rsp+D0h] [rbp-E8h]
  __int64 v62; // [rsp+D8h] [rbp-E0h]
  _OWORD v63[5]; // [rsp+E0h] [rbp-D8h] BYREF
  _OWORD *v64; // [rsp+130h] [rbp-88h] BYREF
  int v65; // [rsp+138h] [rbp-80h]
  __int64 v66; // [rsp+140h] [rbp-78h]
  int v67; // [rsp+148h] [rbp-70h]
  __int64 v68; // [rsp+150h] [rbp-68h]
  int v69; // [rsp+158h] [rbp-60h]
  __int64 v70; // [rsp+160h] [rbp-58h]
  unsigned int v71; // [rsp+168h] [rbp-50h]

  v44 = a3;
  v62 = a1;
  v60 = a6;
  v59 = a7;
  v61 = a8;
  v12 = 0LL;
  v13 = 0;
  LODWORD(v49) = 0;
  v58 = 0LL;
  v57 = 0LL;
  v53 = 0LL;
  v54 = 0LL;
  v52 = 0LL;
  v51 = 0LL;
  v46 = 8;
  v47 = 8;
  v43 = 0;
  v45 = 0;
  v14 = 0LL;
  v15 = 0LL;
  if ( a3 || (v42 = 0, a6) )
    v42 = 1;
  if ( (*(_DWORD *)(a2 + 16) & 0x1000) != 0 )
  {
    TxfRebuildNamespaceIsolationDuringRecovery(a1, (PRTL_AVL_TABLE *)a2, a4, a4 + 168, 0LL, a4 + 184, 1);
    NtfsCleanupIrpContext(a1, 0LL);
    TxfRebuildNamespaceIsolationDuringRecovery(a1, (PRTL_AVL_TABLE *)a2, a4, a4 + 80, 0LL, a4 + 96, 0);
    return;
  }
  if ( a6 )
    a5 = a6;
  v56 = a5;
  TxfOpenFileCheckId(a1, a2, a4, a4 + 80, 0LL, 2, 0, 0LL, &v57, &v54);
  TxfOpenFileCheckId(a1, a2, a4, a4 + 168, 0LL, 2, 0, 0LL, &v58, &v53);
  if ( v53 )
    v55 = *(_QWORD *)(v53 + 24);
  else
    v55 = 0LL;
  if ( v54 )
  {
    v12 = *(_QWORD *)(v54 + 24);
    v16 = TxfOpenByNameInParentWithHandle(
            a1,
            a2,
            v57,
            (WCHAR *)(a4 + *(unsigned __int16 *)(a4 + 98)),
            *(_WORD *)(a4 + 96),
            v41,
            v59,
            (PVOID *)&v51);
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
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, Status, 3238501LL);
      ExRaiseStatus(Status);
    }
    if ( v51 )
      v14 = *(_QWORD *)(v51 + 24);
    LODWORD(v49) = v16;
  }
  if ( v53 )
  {
    v22 = TxfOpenByNameInParentWithHandle(
            a1,
            a2,
            v58,
            (WCHAR *)(a4 + *(unsigned __int16 *)(a4 + 186)),
            *(_WORD *)(a4 + 184),
            v41,
            v61,
            (PVOID *)&v52);
    v13 = v22;
    Status = v22;
    if ( v22 < 0 && v22 != -1073741772 && v22 != -1073741766 && v22 != -1072103368 )
    {
      if ( v22 == -1073741801
        || (v23 = (unsigned int)(v22 + 1073741697), (unsigned int)v23 <= 0x22)
        && (v24 = 0x408000001LL, _bittest64(&v24, v23)) )
      {
        ++*((_DWORD *)TxfData + 3);
      }
      else if ( v13 == -1072037845
             || v13 == -1073741202
             || v13 == -1073741435
             || v13 == -1073741496
             || (v25 = (unsigned int)(v13 + 1073741667), (unsigned int)v25 <= 0x23)
             && (v26 = 0x800000041LL, _bittest64(&v26, v25))
             || (unsigned int)(v13 + 1073741811) <= 0x15 && (v27 = 2097219, _bittest(&v27, v13 + 1073741811))
             || v13 == -2147483626
             || v13 == -1072037841 )
      {
        ++*((_DWORD *)TxfData + 4);
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, Status, 3238538LL);
      ExRaiseStatus(Status);
    }
    if ( v52 )
      v15 = v52[3];
  }
  if ( v51 && v52 && *(_QWORD *)(*(_QWORD *)(v51 + 32) + 72LL) == *(_QWORD *)(v52[4] + 72LL) )
  {
    NtfsPurgeFileRecordCache(a1);
    *(_DWORD *)(a1 + 4) |= 0x200u;
    v28 = v59;
    ZwClose(*v59);
    *(_DWORD *)(a1 + 4) &= ~0x200u;
    *v28 = 0LL;
    v51 = 0LL;
    v14 = 0LL;
    LODWORD(v49) = -1073741772;
  }
  v29 = v42;
  if ( v55 && v12 )
  {
    if ( v42 )
    {
      if ( v14 || !v15 )
        goto LABEL_82;
    }
    else if ( !v14 || v15 )
    {
      goto LABEL_82;
    }
    v45 = 1;
    if ( v55 == v12 && (v14 && *(_DWORD *)(v14 + 240) == 128 || v15 && *(_DWORD *)(v15 + 240) == 128) )
      NtfsAcquireSharedVcb(a1, *(struct _ERESOURCE **)(a1 + 64), 1);
    else
      NtfsAcquireExclusiveVcb(a1, *(struct _ERESOURCE **)(a1 + 64), 1);
    v43 = 1;
    v29 = v42;
  }
LABEL_82:
  if ( v54 )
  {
    if ( v15 && (*(_DWORD *)(*(_QWORD *)(v15 + 168) + 4LL) & 0x40000) != 0 )
      v30 = (__int64)v52;
    else
      v30 = 0LL;
    if ( v29 )
      v31 = (char *)TxfData + 160;
    else
      v31 = (char *)TxfData + 192;
    v32 = TxfDoAddRemoveNameOnAbortRecoveryCheck(
            a1,
            v31,
            v49,
            v54,
            v30,
            v51,
            (_QWORD *)(a4 + 8),
            v56,
            v44,
            v60 != 0LL,
            &v43);
    v50 = v32;
    if ( !v45 )
    {
      if ( v14 && ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v14 + 168) + 96LL) + 64LL)) )
        NtfsReleaseFcb(a1, *(_QWORD *)(v14 + 168));
      if ( v12 && ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v12 + 168) + 96LL) + 64LL)) )
        NtfsReleaseFcb(a1, *(_QWORD *)(v12 + 168));
    }
  }
  else
  {
    v32 = v46;
  }
  if ( v53 )
  {
    if ( v14 && (*(_DWORD *)(*(_QWORD *)(v14 + 168) + 4LL) & 0x40000) != 0 )
      v33 = v51;
    else
      v33 = 0LL;
    if ( v42 )
      v34 = (char *)TxfData + 192;
    else
      v34 = (char *)TxfData + 160;
    v35 = v44;
    v36 = TxfDoAddRemoveNameOnAbortRecoveryCheck(
            a1,
            v34,
            v13,
            v53,
            v33,
            (__int64)v52,
            (_QWORD *)(a4 + 8),
            v56,
            v44,
            v60 != 0LL,
            &v43);
  }
  else
  {
    v35 = v44;
    v36 = v47;
  }
  if ( v36 != v32 || v32 == 2 || v35 && v32 != 4 )
  {
    DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 27418, "Status", -1073741566);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 3238683LL);
    ExRaiseStatus(-1073741566);
  }
  if ( v32 == 8 )
    goto LABEL_135;
  v37 = v55;
  if ( !*(_QWORD *)(*(_QWORD *)(v55 + 168) + 296LL) )
    TxfRebuildTxfStructuresForRecovery(a1, v55, a2, 0LL);
  if ( !*(_QWORD *)(*(_QWORD *)(v12 + 168) + 296LL) )
    TxfRebuildTxfStructuresForRecovery(a1, v12, a2, 0LL);
  if ( v44 )
  {
    if ( !TxfAlreadyWroteClr(a1, (const CLFS_LSN *)a2, 4, 1) )
    {
      TxfRaiseOnTempTransLock(a1, *(_QWORD *)(v12 + 168));
      if ( v12 != v37 )
        TxfRaiseOnTempTransLock(a1, *(_QWORD *)(v37 + 168));
      v63[0] = *(_OWORD *)a4;
      v63[1] = *(_OWORD *)(a4 + 16);
      v63[2] = *(_OWORD *)(a4 + 32);
      v63[3] = *(_OWORD *)(a4 + 48);
      v63[4] = *(_OWORD *)(a4 + 64);
      LOWORD(v63[0]) = 65;
      v64 = v63;
      v65 = 80;
      v66 = a4 + 168;
      v67 = 88;
      v68 = a4 + 80;
      v69 = 88;
      v70 = a4 + 256;
      v38 = *(_DWORD *)(a4 + 68);
      v71 = v38 - 256;
      if ( v38 <= 0x100 )
      {
        DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 27531, "Status", -1073741566);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 3238796LL);
        ExRaiseStatus(-1073741566);
      }
      v39 = 0;
      if ( (*(_BYTE *)(a2 + 16) & 0x20) == 0 )
        v39 = 4;
      v49 = TxfTransWriteLogArray(a2, (unsigned int)&v64, 4, v39, a1, 0, 1, 0, 0LL);
      TxfDoTempTxLock(*(_QWORD *)(*(_QWORD *)(v37 + 168) + 296LL), (_QWORD *)(a2 + 336));
      if ( v12 != v37 )
        TxfDoTempTxLock(*(_QWORD *)(*(_QWORD *)(v12 + 168) + 296LL), (_QWORD *)(a2 + 344));
      goto LABEL_132;
    }
    ullOffset = *(_QWORD *)(a2 + 296);
  }
  else
  {
    ullOffset = v56->ullOffset;
  }
  v49 = ullOffset;
LABEL_132:
  if ( v42 )
    TxfDoAddRemoveNameWork(a1, a2, a4, (_WORD *)(a4 + 184), a4 + 96, v41, (__int64)&v49, v53, v54, (__int64)v52, 0LL);
  else
    TxfDoAddRemoveNameWork(a1, a2, a4, (_WORD *)(a4 + 96), a4 + 184, v41, (__int64)&v49, v54, v53, v51, 0LL);
LABEL_135:
  if ( v43 )
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 64) + 2184LL));
}
