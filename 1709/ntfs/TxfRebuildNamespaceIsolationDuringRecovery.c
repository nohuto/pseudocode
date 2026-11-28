/*
 * XREFs of TxfRebuildNamespaceIsolationDuringRecovery @ 0x1C0209FE0
 * Callers:
 *     TxfRedoUndoFileRename @ 0x1C020F9D0 (TxfRedoUndoFileRename.c)
 *     TxfUndoAddFileName @ 0x1C0216480 (TxfUndoAddFileName.c)
 *     TxfUndoCreateNewFile @ 0x1C0217594 (TxfUndoCreateNewFile.c)
 *     TxfUndoDeleteFile @ 0x1C0217670 (TxfUndoDeleteFile.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000D1D0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000DD78 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireSharedVcb @ 0x1C00B5874 (NtfsAcquireSharedVcb.c)
 *     TxfCleanupIsoSnapshots @ 0x1C01253A0 (TxfCleanupIsoSnapshots.c)
 *     TxfInsertNamesIntoParentIsoTree @ 0x1C016328C (TxfInsertNamesIntoParentIsoTree.c)
 *     TxfOpenByNameInParentWithHandleCache @ 0x1C01FDACC (TxfOpenByNameInParentWithHandleCache.c)
 *     TxfOpenFileCheckId @ 0x1C01FDD5C (TxfOpenFileCheckId.c)
 *     TxfRebuildTxfStructuresForRecovery @ 0x1C020A780 (TxfRebuildTxfStructuresForRecovery.c)
 */

