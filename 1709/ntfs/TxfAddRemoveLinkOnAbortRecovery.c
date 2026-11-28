/*
 * XREFs of TxfAddRemoveLinkOnAbortRecovery @ 0x1C0204230
 * Callers:
 *     TxfRedoAddFileName @ 0x1C020B024 (TxfRedoAddFileName.c)
 *     TxfRedoDeleteFile @ 0x1C020C7B8 (TxfRedoDeleteFile.c)
 *     TxfUndoAddFileName @ 0x1C0216480 (TxfUndoAddFileName.c)
 *     TxfUndoCreateNewFile @ 0x1C0217594 (TxfUndoCreateNewFile.c)
 *     TxfUndoDeleteFile @ 0x1C0217670 (TxfUndoDeleteFile.c)
 * Callees:
 *     TxfRaiseOnTempTransLock @ 0x1C002B9CC (TxfRaiseOnTempTransLock.c)
 *     __security_check_cookie @ 0x1C002E180 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfAlreadyWroteClr @ 0x1C00525BC (TxfAlreadyWroteClr.c)
 *     TxfDoTempTxLock @ 0x1C00527D4 (TxfDoTempTxLock.c)
 *     TxfTransWriteLogArray @ 0x1C015E86C (TxfTransWriteLogArray.c)
 *     TxfOpenFileCheckId @ 0x1C01FDD5C (TxfOpenFileCheckId.c)
 *     TxfOpenByNameInParentWithHandle @ 0x1C0202750 (TxfOpenByNameInParentWithHandle.c)
 *     TxfDoAddRemoveNameOnAbortRecoveryCheck @ 0x1C0205DE8 (TxfDoAddRemoveNameOnAbortRecoveryCheck.c)
 *     TxfDoAddRemoveNameWork @ 0x1C0206224 (TxfDoAddRemoveNameWork.c)
 *     TxfRebuildTxfStructuresForRecovery @ 0x1C020A780 (TxfRebuildTxfStructuresForRecovery.c)
 */

