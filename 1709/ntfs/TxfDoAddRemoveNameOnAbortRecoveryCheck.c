/*
 * XREFs of TxfDoAddRemoveNameOnAbortRecoveryCheck @ 0x1C0205DE8
 * Callers:
 *     TxfAddRemoveLinkOnAbortRecovery @ 0x1C0204230 (TxfAddRemoveLinkOnAbortRecovery.c)
 *     TxfRedoUndoFileRename @ 0x1C020F9D0 (TxfRedoUndoFileRename.c)
 * Callees:
 *     NtfsReleaseFcb @ 0x1C000C9D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000D1D0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000DD78 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquireSharedVcb @ 0x1C00B5874 (NtfsAcquireSharedVcb.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0136338 (NtfsAcquireExclusiveVcb.c)
 *     TxfComputeChildOpenResultCode @ 0x1C01FD734 (TxfComputeChildOpenResultCode.c)
 *     TxfGenericCCORCTableMatchColumns @ 0x1C01FDA04 (TxfGenericCCORCTableMatchColumns.c)
 */

char __fastcall TxfDoAddRemoveNameOnAbortRecoveryCheck(
        __int64 a1,
        _QWORD *a2,
        int a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        _QWORD *a7,
        CLFS_LSN *plsn2,
        char a9,
        char a10,
        _BYTE *a11)
{
  const CLFS_LSN *v11; // r15
  const CLFS_LSN *v12; // rbp
  __int64 v13; // r13
  bool v16; // r14
  _BYTE *v18; // rsi
  __int64 v19; // rdx
  __int64 v20; // rax
  __int64 v21; // rsi
  unsigned int v22; // eax
  unsigned int v23; // esi
  char matched; // al
  const char *v25; // rcx
  int v26; // eax
  unsigned __int64 v27; // rax
  __int64 v28; // rcx
  __int64 v29; // rcx
  int v30; // eax
  BOOLEAN v31; // al
  const char *v33; // rcx
  int v34; // eax
  const char *v35; // rcx
  int v36; // eax
  __int64 v39; // [rsp+A0h] [rbp+28h]

  v11 = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  v16 = (*(_DWORD *)(a1 + 8) & 0x100) != 0
     || (*(_DWORD *)(a1 + 12) & 0x40000000) != 0
     || (*(_DWORD *)(*(_QWORD *)(a1 + 104) + 12LL) & 0x40000000) != 0
     || ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(a1 + 64) + 2232LL));
  v18 = a11;
  while ( 1 )
  {
    if ( !*v18 )
    {
      v19 = *(_QWORD *)(a1 + 64);
      if ( v16 )
        NtfsAcquireExclusiveVcb(a1, v19, 1);
      else
        NtfsAcquireSharedVcb(a1, v19, 1);
      *v18 = 1;
    }
    if ( !a5 )
      goto LABEL_16;
    v20 = *(_QWORD *)(a5 + 24);
    v12 = *(const CLFS_LSN **)(v20 + 168);
    if ( !a6 )
    {
      NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v20 + 168), 0LL, 0);
      v13 = *(_QWORD *)(a5 + 24);
LABEL_16:
      if ( !a6 )
        goto LABEL_21;
    }
    v13 = *(_QWORD *)(a6 + 24);
    v11 = *(const CLFS_LSN **)(v13 + 168);
    NtfsAcquireExclusiveFcb(a1, (__int64)v11, 0LL, 0);
    if ( a5 && (v11->offset.cidContainer & 0x40000) != 0 && v12[37].ullOffset == v11[37].ullOffset && v12 != v11 )
    {
      DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 23386, "Status", 0);
      return 2;
    }
LABEL_21:
    v21 = *(_QWORD *)(a4 + 24);
    v39 = v21;
    NtfsAcquireExclusiveScbEx((_QWORD *)a1, v21, 0);
    v22 = TxfComputeChildOpenResultCode(a3, v11, *(const CLFS_LSN **)(v21 + 168), a7, plsn2);
    v23 = v22;
    if ( (unsigned __int16)v22 == 0x2000 )
      return 2;
    matched = TxfGenericCCORCTableMatchColumns(
                a2,
                (unsigned __int16)v22,
                46,
                (a10 != 0 ? 8 : 0) | (a9 != 0 ? 0x20 : 0) | (v22 >> 15) & 6);
    if ( (matched & 2) != 0 || (matched & 1) != 0 && !a5 )
    {
      v35 = "CCORC";
      v36 = a3;
      if ( v23 )
        v36 = v23;
      else
        v35 = "Status";
      DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 23445, v35, v36);
      goto LABEL_37;
    }
    if ( a9 && (matched & 4) == 0 )
    {
      v25 = "CCORC";
      v26 = a3;
      if ( v23 )
        v26 = v23;
      else
        v25 = "Status";
      DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 23457, v25, v26);
      goto LABEL_37;
    }
    if ( (matched & 8) != 0 )
      return 8;
    if ( v16 || (*(_DWORD *)(*(_QWORD *)(v13 + 168) + 160LL) & 0x10000000) == 0 || *(_QWORD *)(v13 + 608) == v13 + 608 )
      break;
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 64) + 2232LL));
    v18 = a11;
    *a11 = 0;
    NtfsReleaseFcb(a1, *(_QWORD *)(v13 + 168));
    NtfsReleaseFcb(a1, *(_QWORD *)(v39 + 168));
    v16 = 1;
  }
  if ( !v12 )
    return 4;
  v31 = ClfsLsnLess(v12 + 28, plsn2);
  if ( a9 )
  {
    if ( !v31 )
      return 4;
  }
  else if ( v31 )
  {
    return 4;
  }
  v33 = "CCORC";
  v34 = a3;
  if ( v23 )
    v34 = v23;
  else
    v33 = "Status";
  DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 23554, v33, v34);
LABEL_37:
  if ( a3 == -1073741801
    || (v27 = (unsigned int)(a3 + 1073741697), (unsigned int)v27 <= 0x22)
    && (v28 = 0x408000001LL, _bittest64(&v28, v27)) )
  {
    ++*((_DWORD *)TxfData + 3);
  }
  else if ( a3 == -1072037845
         || a3 == -1073741202
         || a3 == -1073741435
         || a3 == -1073741496
         || (unsigned int)(a3 + 1073741667) <= 0x23 && (v29 = 0x800000041LL, _bittest64(&v29, a3 + 1073741667))
         || (unsigned int)(a3 + 1073741811) <= 0x15 && (v30 = 2097219, _bittest(&v30, a3 + 1073741811))
         || a3 == -2147483626
         || a3 == -1072037841 )
  {
    ++*((_DWORD *)TxfData + 4);
  }
  return 2;
}