void __fastcall TxfRebuildNamespaceIsolationDuringRecovery(
        __int64 a1,
        PRTL_AVL_TABLE *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        char a7)
{
  __int64 v11; // rdi
  int v12; // eax
  int v13; // ebx
  unsigned __int64 v14; // rax
  __int64 v15; // rcx
  unsigned __int64 v16; // rax
  __int64 v17; // rcx
  int v18; // eax
  __int64 v19; // r15
  int v20; // eax
  int v21; // eax
  __int64 v22; // rax
  __int16 v23; // di
  bool v24; // zf
  __int16 v25; // di
  __int64 v26; // rax
  __int64 v27; // r13
  __int64 v28; // rdi
  __int16 *v29; // rdx
  __int16 v30; // cx
  __int16 v31; // ax
  __int16 v32; // ax
  __int16 *v33; // rcx
  __int16 v34; // ax
  __int16 v35; // ax
  __int64 i; // rax
  int v37; // [rsp+30h] [rbp-D8h]
  int v38; // [rsp+30h] [rbp-D8h]
  unsigned __int16 *v39; // [rsp+38h] [rbp-D0h]
  __int64 v40; // [rsp+40h] [rbp-C8h]
  char v41; // [rsp+70h] [rbp-98h]
  __int64 v42; // [rsp+78h] [rbp-90h] BYREF
  __int64 v43; // [rsp+80h] [rbp-88h]
  __int64 v44; // [rsp+88h] [rbp-80h] BYREF
  __int64 v45; // [rsp+90h] [rbp-78h] BYREF
  __int64 v46; // [rsp+98h] [rbp-70h] BYREF
  __int64 v47; // [rsp+A0h] [rbp-68h] BYREF
  __int16 *v48; // [rsp+A8h] [rbp-60h] BYREF
  int v49; // [rsp+B0h] [rbp-58h] BYREF
  int v50; // [rsp+B4h] [rbp-54h] BYREF
  __int64 v51; // [rsp+B8h] [rbp-50h] BYREF
  __int16 *v52; // [rsp+C0h] [rbp-48h] BYREF
  _WORD v53[4]; // [rsp+C8h] [rbp-40h] BYREF
  __int64 v54; // [rsp+D0h] [rbp-38h]
  unsigned __int16 v55; // [rsp+D8h] [rbp-30h] BYREF
  unsigned __int16 v56; // [rsp+DAh] [rbp-2Eh]
  __int64 v57; // [rsp+E0h] [rbp-28h]
  __int64 v58; // [rsp+E8h] [rbp-20h] BYREF

  v11 = 0LL;
  v42 = 0LL;
  v43 = 0LL;
  v41 = 0;
  v47 = 0LL;
  v45 = 0LL;
  v12 = TxfOpenFileCheckId(a1, (__int64)a2, a3, a4, 0LL, 2, 0, 0LL, &v47, &v44);
  v13 = v12;
  if ( v12 < 0 )
  {
    DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 34634, "Status", v12);
LABEL_3:
    if ( v13 == -1073741801
      || (v14 = (unsigned int)(v13 + 1073741697), (unsigned int)v14 <= 0x22)
      && (v15 = 0x408000001LL, _bittest64(&v15, v14)) )
    {
      ++*((_DWORD *)TxfData + 3);
    }
    else if ( v13 == -1072037845
           || v13 == -1073741202
           || v13 == -1073741435
           || v13 == -1073741496
           || (v16 = (unsigned int)(v13 + 1073741667), (unsigned int)v16 <= 0x23)
           && (v17 = 0x800000041LL, _bittest64(&v17, v16))
           || (unsigned int)(v13 + 1073741811) <= 0x15 && (v18 = 2097219, _bittest(&v18, v13 + 1073741811))
           || v13 == -2147483626
           || v13 == -1072037841 )
    {
      ++*((_DWORD *)TxfData + 4);
    }
    goto LABEL_67;
  }
  v44 = *(_QWORD *)(v44 + 24);
  if ( a7 )
  {
    v19 = a6;
    v20 = TxfOpenByNameInParentWithHandleCache(
            a1,
            a2,
            v47,
            a3 + *(unsigned __int16 *)(a6 + 2),
            *(_WORD *)a6,
            (__int64 *)(a3 + 8),
            v37,
            &v45,
            &v46);
  }
  else
  {
    if ( a5 )
    {
      v20 = TxfOpenFileCheckId(a1, (__int64)a2, a3, a5, 0LL, 2, *(_BYTE *)(a3 + 74) & 8, 0LL, &v45, &v46);
    }
    else
    {
      v21 = TxfOpenFileCheckId(a1, (__int64)a2, a3, a4, 0LL, 2, 0, 0LL, &v51, &v58);
      v13 = v21;
      if ( v21 < 0 )
      {
        DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 34731, "Status", v21);
        goto LABEL_3;
      }
      v20 = TxfOpenByNameInParentWithHandleCache(
              a1,
              a2,
              v51,
              a3 + *(unsigned __int16 *)(a3 + 98),
              *(_WORD *)(a3 + 96),
              (__int64 *)(a3 + 8),
              v38,
              &v45,
              &v46);
    }
    v19 = a6;
  }
  v13 = v20;
  if ( v20 < 0 )
  {
    DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 34762, "Status", v20);
    goto LABEL_3;
  }
  v56 = 2 * *(_WORD *)v19;
  v55 = v56;
  if ( v56 )
    v22 = a3 + *(unsigned __int16 *)(v19 + 2);
  else
    v22 = 0LL;
  v57 = v22;
  v23 = *(_WORD *)(v19 + 4);
  v24 = 2 * v23 == 0;
  v25 = 2 * v23;
  v53[1] = v25;
  v53[0] = v25;
  if ( v24 )
    v26 = 0LL;
  else
    v26 = a3 + *(unsigned __int16 *)(v19 + 6);
  v54 = v26;
  v27 = *(_QWORD *)(v46 + 24);
  v43 = v27;
  if ( ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v27 + 168) + 88LL) + 2232LL)) )
  {
    NtfsAcquireExclusiveScbEx((_QWORD *)a1, v44, 0);
    NtfsAcquireExclusiveScbEx((_QWORD *)a1, v43, 0);
  }
  else
  {
    NtfsAcquireSharedVcb(a1, *(_QWORD *)(v27 + 176), 0);
    v41 = 1;
    NtfsAcquireExclusiveScbEx((_QWORD *)a1, v44, 0);
    if ( !NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v27 + 168), 0LL, 3) )
    {
      *(_DWORD *)(a1 + 8) |= 0x100u;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 3246059LL);
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 3246059LL);
    }
  }
  TxfRebuildTxfStructuresForRecovery(a1, v43, a2, &v42);
  ExReleaseResourceLite(*(PERESOURCE *)(v42 + 136));
  v42 = 0LL;
  v39 = (unsigned __int16 *)((unsigned __int64)v53 & -(__int64)(v25 != 0));
  v28 = v44;
  TxfInsertNamesIntoParentIsoTree(
    a1,
    (__int64)a2,
    *(_QWORD *)(v27 + 168),
    v44,
    *(_QWORD *)(v27 + 168) + 112LL,
    *(_BYTE *)(v19 + 64),
    &v55,
    v39,
    v40,
    &v52,
    &v48,
    &v50,
    &v49,
    0LL);
  TxfCleanupIsoSnapshots(*(_QWORD **)(a1 + 384));
  *(_QWORD *)(a1 + 384) = 0LL;
  v29 = v52;
  v30 = *v52 & 3;
  if ( v30 != 2 )
  {
    if ( v30 == 1 )
      v29 = (__int16 *)*((_QWORD *)v52 + 1);
    else
      v29 = 0LL;
  }
  if ( a7 )
  {
    *v29 &= ~0x20u;
    v31 = *v29;
    if ( (*v29 & 0x40) != 0 )
      v32 = v31 & 0xFF3F;
    else
      v32 = v31 | 0x10;
    *v29 = v32;
    v33 = v48;
    if ( v48 )
    {
      *v48 &= ~0x20u;
      v34 = *v33;
      if ( (*v33 & 0x40) != 0 )
        v35 = v34 & 0xFF3F;
      else
        v35 = v34 | 0x10;
      *v33 = v35;
    }
  }
  else
  {
    *v29 |= 0xE0u;
    *(_QWORD *)(v29 + 18) = *(_QWORD *)(*(_QWORD *)(v27 + 168) + 8LL);
    *((_QWORD *)v29 + 2) = *(_QWORD *)(*(_QWORD *)(v27 + 168) + 8LL);
    if ( v48 )
      *v48 |= 0xE0u;
  }
  ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v28 + 512) + 64LL) + 136LL));
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v27 + 168) + 304LL) + 136LL), 1u);
  v11 = *(_QWORD *)(*(_QWORD *)(v27 + 168) + 304LL);
  v42 = v11;
  if ( a7 )
  {
    ++*(_DWORD *)(v11 + 20);
    if ( *(_DWORD *)(a3 + 4) == 1 )
    {
      *(_DWORD *)(v11 + 4) |= 0x100u;
      for ( i = *(_QWORD *)(v11 + 32); i; i = *(_QWORD *)(i + 72) )
        *(_DWORD *)(i + 24) |= 1u;
    }
  }
  else
  {
    --*(_DWORD *)(v11 + 20);
    *(_DWORD *)(v11 + 4) |= 4u;
    if ( a5 && !*(_WORD *)(a5 + 8) )
    {
      if ( *(_WORD *)(*(_QWORD *)(v27 + 168) + 172LL) == 1 )
      {
        *(_DWORD *)(v11 + 4) |= 0x200000u;
      }
      else
      {
        DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 34985, "Status", -1073741566);
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225730LL, 3246250LL);
        v11 = v42;
      }
    }
  }
LABEL_67:
  if ( v11 )
    ExReleaseResourceLite(*(PERESOURCE *)(v11 + 136));
  if ( v41 )
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v43 + 168) + 88LL) + 2232LL));
}
