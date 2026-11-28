/*
 * XREFs of TxfRebuildNamespaceIsolationDuringRecovery @ 0x1C01DB254
 * Callers:
 *     TxfRedoUndoFileRename @ 0x1C01E02E0 (TxfRedoUndoFileRename.c)
 *     TxfUndoAddFileName @ 0x1C01E65F8 (TxfUndoAddFileName.c)
 *     TxfUndoCreateNewFile @ 0x1C01E73CC (TxfUndoCreateNewFile.c)
 *     TxfUndoDeleteFile @ 0x1C01E74A8 (TxfUndoDeleteFile.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C000C394 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000CE00 (NtfsAcquireExclusiveFcb.c)
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireSharedVcb @ 0x1C00A71D4 (NtfsAcquireSharedVcb.c)
 *     TxfCleanupIsoSnapshots @ 0x1C00FFBC0 (TxfCleanupIsoSnapshots.c)
 *     TxfInsertNamesIntoParentIsoTree @ 0x1C013A43C (TxfInsertNamesIntoParentIsoTree.c)
 *     TxfOpenByNameInParentWithHandleCache @ 0x1C01CF334 (TxfOpenByNameInParentWithHandleCache.c)
 *     TxfOpenFileCheckId @ 0x1C01CF5C4 (TxfOpenFileCheckId.c)
 *     TxfRebuildTxfStructuresForRecovery @ 0x1C01DB9F0 (TxfRebuildTxfStructuresForRecovery.c)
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
  __int64 v42; // [rsp+80h] [rbp-88h] BYREF
  __int64 v43; // [rsp+88h] [rbp-80h]
  __int64 v44; // [rsp+90h] [rbp-78h] BYREF
  __int64 v45; // [rsp+98h] [rbp-70h] BYREF
  __int64 v46; // [rsp+A0h] [rbp-68h] BYREF
  _WORD *v47; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v48; // [rsp+B0h] [rbp-58h] BYREF
  __int16 *v49; // [rsp+B8h] [rbp-50h] BYREF
  int v50; // [rsp+C0h] [rbp-48h] BYREF
  int v51; // [rsp+C4h] [rbp-44h] BYREF
  unsigned __int16 v52; // [rsp+C8h] [rbp-40h] BYREF
  unsigned __int16 v53; // [rsp+CAh] [rbp-3Eh]
  __int64 v54; // [rsp+D0h] [rbp-38h]
  _WORD v55[4]; // [rsp+D8h] [rbp-30h] BYREF
  __int64 v56; // [rsp+E0h] [rbp-28h]
  __int64 v57; // [rsp+E8h] [rbp-20h] BYREF

  v11 = 0LL;
  v41 = 0LL;
  v43 = 0LL;
  v40 = 0;
  v46 = 0LL;
  v45 = 0LL;
  v12 = TxfOpenFileCheckId(a1, (__int64)a2, a3, a4, 0LL, 2, 0, 0LL, &v46, &v42);
  v13 = v12;
  if ( v12 < 0 )
  {
    DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 34676, "Status", v12);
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
  v42 = *(_QWORD *)(v42 + 24);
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
            &v45,
            &v44);
  }
  else
  {
    if ( a5 )
    {
      v20 = TxfOpenFileCheckId(a1, (__int64)a2, a3, a5, 0LL, 2, *(_BYTE *)(a3 + 74) & 8, 0LL, &v45, &v44);
    }
    else
    {
      v21 = TxfOpenFileCheckId(a1, (__int64)a2, a3, a4, 0LL, 2, 0, 0LL, &v48, &v57);
      v13 = v21;
      if ( v21 < 0 )
      {
        DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 34773, "Status", v21);
        goto LABEL_3;
      }
      v20 = TxfOpenByNameInParentWithHandleCache(
              a1,
              a2,
              v48,
              a3 + *(unsigned __int16 *)(a3 + 98),
              *(_WORD *)(a3 + 96),
              (__int64 *)(a3 + 8),
              v37,
              &v45,
              &v44);
    }
    v19 = a6;
  }
  v13 = v20;
  if ( v20 < 0 )
  {
    DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 34804, "Status", v20);
    goto LABEL_3;
  }
  v53 = 2 * *(_WORD *)v19;
  v52 = v53;
  if ( v53 )
    v22 = a3 + *(unsigned __int16 *)(v19 + 2);
  else
    v22 = 0LL;
  v54 = v22;
  v23 = 2 * *(_WORD *)(v19 + 4);
  v55[1] = v23;
  v55[0] = v23;
  if ( v23 )
    v24 = a3 + *(unsigned __int16 *)(v19 + 6);
  else
    v24 = 0LL;
  v56 = v24;
  v25 = *(_QWORD *)(v44 + 24);
  v43 = v25;
  if ( ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v25 + 168) + 88LL) + 2176LL)) )
  {
    NtfsAcquireExclusiveScbEx(a1, v42, 0);
    NtfsAcquireExclusiveScbEx(a1, v43, 0);
  }
  else
  {
    NtfsAcquireSharedVcb(a1, *(_QWORD *)(v25 + 176), 0);
    v40 = 1;
    NtfsAcquireExclusiveScbEx(a1, v42, 0);
    if ( !NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v25 + 168), 0LL, 3) )
    {
      *(_DWORD *)(a1 + 8) |= 0x100u;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741608, 3246101);
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 3246101LL);
    }
  }
  TxfRebuildTxfStructuresForRecovery(a1, v43, a2, &v41);
  ExReleaseResourceLite(*(PERESOURCE *)(v41 + 136));
  v41 = 0LL;
  v38 = (_WORD *)((unsigned __int64)v55 & -(__int64)(v23 != 0));
  v26 = v42;
  TxfInsertNamesIntoParentIsoTree(
    a1,
    (__int64)a2,
    *(_QWORD *)(v25 + 168),
    v42,
    *(_QWORD *)(v25 + 168) + 112LL,
    *(_BYTE *)(v19 + 64),
    &v52,
    v38,
    v39,
    &v49,
    &v47,
    &v51,
    &v50,
    0LL);
  TxfCleanupIsoSnapshots(*(_QWORD **)(a1 + 384));
  *(_QWORD *)(a1 + 384) = 0LL;
  v27 = v49;
  v28 = *v49 & 3;
  if ( v28 != 2 )
  {
    if ( v28 == 1 )
      v27 = (__int16 *)*((_QWORD *)v49 + 1);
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
        DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 35027, "Status", -1073741566);
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, -1073741566, 3246292);
        v11 = v41;
      }
    }
  }
LABEL_67:
  if ( v11 )
    ExReleaseResourceLite(*(PERESOURCE *)(v11 + 136));
  if ( v40 )
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v43 + 168) + 88LL) + 2176LL));
}
