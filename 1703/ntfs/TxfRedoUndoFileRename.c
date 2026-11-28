/*
 * XREFs of TxfRedoUndoFileRename @ 0x1C0200CC4
 * Callers:
 *     TxfProcessRedoCancelRecord @ 0x1C01FA7D8 (TxfProcessRedoCancelRecord.c)
 *     TxfTransDoNextRedo @ 0x1C020403C (TxfTransDoNextRedo.c)
 *     TxfTransDoNextUndo @ 0x1C0204AB4 (TxfTransDoNextUndo.c)
 * Callees:
 *     NtfsPurgeFileRecordCache @ 0x1C0007B34 (NtfsPurgeFileRecordCache.c)
 *     NtfsCleanupIrpContext @ 0x1C0009F90 (NtfsCleanupIrpContext.c)
 *     NtfsReleaseFcb @ 0x1C000AEC0 (NtfsReleaseFcb.c)
 *     TxfRaiseOnTempTransLock @ 0x1C0028B98 (TxfRaiseOnTempTransLock.c)
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     TxfAlreadyWroteClr @ 0x1C004F0FC (TxfAlreadyWroteClr.c)
 *     TxfDoTempTxLock @ 0x1C004F314 (TxfDoTempTxLock.c)
 *     NtfsAcquireSharedVcb @ 0x1C00B13C8 (NtfsAcquireSharedVcb.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C010C5F4 (NtfsAcquireExclusiveVcb.c)
 *     TxfTransWriteLogArray @ 0x1C0150718 (TxfTransWriteLogArray.c)
 *     TxfOpenFileCheckId @ 0x1C01EEF18 (TxfOpenFileCheckId.c)
 *     TxfOpenByNameInParentWithHandle @ 0x1C01F3970 (TxfOpenByNameInParentWithHandle.c)
 *     TxfDoAddRemoveNameOnAbortRecoveryCheck @ 0x1C01F6F5C (TxfDoAddRemoveNameOnAbortRecoveryCheck.c)
 *     TxfDoAddRemoveNameWork @ 0x1C01F738C (TxfDoAddRemoveNameWork.c)
 *     TxfRebuildNamespaceIsolationDuringRecovery @ 0x1C01FB2DC (TxfRebuildNamespaceIsolationDuringRecovery.c)
 *     TxfRebuildTxfStructuresForRecovery @ 0x1C01FBA7C (TxfRebuildTxfStructuresForRecovery.c)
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
  __int64 v16; // r8
  NTSTATUS v17; // eax
  unsigned __int64 v18; // rax
  __int64 v19; // rcx
  unsigned __int64 v20; // rax
  __int64 v21; // rcx
  int v22; // eax
  int v23; // ecx
  int v24; // r8d
  NTSTATUS v25; // eax
  unsigned __int64 v26; // rax
  __int64 v27; // rcx
  unsigned __int64 v28; // rax
  __int64 v29; // rcx
  int v30; // eax
  __int64 v31; // rdx
  __int64 v32; // rax
  HANDLE *v33; // r15
  char v34; // dl
  __int64 v35; // rcx
  char *v36; // rdx
  char v37; // r12
  __int64 v38; // r8
  __int64 v39; // r8
  __int64 v40; // rcx
  char v41; // r15
  char *v42; // rdx
  char v43; // al
  __int64 v44; // rbx
  unsigned int v45; // ecx
  ULONGLONG v46; // rax
  int v47; // [rsp+28h] [rbp-190h]
  char v48; // [rsp+60h] [rbp-158h]
  char v49; // [rsp+61h] [rbp-157h] BYREF
  char v50; // [rsp+62h] [rbp-156h]
  char v51; // [rsp+63h] [rbp-155h]
  char v52; // [rsp+64h] [rbp-154h]
  char v53; // [rsp+65h] [rbp-153h]
  NTSTATUS Status; // [rsp+68h] [rbp-150h]
  int v55; // [rsp+6Ch] [rbp-14Ch]
  char v56; // [rsp+70h] [rbp-148h]
  __int64 ullOffset; // [rsp+78h] [rbp-140h] BYREF
  __int64 v58; // [rsp+80h] [rbp-138h] BYREF
  _QWORD *v59; // [rsp+88h] [rbp-130h] BYREF
  __int64 v60; // [rsp+90h] [rbp-128h] BYREF
  void *v61; // [rsp+98h] [rbp-120h] BYREF
  __int64 v62; // [rsp+A0h] [rbp-118h] BYREF
  __int64 v63; // [rsp+A8h] [rbp-110h]
  CLFS_LSN *v64; // [rsp+B0h] [rbp-108h]
  void *v65; // [rsp+B8h] [rbp-100h] BYREF
  HANDLE *v66; // [rsp+C0h] [rbp-F8h]
  CLFS_LSN *v67; // [rsp+C8h] [rbp-F0h]
  HANDLE *v68; // [rsp+D0h] [rbp-E8h]
  __int64 v69; // [rsp+D8h] [rbp-E0h]
  _OWORD v70[5]; // [rsp+E0h] [rbp-D8h] BYREF
  CLFS_WRITE_ENTRY v71; // [rsp+130h] [rbp-88h] BYREF
  __int64 v72; // [rsp+140h] [rbp-78h]
  int v73; // [rsp+148h] [rbp-70h]
  __int64 v74; // [rsp+150h] [rbp-68h]
  int v75; // [rsp+158h] [rbp-60h]
  __int64 v76; // [rsp+160h] [rbp-58h]
  unsigned int v77; // [rsp+168h] [rbp-50h]

  v50 = a3;
  v69 = a1;
  v67 = a6;
  v66 = a7;
  v68 = a8;
  v12 = 0LL;
  v13 = 0;
  v65 = 0LL;
  v61 = 0LL;
  v60 = 0LL;
  v62 = 0LL;
  v59 = 0LL;
  v58 = 0LL;
  v52 = 8;
  v53 = 8;
  v49 = 0;
  v51 = 0;
  v14 = 0LL;
  v15 = 0LL;
  if ( a3 || (v48 = 0, a6) )
    v48 = 1;
  if ( (*(_DWORD *)(a2 + 16) & 0x1000) != 0 )
  {
    TxfRebuildNamespaceIsolationDuringRecovery(a1, (PRTL_AVL_TABLE *)a2, a4, a4 + 168, 0LL, a4 + 184, 1);
    NtfsCleanupIrpContext(a1, 0LL, v16);
    TxfRebuildNamespaceIsolationDuringRecovery(a1, (PRTL_AVL_TABLE *)a2, a4, a4 + 80, 0LL, a4 + 96, 0);
    return;
  }
  if ( a6 )
    a5 = a6;
  v64 = a5;
  TxfOpenFileCheckId(a1, a2, a4, a4 + 80, 0LL, 2, 0, 0LL, &v61, &v62);
  TxfOpenFileCheckId(a1, a2, a4, a4 + 168, 0LL, 2, 0, 0LL, &v65, &v60);
  if ( v60 )
    v63 = *(_QWORD *)(v60 + 24);
  else
    v63 = 0LL;
  if ( v62 )
  {
    v12 = *(_QWORD *)(v62 + 24);
    v17 = TxfOpenByNameInParentWithHandle(
            a1,
            a2,
            v61,
            (WCHAR *)(a4 + *(unsigned __int16 *)(a4 + 98)),
            *(_WORD *)(a4 + 96),
            v47,
            v66,
            (PVOID *)&v58);
    v13 = v17;
    Status = v17;
    if ( v17 < 0 && v17 != -1073741772 && v17 != -1073741766 && v17 != -1072103368 )
    {
      if ( v17 == -1073741801
        || (v18 = (unsigned int)(v17 + 1073741697), (unsigned int)v18 <= 0x22)
        && (v19 = 0x408000001LL, _bittest64(&v19, v18)) )
      {
        ++*((_DWORD *)TxfData + 3);
      }
      else if ( v13 == -1072037845
             || v13 == -1073741202
             || v13 == -1073741435
             || v13 == -1073741496
             || (v20 = (unsigned int)(v13 + 1073741667), (unsigned int)v20 <= 0x23)
             && (v21 = 0x800000041LL, _bittest64(&v21, v20))
             || (unsigned int)(v13 + 1073741811) <= 0x15 && (v22 = 2097219, _bittest(&v22, v13 + 1073741811))
             || v13 == -2147483626
             || v13 == -1072037841 )
      {
        ++*((_DWORD *)TxfData + 4);
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, Status, 3238434LL);
      ExRaiseStatus(Status);
    }
    if ( v58 )
      v14 = *(_QWORD *)(v58 + 24);
  }
  v23 = v13;
  LODWORD(v61) = v13;
  v55 = v13;
  v24 = v13;
  if ( v60 )
  {
    v25 = TxfOpenByNameInParentWithHandle(
            a1,
            a2,
            v65,
            (WCHAR *)(a4 + *(unsigned __int16 *)(a4 + 186)),
            *(_WORD *)(a4 + 184),
            v47,
            v68,
            (PVOID *)&v59);
    v13 = v25;
    Status = v25;
    if ( v25 < 0 && v25 != -1073741772 && v25 != -1073741766 && v25 != -1072103368 )
    {
      if ( v25 == -1073741801
        || (v26 = (unsigned int)(v25 + 1073741697), (unsigned int)v26 <= 0x22)
        && (v27 = 0x408000001LL, _bittest64(&v27, v26)) )
      {
        ++*((_DWORD *)TxfData + 3);
      }
      else if ( v13 == -1072037845
             || v13 == -1073741202
             || v13 == -1073741435
             || v13 == -1073741496
             || (v28 = (unsigned int)(v13 + 1073741667), (unsigned int)v28 <= 0x23)
             && (v29 = 0x800000041LL, _bittest64(&v29, v28))
             || (unsigned int)(v13 + 1073741811) <= 0x15 && (v30 = 2097219, _bittest(&v30, v13 + 1073741811))
             || v13 == -2147483626
             || v13 == -1072037841 )
      {
        ++*((_DWORD *)TxfData + 4);
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, Status, 3238471LL);
      ExRaiseStatus(Status);
    }
    if ( v59 )
      v15 = v59[3];
    v23 = (int)v61;
    v24 = (int)v61;
  }
  if ( v58 )
  {
    v55 = v23;
    if ( v59 )
    {
      v31 = *(_QWORD *)(*(_QWORD *)(v58 + 32) + 72LL);
      v32 = v59[4];
      v55 = v24;
      if ( v31 == *(_QWORD *)(v32 + 72) )
      {
        NtfsPurgeFileRecordCache(a1);
        *(_DWORD *)(a1 + 4) |= 0x200u;
        v33 = v66;
        ZwClose(*v66);
        *(_DWORD *)(a1 + 4) &= ~0x200u;
        *v33 = 0LL;
        v58 = 0LL;
        v14 = 0LL;
        v55 = -1073741772;
      }
    }
  }
  v34 = v48;
  if ( v63 && v12 )
  {
    if ( v48 )
    {
      if ( v14 || !v15 )
        goto LABEL_82;
    }
    else if ( !v14 || v15 )
    {
      goto LABEL_82;
    }
    v51 = 1;
    if ( v63 == v12 && (v14 && *(_DWORD *)(v14 + 240) == 128 || v15 && *(_DWORD *)(v15 + 240) == 128) )
      NtfsAcquireSharedVcb(a1, *(_QWORD *)(a1 + 64), 1);
    else
      NtfsAcquireExclusiveVcb(a1, *(_QWORD *)(a1 + 64), 1);
    v49 = 1;
    v34 = v48;
  }
LABEL_82:
  if ( v62 )
  {
    if ( v15 && (*(_DWORD *)(*(_QWORD *)(v15 + 168) + 4LL) & 0x40000) != 0 )
      v35 = (__int64)v59;
    else
      v35 = 0LL;
    if ( v34 )
      v36 = (char *)TxfData + 160;
    else
      v36 = (char *)TxfData + 192;
    v37 = TxfDoAddRemoveNameOnAbortRecoveryCheck(
            a1,
            v36,
            v55,
            v62,
            v35,
            v58,
            (_QWORD *)(a4 + 8),
            v64,
            v50,
            v67 != 0LL,
            &v49);
    v56 = v37;
    if ( !v51 )
    {
      if ( v14 && ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v14 + 168) + 96LL) + 64LL)) )
        NtfsReleaseFcb(a1, *(_QWORD *)(v14 + 168), v38);
      if ( v12 && ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v12 + 168) + 96LL) + 64LL)) )
        NtfsReleaseFcb(a1, *(_QWORD *)(v12 + 168), v39);
    }
  }
  else
  {
    v37 = v52;
  }
  if ( v60 )
  {
    if ( v14 && (*(_DWORD *)(*(_QWORD *)(v14 + 168) + 4LL) & 0x40000) != 0 )
      v40 = v58;
    else
      v40 = 0LL;
    v41 = v48;
    if ( v48 )
      v42 = (char *)TxfData + 192;
    else
      v42 = (char *)TxfData + 160;
    v43 = TxfDoAddRemoveNameOnAbortRecoveryCheck(
            a1,
            v42,
            v13,
            v60,
            v40,
            (__int64)v59,
            (_QWORD *)(a4 + 8),
            v64,
            v50,
            v67 != 0LL,
            &v49);
  }
  else
  {
    v41 = v48;
    v43 = v53;
  }
  if ( v43 != v37 || v37 == 2 || v50 && v37 != 4 )
  {
    DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 27351, "Status", -1073741566);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 3238616LL);
    ExRaiseStatus(-1073741566);
  }
  if ( v37 == 8 )
    goto LABEL_133;
  v44 = v63;
  if ( !*(_QWORD *)(*(_QWORD *)(v63 + 168) + 304LL) )
    TxfRebuildTxfStructuresForRecovery(a1, v63, a2, 0LL);
  if ( !*(_QWORD *)(*(_QWORD *)(v12 + 168) + 304LL) )
    TxfRebuildTxfStructuresForRecovery(a1, v12, a2, 0LL);
  if ( v50 )
  {
    if ( !TxfAlreadyWroteClr(a1, (const CLFS_LSN *)a2, 4, 1) )
    {
      TxfRaiseOnTempTransLock(a1, *(_QWORD *)(v12 + 168));
      if ( v12 != v44 )
        TxfRaiseOnTempTransLock(a1, *(_QWORD *)(v44 + 168));
      v70[0] = *(_OWORD *)a4;
      v70[1] = *(_OWORD *)(a4 + 16);
      v70[2] = *(_OWORD *)(a4 + 32);
      v70[3] = *(_OWORD *)(a4 + 48);
      v70[4] = *(_OWORD *)(a4 + 64);
      LOWORD(v70[0]) = 65;
      v71.Buffer = v70;
      v71.ByteLength = 80;
      v72 = a4 + 168;
      v73 = 88;
      v74 = a4 + 80;
      v75 = 88;
      v76 = a4 + 256;
      v45 = *(_DWORD *)(a4 + 68);
      v77 = v45 - 256;
      if ( v45 <= 0x100 )
      {
        DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 27464, "Status", -1073741566);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 3238729LL);
        ExRaiseStatus(-1073741566);
      }
      ullOffset = TxfTransWriteLogArray(
                    a2,
                    &v71,
                    4u,
                    ~(unsigned __int8)(*(_DWORD *)(a2 + 16) >> 3) & 4,
                    a1,
                    0,
                    1,
                    0,
                    0LL).ullOffset;
      TxfDoTempTxLock(*(_QWORD *)(*(_QWORD *)(v44 + 168) + 304LL), (_QWORD *)(a2 + 336));
      if ( v12 != v44 )
        TxfDoTempTxLock(*(_QWORD *)(*(_QWORD *)(v12 + 168) + 304LL), (_QWORD *)(a2 + 344));
      goto LABEL_130;
    }
    v46 = *(_QWORD *)(a2 + 296);
  }
  else
  {
    v46 = v64->ullOffset;
  }
  ullOffset = v46;
LABEL_130:
  if ( v41 )
    TxfDoAddRemoveNameWork(
      a1,
      a2,
      a4,
      (_WORD *)(a4 + 184),
      a4 + 96,
      v47,
      (__int64)&ullOffset,
      v60,
      v62,
      (__int64)v59,
      0LL);
  else
    TxfDoAddRemoveNameWork(a1, a2, a4, (_WORD *)(a4 + 96), a4 + 184, v47, (__int64)&ullOffset, v62, v60, v58, 0LL);
LABEL_133:
  if ( v49 )
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 64) + 2232LL));
}
