/*
 * XREFs of TxfRedoWriteFile @ 0x1C0201E28
 * Callers:
 *     TxfTransDoNextRedo @ 0x1C020403C (TxfTransDoNextRedo.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C0008024 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseFcb @ 0x1C000AEC0 (NtfsReleaseFcb.c)
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002A300 (memmove.c)
 *     TxfDirectlyAllocateTopsRange @ 0x1C004CAF8 (TxfDirectlyAllocateTopsRange.c)
 *     TxfExtendTopsStream @ 0x1C004CC18 (TxfExtendTopsStream.c)
 *     TxfIoSetInformation @ 0x1C004F434 (TxfIoSetInformation.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00BF7F0 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00F9088 (NtfsCreateInternalAttributeStream.c)
 *     NtfsZeroData @ 0x1C010BD7C (NtfsZeroData.c)
 *     TxfOpenFileCheckId @ 0x1C01EEF18 (TxfOpenFileCheckId.c)
 *     TxfFlushUndoPriorToDiskWrite @ 0x1C01F20EC (TxfFlushUndoPriorToDiskWrite.c)
 *     TxfFreeTopsRange @ 0x1C01F26C4 (TxfFreeTopsRange.c)
 *     TxfRebuildTxfStructuresForRecovery @ 0x1C01FBA7C (TxfRebuildTxfStructuresForRecovery.c)
 */