__int64 __fastcall TxfAddRemoveLinkOnAbortRecovery(
        __int64 a1,
        const CLFS_LSN *a2,
        __int64 a3,
        char a4,
        char a5,
        CLFS_LSN *plsn2,
        __int64 a7,
        HANDLE *a8,
        _QWORD *a9)
{
  bool v13; // zf
  bool v14; // r15
  __int64 v15; // r13
  int v17; // eax
  unsigned __int32 v18; // ebx
  unsigned __int64 v19; // rax
  __int64 v20; // rcx
  unsigned __int64 v21; // rax
  __int64 v22; // rcx
  int v23; // ecx
  char *v24; // rdx
  char v25; // bl
  __int64 v26; // rbx
  unsigned int v27; // ecx
  __int64 v28; // rax
  int v29; // [rsp+28h] [rbp-160h]
  int v30; // [rsp+28h] [rbp-160h]
  __int64 ullOffset; // [rsp+68h] [rbp-120h] BYREF
  HANDLE *v32; // [rsp+70h] [rbp-118h] BYREF
  __int64 v33; // [rsp+78h] [rbp-110h] BYREF
  __int64 v34; // [rsp+80h] [rbp-108h] BYREF
  __int64 v35; // [rsp+88h] [rbp-100h] BYREF
  void *v36; // [rsp+90h] [rbp-F8h] BYREF
  __int64 v37; // [rsp+98h] [rbp-F0h]
  __int64 v38; // [rsp+A0h] [rbp-E8h]
  _OWORD v39[5]; // [rsp+B0h] [rbp-D8h] BYREF
  CLFS_WRITE_ENTRY v40; // [rsp+100h] [rbp-88h] BYREF
  __int64 v41; // [rsp+110h] [rbp-78h]
  int v42; // [rsp+118h] [rbp-70h]
  HANDLE **v43; // [rsp+120h] [rbp-68h]
  int v44; // [rsp+128h] [rbp-60h]
  __int64 v45; // [rsp+130h] [rbp-58h]
  unsigned int v46; // [rsp+138h] [rbp-50h]

  v38 = a1;
  ullOffset = (__int64)plsn2;
  v37 = a7;
  v32 = a8;
  v36 = 0LL;
  v34 = 0LL;
  v35 = 0LL;
  v33 = 0LL;
  if ( a4 || a5 )
    v13 = *(_DWORD *)(a3 + 4) == 3;
  else
    v13 = *(_DWORD *)(a3 + 4) == 2;
  v14 = v13;
  TxfOpenFileCheckId(a1, (__int64)a2, a3, a3 + 80, 0LL, 5, *(_BYTE *)(a3 + 74) & 8, 0LL, a9, &v33);
  TxfOpenFileCheckId(a1, (__int64)a2, a3, a3 + 96, 0LL, 2, 0, 0LL, &v36, &v35);
  v15 = v35;
  if ( !v35 )
  {
    if ( a4 )
    {
      DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 23683, "Status", -1073741566);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 3234948LL);
      ExRaiseStatus(-1073741566);
    }
    if ( v33 && ClfsLsnLess((const CLFS_LSN *)(*(_QWORD *)(*(_QWORD *)(v33 + 24) + 168LL) + 224LL), plsn2) )
    {
      DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 23702, "Status", -1073741566);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 3234967LL);
      ExRaiseStatus(-1073741566);
    }
    return 0LL;
  }
  v17 = TxfOpenByNameInParentWithHandle(
          a1,
          (__int64)a2,
          v36,
          (WCHAR *)(a3 + *(unsigned __int16 *)(a3 + 114)),
          *(_WORD *)(a3 + 112),
          v29,
          v32,
          (PVOID *)&v34);
  v18 = v17;
  if ( v17 < 0 && v17 != -1073741772 && v17 != -1073741766 && v17 != -1072103368 )
  {
    if ( v17 == -1073741801
      || (v19 = (unsigned int)(v17 + 1073741697), (unsigned int)v19 <= 0x22)
      && (v20 = 0x408000001LL, _bittest64(&v20, v19)) )
    {
      ++*((_DWORD *)TxfData + 3);
    }
    else if ( v18 == -1072037845
           || v18 == -1073741202
           || v18 == -1073741435
           || v18 == -1073741496
           || (v21 = v18 + 1073741667, (unsigned int)v21 <= 0x23) && (v22 = 0x800000041LL, _bittest64(&v22, v21))
           || v18 + 1073741811 <= 0x15 && (v23 = 2097219, _bittest(&v23, v18 + 1073741811))
           || v18 == -2147483626
           || v18 == -1072037841 )
    {
      ++*((_DWORD *)TxfData + 4);
    }
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, v18, 3235005LL);
    ExRaiseStatus(v18);
  }
  if ( v14 )
    v24 = (char *)TxfData + 160;
  else
    v24 = (char *)TxfData + 192;
  v30 = v34;
  v25 = TxfDoAddRemoveNameOnAbortRecoveryCheck(a1, v24, (unsigned int)v17, v15, v33);
  if ( v25 == 2 )
  {
    DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 23776, "Status", -1073741566);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 3235041LL);
    ExRaiseStatus(-1073741566);
  }
  if ( v25 == 4 )
  {
    v26 = *(_QWORD *)(v15 + 24);
    if ( !*(_QWORD *)(*(_QWORD *)(v26 + 168) + 304LL) )
      TxfRebuildTxfStructuresForRecovery(a1, *(_QWORD *)(v15 + 24), a2, 0LL);
    if ( a4 )
    {
      if ( !TxfAlreadyWroteClr(a1, a2, !v14 + 2, 1) )
      {
        LODWORD(v32) = *(_DWORD *)(a3 + 192);
        TxfRaiseOnTempTransLock(a1, *(_QWORD *)(v26 + 168));
        v39[0] = *(_OWORD *)a3;
        v39[1] = *(_OWORD *)(a3 + 16);
        v39[2] = *(_OWORD *)(a3 + 32);
        v39[3] = *(_OWORD *)(a3 + 48);
        v39[4] = *(_OWORD *)(a3 + 64);
        LOWORD(v39[0]) = 65;
        DWORD1(v39[0]) = !v14 + 2;
        v40.Buffer = v39;
        v40.ByteLength = 80;
        v41 = a3 + 80;
        v42 = 112;
        LODWORD(v32) = 0;
        v43 = &v32;
        v44 = 4;
        v45 = a3 + 196;
        v27 = *(_DWORD *)(a3 + 68);
        v46 = v27 - 196;
        if ( v27 <= 0xC4 )
        {
          DbgPrintEx(
            0x82u,
            0,
            "%s:%d -- TxF corruption detected, %s == 0x%x",
            "txftrans.c",
            23890,
            "Status",
            -1073741566);
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 3235155LL);
          ExRaiseStatus(-1073741566);
        }
        ullOffset = TxfTransWriteLogArray((__int64)a2, &v40, 4u, ~(a2[2].offset.idxRecord >> 3) & 4, a1, 0, 1, 0, 0LL).ullOffset;
        TxfDoTempTxLock(*(_QWORD *)(*(_QWORD *)(v26 + 168) + 304LL), (const CLFS_LSN *)&a2[42].ullOffset);
        goto LABEL_59;
      }
      v28 = a2[37].ullOffset;
    }
    else
    {
      v28 = *(_QWORD *)ullOffset;
    }
    ullOffset = v28;
LABEL_59:
    if ( v14 )
      TxfDoAddRemoveNameWork(a1, a3 + 112, v30, (__int64)&ullOffset, 0LL, v15, v33, v37);
    else
      TxfDoAddRemoveNameWork(a1, 0LL, v30, (__int64)&ullOffset, v15, 0LL, v34, v37);
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 64) + 2232LL));
    return 0LL;
  }
  if ( v25 != 8 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225473LL, 3235056LL);
    ExRaiseStatus(-1073741823);
  }
  return 0LL;
}
