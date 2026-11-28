/*
 * XREFs of TxfDoAddRemoveNameOnAbortRecoveryCheck @ 0x1C01E638C
 * Callers:
 *     TxfAddRemoveLinkOnAbortRecovery @ 0x1C01E46B4 (TxfAddRemoveLinkOnAbortRecovery.c)
 *     TxfRedoUndoFileRename @ 0x1C01F0448 (TxfRedoUndoFileRename.c)
 * Callees:
 *     NtfsReleaseFcb @ 0x1C000CF30 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000E760 (NtfsAcquireExclusiveFcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0010AB8 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquireSharedVcb @ 0x1C00ABADC (NtfsAcquireSharedVcb.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0114EE0 (NtfsAcquireExclusiveVcb.c)
 *     TxfComputeChildOpenResultCode @ 0x1C01DB8B8 (TxfComputeChildOpenResultCode.c)
 *     TxfGenericCCORCTableMatchColumns @ 0x1C01DBBB4 (TxfGenericCCORCTableMatchColumns.c)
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
  const CLFS_LSN *v11; // r14
  const CLFS_LSN *v12; // rbp
  __int64 v13; // r15
  BOOLEAN IsResourceAcquiredExclusiveLite; // r12
  _BYTE *v18; // rsi
  struct _ERESOURCE *v19; // rdx
  __int64 v20; // rax
  __int64 v21; // rsi
  unsigned int v22; // eax
  int v23; // esi
  char matched; // al
  char v25; // al
  const char *v26; // rcx
  int v27; // eax
  unsigned __int64 v28; // rax
  __int64 v29; // rcx
  __int64 v30; // rcx
  int v31; // eax
  BOOLEAN v32; // al
  const char *v34; // rcx
  int v35; // eax
  const char *v36; // rcx
  int v37; // eax
  __int64 v40; // [rsp+A0h] [rbp+28h]

  v11 = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  if ( (*(_DWORD *)(a1 + 8) & 0x100) != 0 )
    IsResourceAcquiredExclusiveLite = 1;
  else
    IsResourceAcquiredExclusiveLite = ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(a1 + 64) + 2184LL));
  v18 = a11;
  while ( 1 )
  {
    if ( !*v18 )
    {
      v19 = *(struct _ERESOURCE **)(a1 + 64);
      if ( IsResourceAcquiredExclusiveLite )
        NtfsAcquireExclusiveVcb(a1, v19, 1);
      else
        NtfsAcquireSharedVcb(a1, v19, 1);
      *v18 = 1;
    }
    if ( !a5 )
      goto LABEL_13;
    v20 = *(_QWORD *)(a5 + 24);
    v12 = *(const CLFS_LSN **)(v20 + 168);
    if ( !a6 )
    {
      NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v20 + 168), 0LL, 0);
      v13 = *(_QWORD *)(a5 + 24);
LABEL_13:
      if ( !a6 )
        goto LABEL_18;
    }
    v13 = *(_QWORD *)(a6 + 24);
    v11 = *(const CLFS_LSN **)(v13 + 168);
    NtfsAcquireExclusiveFcb(a1, (__int64)v11, 0LL, 0);
    if ( a5 && (v11->offset.cidContainer & 0x40000) != 0 && v12[36].ullOffset == v11[36].ullOffset && v12 != v11 )
    {
      DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 23453, "Status", 0);
      return 2;
    }
LABEL_18:
    v21 = *(_QWORD *)(a4 + 24);
    v40 = v21;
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
      v36 = "CCORC";
      v37 = a3;
      if ( v23 )
        v37 = v23;
      else
        v36 = "Status";
      DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 23512, v36, v37);
      goto LABEL_34;
    }
    v25 = matched & 0xFE;
    if ( a9 && (v25 & 4) == 0 )
    {
      v26 = "CCORC";
      v27 = a3;
      if ( v23 )
        v27 = v23;
      else
        v26 = "Status";
      DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 23524, v26, v27);
      goto LABEL_34;
    }
    if ( (v25 & 8) != 0 )
      return 8;
    if ( IsResourceAcquiredExclusiveLite
      || (*(_DWORD *)(*(_QWORD *)(v13 + 168) + 160LL) & 0x10000000) == 0
      || *(_QWORD *)(v13 + 600) == v13 + 600 )
    {
      break;
    }
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 64) + 2184LL));
    v18 = a11;
    *a11 = 0;
    NtfsReleaseFcb(a1, *(_QWORD *)(v13 + 168));
    NtfsReleaseFcb(a1, *(_QWORD *)(v40 + 168));
    IsResourceAcquiredExclusiveLite = 1;
  }
  if ( !v12 )
    return 4;
  v32 = ClfsLsnLess(v12 + 27, plsn2);
  if ( a9 )
  {
    if ( !v32 )
      return 4;
  }
  else if ( v32 )
  {
    return 4;
  }
  v34 = "CCORC";
  v35 = a3;
  if ( v23 )
    v35 = v23;
  else
    v34 = "Status";
  DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 23621, v34, v35);
LABEL_34:
  if ( a3 == -1073741801
    || (v28 = (unsigned int)(a3 + 1073741697), (unsigned int)v28 <= 0x22)
    && (v29 = 0x408000001LL, _bittest64(&v29, v28)) )
  {
    ++*((_DWORD *)TxfData + 3);
  }
  else if ( a3 == -1072037845
         || a3 == -1073741202
         || a3 == -1073741435
         || a3 == -1073741496
         || (unsigned int)(a3 + 1073741667) <= 0x23 && (v30 = 0x800000041LL, _bittest64(&v30, a3 + 1073741667))
         || (unsigned int)(a3 + 1073741811) <= 0x15 && (v31 = 2097219, _bittest(&v31, a3 + 1073741811))
         || a3 == -2147483626
         || a3 == -1072037841 )
  {
    ++*((_DWORD *)TxfData + 4);
  }
  return 2;
}
