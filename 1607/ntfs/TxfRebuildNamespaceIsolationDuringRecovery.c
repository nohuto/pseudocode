/*
 * XREFs of TxfRebuildNamespaceIsolationDuringRecovery @ 0x1C01EAA44
 * Callers:
 *     TxfRedoUndoFileRename @ 0x1C01F0448 (TxfRedoUndoFileRename.c)
 *     TxfUndoAddFileName @ 0x1C01F9B24 (TxfUndoAddFileName.c)
 *     TxfUndoCreateNewFile @ 0x1C01FAC3C (TxfUndoCreateNewFile.c)
 *     TxfUndoDeleteFile @ 0x1C01FAD18 (TxfUndoDeleteFile.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000E760 (NtfsAcquireExclusiveFcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0010AB8 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireSharedVcb @ 0x1C00ABADC (NtfsAcquireSharedVcb.c)
 *     TxfCleanupIsoSnapshots @ 0x1C01020B0 (TxfCleanupIsoSnapshots.c)
 *     TxfInsertNamesIntoParentIsoTree @ 0x1C01CD3CC (TxfInsertNamesIntoParentIsoTree.c)
 *     TxfOpenByNameInParentWithHandleCache @ 0x1C01DBC74 (TxfOpenByNameInParentWithHandleCache.c)
 *     TxfOpenFileCheckId @ 0x1C01DBF00 (TxfOpenFileCheckId.c)
 *     TxfRebuildTxfStructuresForRecovery @ 0x1C01EB1E0 (TxfRebuildTxfStructuresForRecovery.c)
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
  __int64 v24; // rax
  __int64 v25; // r13
  __int64 v26; // rdi
  __int16 *v27; // rdx
  __int16 v28; // cx
  __int16 v29; // ax
  __int16 v30; // ax
  __int16 v31; // ax
  _WORD *v32; // rcx
  __int16 v33; // ax
  __int16 v34; // ax
  __int64 i; // rax
  int v36; // [rsp+30h] [rbp-D8h]
  int v37; // [rsp+30h] [rbp-D8h]
  _WORD *v38; // [rsp+38h] [rbp-D0h]
  __int64 v39; // [rsp+40h] [rbp-C8h]
  char v40; // [rsp+70h] [rbp-98h]
  __int64 v41; // [rsp+78h] [rbp-90h] BYREF
  __int64 v42; // [rsp+80h] [rbp-88h]
  __int64 v43; // [rsp+88h] [rbp-80h] BYREF
  __int64 v44; // [rsp+90h] [rbp-78h] BYREF
  __int64 v45; // [rsp+98h] [rbp-70h] BYREF
  __int64 v46; // [rsp+A0h] [rbp-68h] BYREF
  _WORD *v47; // [rsp+A8h] [rbp-60h] BYREF
  int v48; // [rsp+B0h] [rbp-58h] BYREF
  int v49; // [rsp+B4h] [rbp-54h] BYREF
  __int64 v50; // [rsp+B8h] [rbp-50h] BYREF
  __int16 *v51; // [rsp+C0h] [rbp-48h] BYREF
  _WORD v52[4]; // [rsp+C8h] [rbp-40h] BYREF
  __int64 v53; // [rsp+D0h] [rbp-38h]
  unsigned __int16 v54; // [rsp+D8h] [rbp-30h] BYREF
  unsigned __int16 v55; // [rsp+DAh] [rbp-2Eh]
  __int64 v56; // [rsp+E0h] [rbp-28h]
  __int64 v57; // [rsp+E8h] [rbp-20h] BYREF

  v11 = 0LL;
  v41 = 0LL;
  v42 = 0LL;
  v40 = 0;
  v46 = 0LL;
  v44 = 0LL;
  v12 = TxfOpenFileCheckId(a1, (__int64)a2, a3, a4, 0LL, 2, 0, 0LL, &v46, &v43);
  v13 = v12;
  if ( v12 < 0 )
  {
    DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 34716, "Status", v12);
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
  v43 = *(_QWORD *)(v43 + 24);
  if ( a7 )
  {
    v19 = a6;
    v20 = TxfOpenByNameInParentWithHandleCache(
            a1,
            a2,
            v46,
            a3 + *(unsigned __int16 *)(a6 + 2),
            *(_WORD *)a6,
            (__int64 *)(a3 + 8),
            v36,
            &v44,
            &v45);
  }
  else
  {
    if ( a5 )
    {
      v20 = TxfOpenFileCheckId(a1, (__int64)a2, a3, a5, 0LL, 2, *(_BYTE *)(a3 + 74) & 8, 0LL, &v44, &v45);
    }
    else
    {
      v21 = TxfOpenFileCheckId(a1, (__int64)a2, a3, a4, 0LL, 2, 0, 0LL, &v50, &v57);
      v13 = v21;
      if ( v21 < 0 )
      {
        DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 34813, "Status", v21);
        goto LABEL_3;
      }
      v20 = TxfOpenByNameInParentWithHandleCache(
              a1,
              a2,
              v50,
              a3 + *(unsigned __int16 *)(a3 + 98),
              *(_WORD *)(a3 + 96),
              (__int64 *)(a3 + 8),
              v37,
              &v44,
              &v45);
    }
    v19 = a6;
  }
  v13 = v20;
  if ( v20 < 0 )
  {
    DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 34844, "Status", v20);
    goto LABEL_3;
  }
  v55 = 2 * *(_WORD *)v19;
  v54 = v55;
  if ( v55 )
    v22 = a3 + *(unsigned __int16 *)(v19 + 2);
  else
    v22 = 0LL;
  v56 = v22;
  v23 = 2 * *(_WORD *)(v19 + 4);
  v52[1] = v23;
  v52[0] = v23;
  if ( v23 )
    v24 = a3 + *(unsigned __int16 *)(v19 + 6);
  else
    v24 = 0LL;
  v53 = v24;
  v25 = *(_QWORD *)(v45 + 24);
  v42 = v25;
  if ( ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v25 + 168) + 88LL) + 2184LL)) )
  {
    NtfsAcquireExclusiveScbEx((_QWORD *)a1, v43, 0);
    NtfsAcquireExclusiveScbEx((_QWORD *)a1, v42, 0);
  }
  else
  {
    NtfsAcquireSharedVcb(a1, *(struct _ERESOURCE **)(v25 + 176), 0);
    v40 = 1;
    NtfsAcquireExclusiveScbEx((_QWORD *)a1, v43, 0);
    if ( !NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v25 + 168), 0LL, 3) )
    {
      *(_DWORD *)(a1 + 8) |= 0x100u;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC00000D8, 3246141LL);
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 3246141LL);
    }
  }
  TxfRebuildTxfStructuresForRecovery(a1, v42, a2, &v41);
  ExReleaseResourceLite(*(PERESOURCE *)(v41 + 136));
  v41 = 0LL;
  v38 = (_WORD *)((unsigned __int64)v52 & -(__int64)(v23 != 0));
  v26 = v43;
  TxfInsertNamesIntoParentIsoTree(
    a1,
    (__int64)a2,
    *(_QWORD *)(v25 + 168),
    v43,
    *(_QWORD *)(v25 + 168) + 112LL,
    *(_BYTE *)(v19 + 64),
    &v54,
    v38,
    v39,
    &v51,
    &v47,
    &v49,
    &v48,
    0LL);
  TxfCleanupIsoSnapshots(*(_QWORD **)(a1 + 384));
  *(_QWORD *)(a1 + 384) = 0LL;
  v27 = v51;
  v28 = *v51 & 3;
  if ( v28 != 2 )
  {
    if ( v28 == 1 )
      v27 = (__int16 *)*((_QWORD *)v51 + 1);
    else
      v27 = 0LL;
  }
  v29 = *v27;
  if ( !a7 )
  {
    *v27 = v29 | 0xE0;
    *(_QWORD *)(v27 + 18) = *(_QWORD *)(*(_QWORD *)(v25 + 168) + 8LL);
    *((_QWORD *)v27 + 2) = *(_QWORD *)(*(_QWORD *)(v25 + 168) + 8LL);
    v32 = v47;
    if ( !v47 )
      goto LABEL_55;
    v34 = *v47 | 0xE0;
    goto LABEL_54;
  }
  v30 = v29 & 0xFFDF;
  *v27 = v30;
  if ( (v30 & 0x40) != 0 )
    v31 = v30 & 0xFF3F;
  else
    v31 = v30 | 0x10;
  *v27 = v31;
  v32 = v47;
  if ( v47 )
  {
    v33 = *v47 & 0xFFDF;
    *v47 = v33;
    if ( (v33 & 0x40) != 0 )
      v34 = v33 & 0xFF3F;
    else
      v34 = v33 | 0x10;
LABEL_54:
    *v32 = v34;
  }
LABEL_55:
  ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v26 + 512) + 64LL) + 136LL));
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v25 + 168) + 296LL) + 136LL), 1u);
  v11 = *(_QWORD *)(*(_QWORD *)(v25 + 168) + 296LL);
  v41 = v11;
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
      if ( *(_WORD *)(*(_QWORD *)(v25 + 168) + 172LL) == 1 )
      {
        *(_DWORD *)(v11 + 4) |= 0x200000u;
      }
      else
      {
        DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 35067, "Status", -1073741566);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000102, 3246332LL);
        v11 = v41;
      }
    }
  }
LABEL_67:
  if ( v11 )
    ExReleaseResourceLite(*(PERESOURCE *)(v11 + 136));
  if ( v40 )
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v42 + 168) + 88LL) + 2184LL));
}