void __fastcall TxfRedoWriteFile(_QWORD *a1, __int64 a2, __int64 a3, CLFS_LSN *a4)
{
  _QWORD *v8; // r12
  __int64 v9; // rbx
  __int64 v10; // rsi
  __int64 v11; // rsi
  __int64 v12; // r8
  __int64 v13; // rcx
  __int64 v14; // rdi
  __int64 v15; // r8
  __int64 v16; // r9
  __int64 v17; // rcx
  __int64 v18; // rdx
  __int64 i; // rdx
  __int64 v20; // rcx
  _QWORD *v21; // rbx
  unsigned __int64 v22; // rbx
  __int64 v23; // rsi
  unsigned int *v24; // rdi
  __int64 v25; // rcx
  unsigned __int64 v26; // rcx
  ULONG v27; // edi
  unsigned __int64 v28; // rsi
  LARGE_INTEGER v29; // rcx
  __int64 v30; // rsi
  LARGE_INTEGER v31; // rax
  unsigned __int64 v32; // rdx
  unsigned int v33; // r9d
  __int64 v34; // rsi
  CLFS_LSN *inserted; // rax
  _QWORD *v36; // rdi
  __int64 v37; // rbx
  __int64 v38; // rcx
  __int64 v39; // rdx
  _QWORD *v40; // rax
  _QWORD *v41; // rdx
  _QWORD *v42; // r8
  __int64 v43; // rsi
  __int64 v44; // r12
  __int64 *v45; // rbx
  _QWORD *v46; // rdi
  __int64 v47; // rax
  __int64 v48; // r9
  int v49; // esi
  __int64 v50; // rax
  __int64 v51; // rdi
  unsigned int v52; // ebx
  ULONG v53; // r8d
  __int64 v54; // rsi
  signed __int64 *v55; // r14
  int v56; // r9d
  __int64 v57; // rdi
  signed __int64 v58; // r8
  bool v59; // zf
  signed __int64 v60; // rbx
  signed __int64 v61; // rdx
  __int64 j; // rdx
  char v63; // [rsp+51h] [rbp-167h] BYREF
  BOOLEAN v64; // [rsp+52h] [rbp-166h]
  char v65; // [rsp+53h] [rbp-165h]
  char v66; // [rsp+54h] [rbp-164h]
  __int64 v67; // [rsp+58h] [rbp-160h]
  signed __int64 v68; // [rsp+60h] [rbp-158h]
  LARGE_INTEGER v69; // [rsp+68h] [rbp-150h] BYREF
  NTSTATUS Status; // [rsp+70h] [rbp-148h]
  LARGE_INTEGER v71; // [rsp+78h] [rbp-140h] BYREF
  BOOLEAN NewElement[4]; // [rsp+80h] [rbp-138h] BYREF
  int v73; // [rsp+84h] [rbp-134h]
  __int64 v74; // [rsp+88h] [rbp-130h]
  PVOID v75; // [rsp+90h] [rbp-128h] BYREF
  PVOID Bcb; // [rsp+98h] [rbp-120h] BYREF
  int v77; // [rsp+A0h] [rbp-118h]
  PVOID Src; // [rsp+A8h] [rbp-110h] BYREF
  signed __int64 *v79; // [rsp+B0h] [rbp-108h] BYREF
  _QWORD *v80; // [rsp+B8h] [rbp-100h]
  int v81; // [rsp+C0h] [rbp-F8h]
  PVOID v82; // [rsp+C8h] [rbp-F0h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+D0h] [rbp-E8h] BYREF
  _FILE_OBJECT *v84; // [rsp+D8h] [rbp-E0h] BYREF
  CLFS_LSN *plsn1; // [rsp+E0h] [rbp-D8h]
  _QWORD *v86; // [rsp+E8h] [rbp-D0h]
  PVOID v87; // [rsp+F0h] [rbp-C8h] BYREF
  __int64 v88; // [rsp+F8h] [rbp-C0h]
  __int64 v89; // [rsp+100h] [rbp-B8h]
  int v90; // [rsp+108h] [rbp-B0h]
  ULONG DeleteCount[3]; // [rsp+10Ch] [rbp-ACh] BYREF
  PVOID RestartKey[3]; // [rsp+118h] [rbp-A0h] BYREF
  __int64 v93; // [rsp+130h] [rbp-88h] BYREF
  unsigned __int64 MatchData; // [rsp+138h] [rbp-80h] BYREF
  __int64 v95; // [rsp+140h] [rbp-78h]
  unsigned int v96; // [rsp+150h] [rbp-68h]
  __int16 v97; // [rsp+154h] [rbp-64h]
  char v98; // [rsp+156h] [rbp-62h]
  ULONG v99; // [rsp+158h] [rbp-60h]

  plsn1 = a4;
  v88 = a2;
  RestartKey[1] = a1;
  Bcb = 0LL;
  v75 = 0LL;
  v87 = 0LL;
  v73 = 0;
  v64 = 0;
  v65 = 0;
  v67 = 0LL;
  v86 = *(_QWORD **)(a2 + 208);
  RestartKey[2] = v86;
  v8 = v86 + 35;
  v80 = v86 + 35;
  v74 = 0LL;
  v9 = *(unsigned int *)(a3 + 112);
  v89 = v9;
  LODWORD(v68) = 0;
  v66 = 0;
  v63 = 0;
  if ( (int)TxfOpenFileCheckId((__int64)a1, a2, a3, a3 + 80, (unsigned __int16 *)(a3 + 96), 2, 0, &v63, &v93, &v84) < 0 )
    goto LABEL_104;
  v10 = *((_QWORD *)v84 + 3);
  v67 = v10;
  NtfsAcquireExclusiveScbEx((__int64)a1, v10, 0);
  if ( v63 )
  {
    if ( !ClfsLsnLess(a4, (const CLFS_LSN *)(*(_QWORD *)(v10 + 168) + 224LL)) && NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000102, 3241041LL);
    goto LABEL_104;
  }
  v11 = v67;
  if ( ClfsLsnLess(a4, (const CLFS_LSN *)(*(_QWORD *)(v67 + 168) + 240LL)) )
    goto LABEL_104;
  TxfRebuildTxfStructuresForRecovery((__int64)a1, v11, a2, 0LL);
  v13 = *(_QWORD *)(v11 + 512);
  v74 = *(_QWORD *)(v13 + 56);
  if ( !*(_QWORD *)(v13 + 88) )
    *(_QWORD *)(v13 + 88) = v11;
  NtfsReleaseFcb((__int64)a1, *(_QWORD *)(v11 + 168), v12);
  if ( (*(_DWORD *)(a3 + 120) & 1) == 0 )
  {
    v14 = v67;
    if ( *(_QWORD *)(v67 + 32) < v9 + *(_QWORD *)(a3 + 104) )
    {
      if ( ClfsLsnLess(plsn1, (const CLFS_LSN *)(*(_QWORD *)(v11 + 168) + 224LL)) )
      {
        v17 = *(_QWORD *)(a3 + 104);
        v18 = *(_QWORD *)(v14 + 32);
        if ( v17 >= v18 )
          goto LABEL_104;
        if ( v17 + v9 > v18 )
        {
          LODWORD(v9) = v18 - v17;
          v89 = v18 - v17;
          v90 = v18 - v17;
        }
      }
      if ( *(_QWORD *)(v14 + 32) < (signed __int64)(*(_QWORD *)(a3 + 104) + (unsigned int)v9) )
      {
        v79 = (signed __int64 *)(*(_QWORD *)(a3 + 104) + (unsigned int)v9);
        Status = TxfIoSetInformation((__int64)a1, v84, v15, v16, &v79);
        if ( Status )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)a1, Status, 3241178LL);
          ExRaiseStatus(Status);
        }
      }
    }
  }
  v73 = ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v67 + 16), 1u);
  ExAcquireResourceExclusiveLite((PERESOURCE)v8[11], 1u);
  v65 = 1;
  v64 = ExAcquireResourceSharedLite(*(PERESOURCE *)(*v8 + 16LL), 1u);
  for ( i = 0LL; ; i = (unsigned int)(i + 1) )
  {
    v81 = i;
    if ( (unsigned int)i >= 2 )
      break;
    v20 = a1[i + 5];
    if ( !v20 || v20 == *(_QWORD *)(*v8 + 168LL) )
    {
      a1[i + 5] = *(_QWORD *)(*v8 + 168LL);
      break;
    }
  }
  NtfsCreateInternalAttributeStream((__int64)a1, v67, 0, 0, 0LL, 0LL);
  if ( (*(_BYTE *)a3 & 2) == 0 || (*(_BYTE *)(a3 + 158) & 2) == 0 )
  {
LABEL_63:
    if ( (*(_DWORD *)(a3 + 120) & 1) != 0 )
      goto LABEL_104;
    v36 = v86;
    KeWaitForSingleObject((PVOID)(v86[3] + 856LL), Executive, 0, 0, 0LL);
    v37 = v67;
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v67 + 168) + 304LL) + 136LL), 1u);
    if ( ClfsLsnInvalid((const CLFS_LSN *)(*(_QWORD *)(*(_QWORD *)(v37 + 168) + 304LL) + 120LL)) )
    {
      *(CLFS_LSN *)(*(_QWORD *)(*(_QWORD *)(v37 + 168) + 304LL) + 120LL) = *plsn1;
      v38 = *(_QWORD *)(*(_QWORD *)(v37 + 168) + 304LL) + 104LL;
      v39 = *(_QWORD *)v38;
      v40 = *(_QWORD **)(*(_QWORD *)(*(_QWORD *)(v37 + 168) + 304LL) + 112LL);
      if ( *(_QWORD *)(*(_QWORD *)v38 + 8LL) != v38 || *v40 != v38 )
        __fastfail(3u);
      *v40 = v39;
      *(_QWORD *)(v39 + 8) = v40;
      v41 = (_QWORD *)(*(_QWORD *)(*(_QWORD *)(v37 + 168) + 304LL) + 104LL);
      v42 = (_QWORD *)v36[80];
      if ( (_QWORD *)*v42 != v36 + 79 )
        __fastfail(3u);
      *v41 = v36 + 79;
      v41[1] = v42;
      *v42 = v41;
      v36[80] = v41;
    }
    KeReleaseMutex((PRKMUTEX)(v36[3] + 856LL), 0);
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v37 + 168) + 304LL) + 136LL));
    DeleteCount[1] = 0;
    v43 = v67;
    v44 = v67 + 512;
    *(_DWORD *)(*(_QWORD *)(v67 + 512) + 24LL) = *(_DWORD *)(*(_QWORD *)(v67 + 512) + 24LL);
    v45 = (__int64 *)(a3 + 104);
    v46 = (_QWORD *)(v43 + 40);
    v79 = (signed __int64 *)(v43 + 40);
    v47 = *(_QWORD *)(a3 + 104);
    v48 = *(_QWORD *)(v43 + 40);
    if ( v47 > v48 )
    {
      if ( !NtfsZeroData((__int64)a1, v43, *(_FILE_OBJECT **)(v43 + 264), v48, v47 - v48) )
      {
        *(_DWORD *)(*(_QWORD *)v44 + 24LL) = *(_DWORD *)(*(_QWORD *)v44 + 24LL);
        *(_QWORD *)(*(_QWORD *)v44 + 96LL) = *v46;
        *(_QWORD *)(*(_QWORD *)v44 + 104LL) = *(_QWORD *)(v43 + 32);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC00000D8, 3241714LL);
        NtfsRaiseStatusInternal((__int64)a1, -1073741608, 0, 0, 3241714LL);
      }
      *(_QWORD *)(*(_QWORD *)v44 + 96LL) = *v46;
      *(_QWORD *)(*(_QWORD *)v44 + 104LL) = *(_QWORD *)(v67 + 32);
    }
    v49 = v89;
    v88 = (unsigned int)v89;
    v50 = *v45;
    if ( ((*v45 ^ (*v45 + (unsigned int)v89 - 1LL)) & 0xFFFFFFFFFFFC0000uLL) != 0 )
    {
      v51 = 0x40000 - ((unsigned int)v50 & 0x3FFFF);
      LODWORD(v68) = 0x40000 - (v50 & 0x3FFFF);
      CcPreparePinWrite(*(PFILE_OBJECT *)(v67 + 264), (PLARGE_INTEGER)(a3 + 104), v68, 0, 0x43u, &v87, &Src);
      memmove(Src, (const void *)(a3 + *(unsigned int *)(a3 + 116)), (unsigned int)v51);
    }
    else
    {
      v51 = (unsigned int)v68;
    }
    v69.QuadPart = v51 + *v45;
    v52 = v49 - v68;
    v53 = v49 - v68;
    v54 = v67;
    CcPreparePinWrite(*(PFILE_OBJECT *)(v67 + 264), &v69, v53, 0, 0x43u, &v75, &Src);
    memmove(Src, (const void *)(v51 + a3 + *(unsigned int *)(a3 + 116)), v52);
    v68 = *(_QWORD *)(a3 + 104) + v88;
    v55 = v79;
    if ( *v79 >= v68 )
      goto LABEL_103;
    if ( (*(_DWORD *)(v54 + 184) & 0x200) != 0 && NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFC, 3241793LL);
    v56 = *(_DWORD *)(v54 + 184);
    if ( (v56 & 0x20000) != 0 )
    {
      v57 = v67;
      v58 = *(_QWORD *)(v67 + 448);
      if ( v58 < v68 )
      {
        v59 = (*(_DWORD *)(v54 + 184) & 0x200) == 0;
        goto LABEL_98;
      }
      if ( *v55 > v68 )
      {
        if ( *(_QWORD *)(*(_QWORD *)(v67 + 272) + 16LL) && v68 != 0x7FFFFFFFFFFFFFFFLL )
        {
          v60 = (v68 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v60 < v58 )
          {
            if ( (v56 & 0x200) != 0 && v58 != v60 && NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 3241793LL);
            *(_QWORD *)(v57 + 448) = v60;
          }
          goto LABEL_102;
        }
        if ( (v56 & 0x200) == 0 )
          goto LABEL_101;
        v59 = v58 == v68;
LABEL_98:
        if ( !v59 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 3241793LL);
LABEL_101:
        *(_QWORD *)(v57 + 448) = v68;
      }
    }
LABEL_102:
    v61 = v68;
    *v55 = v68;
    *(_QWORD *)(*(_QWORD *)v44 + 96LL) = v61;
    *(_QWORD *)(*(_QWORD *)v44 + 104LL) = *(_QWORD *)(v67 + 32);
    *(_DWORD *)(*(_QWORD *)v44 + 24LL) = *(_DWORD *)(*(_QWORD *)v44 + 24LL);
LABEL_103:
    NtfsCheckpointCurrentTransaction((__int64)a1);
    v8 = v80;
    goto LABEL_104;
  }
  v79 = (signed __int64 *)(*(_QWORD *)(a3 + 136) << 12);
  v21 = v86;
  while ( *((unsigned int *)v8 + 6) < *(_QWORD *)(a3 + 136) + (unsigned __int64)*(unsigned int *)(a3 + 152) )
    TxfExtendTopsStream((__int64)a1, (__int64)v21, *((_DWORD *)v8 + 10) + 64);
  LODWORD(v22) = *(_DWORD *)(a3 + 160);
  v77 = v22;
  v71.QuadPart = *(_QWORD *)(a3 + 128) << 12;
  while ( 1 )
  {
    MatchData = (unsigned __int64)v71.QuadPart >> 12;
    v96 = (unsigned int)(v22 + 4095) >> 12;
    RestartKey[0] = 0LL;
    v23 = v74;
    ExAcquireFastMutex(*(PFAST_MUTEX *)(v74 + 256));
    v24 = (unsigned int *)RtlEnumerateGenericTableLikeADirectory(
                            (PRTL_AVL_TABLE)(v23 + 152),
                            (PRTL_AVL_MATCH_FUNCTION)TxfMatchPageRange,
                            &MatchData,
                            0,
                            RestartKey,
                            DeleteCount,
                            &MatchData);
    ExReleaseFastMutex(*(PFAST_MUTEX *)(v23 + 256));
    if ( v24 )
    {
      v25 = *(_QWORD *)v24;
      if ( *(_QWORD *)v24 <= MatchData )
      {
        v26 = v24[6] + v25;
        if ( v26 >= MatchData + v96 )
          goto LABEL_63;
        v71.QuadPart = v26 << 12;
        v22 = (*(_QWORD *)(a3 + 128) << 12) + *(unsigned int *)(a3 + 160) - (v26 << 12);
        goto LABEL_62;
      }
      v27 = ((_DWORD)v25 << 12) - v71.LowPart;
    }
    else
    {
      v27 = v22;
    }
    if ( v27 )
      break;
LABEL_61:
    LODWORD(v22) = v22 - v27;
LABEL_62:
    v77 = v22;
    if ( !(_DWORD)v22 )
      goto LABEL_63;
  }
  LODWORD(v28) = (v27 + 4095) & 0xFFFFF000;
  Status = v28;
  FileOffset.QuadPart = (LONGLONG)v79 + v71.QuadPart - (*(_QWORD *)(a3 + 128) << 12);
  if ( FileOffset.QuadPart + (unsigned int)v28 <= *(_QWORD *)(*v8 + 40LL) )
  {
    CcMapData(*(PFILE_OBJECT *)(*v8 + 264LL), &FileOffset, v28, 0x41u, &Bcb, &v82);
    v63 = 1;
    v29.QuadPart = 0LL;
    v69.QuadPart = 0LL;
    while ( v29.QuadPart < (unsigned __int64)v27 )
    {
      if ( *((unsigned __int8 *)v82 + v29.QuadPart) != *(_WORD *)(a3 + 156) )
      {
        v63 = 0;
        v30 = v67;
        if ( *(_QWORD *)(v67 + 40) < v71.QuadPart + (unsigned __int64)v27 )
          goto LABEL_104;
        CcPinMappedData(*(PFILE_OBJECT *)(*v8 + 264LL), &FileOffset, Status, 3u, &Bcb);
        CcMapData(*(PFILE_OBJECT *)(v30 + 264), &v71, v27, 0x41u, &v75, &Src);
        for ( v31.QuadPart = 0LL; ; v31.QuadPart += 512LL )
        {
          v69 = v31;
          if ( v31.QuadPart >= (unsigned __int64)v27 )
            break;
        }
        memmove(v82, Src, v27);
        CcUnpinData(v75);
        v75 = 0LL;
        v32 = 0LL;
        v69.QuadPart = 0LL;
        v28 = (unsigned int)Status;
        while ( v32 < v28 )
        {
          *(_WORD *)((char *)v82 + v32) = *(_WORD *)(a3 + 156);
          v32 = v69.QuadPart + 512;
          v69.QuadPart += 512LL;
        }
        break;
      }
      v29.QuadPart += 512LL;
      v69 = v29;
    }
    CcUnpinData(Bcb);
    Bcb = 0LL;
    MatchData = (unsigned __int64)v71.QuadPart >> 12;
    v96 = (unsigned int)v28 >> 12;
    v95 = (unsigned int)((unsigned __int64)FileOffset.QuadPart >> 12);
    v99 = v27;
    v97 = *(_WORD *)(a3 + 156);
    v98 = 4;
    v33 = (unsigned int)v28 >> 12;
    v34 = v74;
    TxfDirectlyAllocateTopsRange(*(_QWORD *)(v88 + 208), v74, (unsigned __int64)FileOffset.QuadPart >> 12, v33, v65);
    v66 = 1;
    ExAcquireFastMutex(*(PFAST_MUTEX *)(v34 + 256));
    inserted = (CLFS_LSN *)RtlInsertElementGenericTableAvl(
                             (PRTL_AVL_TABLE)(v34 + 152),
                             &MatchData,
                             16 * (v96 - 1) + 52,
                             NewElement);
    if ( v63 )
    {
      inserted[2] = CLFS_LSN_INVALID_EXT;
      BYTE6(inserted[3].ullOffset) |= 0x20u;
    }
    else
    {
      inserted[2] = *plsn1;
    }
    BYTE6(inserted[3].ullOffset) |= 1u;
    ExReleaseFastMutex(*(PFAST_MUTEX *)(v34 + 256));
    v66 = 0;
    if ( (*(_DWORD *)(a3 + 120) & 1) != 0 )
      TxfFlushUndoPriorToDiskWrite(a1, (__int64)v84, v71.QuadPart, v27);
    goto LABEL_61;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000102, 3241399LL);
  DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 30136, "Status", -1073741566);
LABEL_104:
  a1[45] = 0LL;
  if ( Bcb )
    CcUnpinData(Bcb);
  if ( v75 )
    CcUnpinData(v75);
  if ( v87 )
    CcUnpinData(v87);
  if ( v73 )
    ExReleaseResourceLite(*(PERESOURCE *)(v67 + 16));
  if ( v64 )
  {
    for ( j = 0LL; (unsigned int)j < 2; j = (unsigned int)(j + 1) )
    {
      if ( a1[j + 5] == *(_QWORD *)(*v8 + 168LL) )
        a1[j + 5] = 0LL;
    }
    ExReleaseResourceLite(*(PERESOURCE *)(*v8 + 16LL));
  }
  if ( v65 )
    ExReleaseResourceLite((PERESOURCE)v8[11]);
  if ( v66 )
  {
    v69.QuadPart = v95 << 12;
    TxfFreeTopsRange((__int64)v86, v74, &v69, v96 << 12, 14);
  }
}
