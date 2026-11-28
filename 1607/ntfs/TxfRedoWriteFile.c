/*
 * XREFs of TxfRedoWriteFile @ 0x1C01F1584
 * Callers:
 *     TxfTransDoNextRedo @ 0x1C01F4E70 (TxfTransDoNextRedo.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsReleaseFcb @ 0x1C000CF30 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0010AB8 (NtfsAcquireExclusiveScbEx.c)
 *     __security_check_cookie @ 0x1C00272A0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0027740 (memmove.c)
 *     TxfDirectlyAllocateTopsRange @ 0x1C004B390 (TxfDirectlyAllocateTopsRange.c)
 *     TxfExtendTopsStream @ 0x1C004B4A8 (TxfExtendTopsStream.c)
 *     TxfIoSetInformation @ 0x1C004DCF0 (TxfIoSetInformation.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00A1150 (NtfsCreateInternalAttributeStream.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00E7864 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsZeroData @ 0x1C0113F74 (NtfsZeroData.c)
 *     TxfOpenFileCheckId @ 0x1C01DBF00 (TxfOpenFileCheckId.c)
 *     TxfFlushUndoPriorToDiskWrite @ 0x1C01E0EA4 (TxfFlushUndoPriorToDiskWrite.c)
 *     TxfFreeTopsRange @ 0x1C01E1478 (TxfFreeTopsRange.c)
 *     TxfRebuildTxfStructuresForRecovery @ 0x1C01EB1E0 (TxfRebuildTxfStructuresForRecovery.c)
 */

void __fastcall TxfRedoWriteFile(_QWORD *a1, signed __int64 *a2, __int64 a3, CLFS_LSN *a4)
{
  _QWORD *v7; // r12
  __int64 v8; // rbx
  __int64 v9; // r13
  __int64 v10; // rsi
  __int64 v11; // rsi
  __int64 v12; // rcx
  __int64 v13; // rdi
  __int64 v14; // r8
  __int64 v15; // r9
  __int64 v16; // rcx
  __int64 v17; // rdx
  __int64 i; // rdx
  __int64 v19; // rcx
  _QWORD *v20; // rbx
  unsigned __int64 v21; // rbx
  __int64 v22; // rsi
  unsigned int *v23; // rdi
  __int64 v24; // rcx
  unsigned __int64 v25; // rcx
  ULONG v26; // edi
  unsigned __int64 v27; // rsi
  LARGE_INTEGER v28; // rcx
  __int64 v29; // rsi
  LARGE_INTEGER v30; // rax
  unsigned __int64 v31; // rdx
  unsigned int v32; // r9d
  __int64 v33; // rsi
  CLFS_LSN *inserted; // rax
  _QWORD *v35; // rdi
  __int64 v36; // rbx
  __int64 v37; // rcx
  __int64 v38; // rdx
  _QWORD *v39; // rax
  _QWORD *v40; // rdx
  _QWORD *v41; // r8
  __int64 v42; // rsi
  __int64 v43; // r12
  __int64 *v44; // rbx
  _QWORD *v45; // rdi
  __int64 v46; // rax
  __int64 v47; // r9
  int v48; // esi
  __int64 v49; // rax
  __int64 v50; // rdi
  unsigned int v51; // ebx
  ULONG v52; // r8d
  __int64 v53; // rsi
  signed __int64 *v54; // r14
  int v55; // r9d
  __int64 v56; // rdi
  signed __int64 v57; // r8
  bool v58; // zf
  signed __int64 v59; // rbx
  signed __int64 v60; // rdx
  _QWORD *v61; // r15
  char v62; // [rsp+51h] [rbp-167h] BYREF
  BOOLEAN v63; // [rsp+52h] [rbp-166h]
  char v64; // [rsp+53h] [rbp-165h]
  char v65; // [rsp+54h] [rbp-164h]
  int v66[2]; // [rsp+58h] [rbp-160h]
  signed __int64 v67; // [rsp+60h] [rbp-158h]
  LARGE_INTEGER v68; // [rsp+68h] [rbp-150h] BYREF
  NTSTATUS Status; // [rsp+70h] [rbp-148h]
  LARGE_INTEGER v70; // [rsp+78h] [rbp-140h] BYREF
  BOOLEAN NewElement[4]; // [rsp+80h] [rbp-138h] BYREF
  int v72; // [rsp+84h] [rbp-134h]
  __int64 v73; // [rsp+88h] [rbp-130h]
  PVOID v74; // [rsp+90h] [rbp-128h] BYREF
  PVOID Bcb; // [rsp+98h] [rbp-120h] BYREF
  int v76; // [rsp+A0h] [rbp-118h]
  PVOID Src; // [rsp+A8h] [rbp-110h] BYREF
  __int64 v78; // [rsp+B0h] [rbp-108h] BYREF
  _QWORD *v79; // [rsp+B8h] [rbp-100h]
  signed __int64 *v80; // [rsp+C0h] [rbp-F8h]
  int v81; // [rsp+C8h] [rbp-F0h]
  PVOID v82; // [rsp+D0h] [rbp-E8h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+D8h] [rbp-E0h] BYREF
  _FILE_OBJECT *v84; // [rsp+E0h] [rbp-D8h] BYREF
  CLFS_LSN *plsn1; // [rsp+E8h] [rbp-D0h]
  _QWORD *v86; // [rsp+F0h] [rbp-C8h]
  PVOID v87; // [rsp+F8h] [rbp-C0h] BYREF
  __int64 v88; // [rsp+100h] [rbp-B8h]
  int v89; // [rsp+108h] [rbp-B0h]
  ULONG DeleteCount[3]; // [rsp+10Ch] [rbp-ACh] BYREF
  PVOID RestartKey[3]; // [rsp+118h] [rbp-A0h] BYREF
  __int64 v92; // [rsp+130h] [rbp-88h] BYREF
  unsigned __int64 MatchData; // [rsp+138h] [rbp-80h] BYREF
  __int64 v94; // [rsp+140h] [rbp-78h]
  unsigned int v95; // [rsp+150h] [rbp-68h]
  __int16 v96; // [rsp+154h] [rbp-64h]
  char v97; // [rsp+156h] [rbp-62h]
  ULONG v98; // [rsp+158h] [rbp-60h]

  plsn1 = a4;
  v80 = a2;
  RestartKey[1] = a1;
  Bcb = 0LL;
  v74 = 0LL;
  v87 = 0LL;
  v72 = 0;
  v63 = 0;
  v64 = 0;
  *(_QWORD *)v66 = 0LL;
  v86 = (_QWORD *)a2[26];
  RestartKey[2] = v86;
  v7 = v86 + 35;
  v79 = v86 + 35;
  v73 = 0LL;
  v8 = *(unsigned int *)(a3 + 112);
  v88 = v8;
  LODWORD(v67) = 0;
  v65 = 0;
  v62 = 0;
  v9 = 2LL;
  if ( (int)TxfOpenFileCheckId(
              (__int64)a1,
              (__int64)a2,
              a3,
              a3 + 80,
              (unsigned __int16 *)(a3 + 96),
              2,
              0,
              &v62,
              &v92,
              &v84) < 0 )
    goto LABEL_105;
  v10 = *((_QWORD *)v84 + 3);
  *(_QWORD *)v66 = v10;
  NtfsAcquireExclusiveScbEx(a1, v10, 0);
  if ( v62 )
  {
    if ( !ClfsLsnLess(a4, (const CLFS_LSN *)(*(_QWORD *)(v10 + 168) + 216LL)) && NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000102, 3241108LL);
    goto LABEL_105;
  }
  v11 = *(_QWORD *)v66;
  if ( ClfsLsnLess(a4, (const CLFS_LSN *)(*(_QWORD *)(*(_QWORD *)v66 + 168LL) + 232LL)) )
    goto LABEL_105;
  TxfRebuildTxfStructuresForRecovery((__int64)a1, v11, (__int64)v80, 0LL);
  v12 = *(_QWORD *)(v11 + 512);
  v73 = *(_QWORD *)(v12 + 56);
  if ( !*(_QWORD *)(v12 + 88) )
    *(_QWORD *)(v12 + 88) = v11;
  NtfsReleaseFcb((__int64)a1, *(_QWORD *)(v11 + 168));
  if ( (*(_DWORD *)(a3 + 120) & 1) == 0 )
  {
    v13 = *(_QWORD *)v66;
    if ( *(_QWORD *)(*(_QWORD *)v66 + 32LL) < v8 + *(_QWORD *)(a3 + 104) )
    {
      if ( ClfsLsnLess(plsn1, (const CLFS_LSN *)(*(_QWORD *)(v11 + 168) + 216LL)) )
      {
        v16 = *(_QWORD *)(a3 + 104);
        v17 = *(_QWORD *)(v13 + 32);
        if ( v16 >= v17 )
          goto LABEL_104;
        if ( v16 + v8 > v17 )
        {
          LODWORD(v8) = v17 - v16;
          v88 = v17 - v16;
          v89 = v17 - v16;
        }
      }
      if ( *(_QWORD *)(v13 + 32) < (signed __int64)(*(_QWORD *)(a3 + 104) + (unsigned int)v8) )
      {
        v78 = *(_QWORD *)(a3 + 104) + (unsigned int)v8;
        Status = TxfIoSetInformation((__int64)a1, v84, v14, v15, &v78);
        if ( Status )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)a1, Status, 3241245LL);
          ExRaiseStatus(Status);
        }
      }
    }
  }
  v72 = ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)v66 + 16LL), 1u);
  ExAcquireResourceExclusiveLite((PERESOURCE)v7[11], 1u);
  v64 = 1;
  v63 = ExAcquireResourceSharedLite(*(PERESOURCE *)(*v7 + 16LL), 1u);
  for ( i = 0LL; ; i = (unsigned int)(i + 1) )
  {
    v81 = i;
    if ( (unsigned int)i >= 2 )
      break;
    v19 = a1[i + 5];
    if ( !v19 || v19 == *(_QWORD *)(*v7 + 168LL) )
    {
      a1[i + 5] = *(_QWORD *)(*v7 + 168LL);
      break;
    }
  }
  NtfsCreateInternalAttributeStream((__int64)a1, *(__int64 *)v66, 0, 0, 0LL, 0LL);
  if ( (*(_BYTE *)a3 & 2) == 0 || (*(_BYTE *)(a3 + 158) & 2) == 0 )
  {
LABEL_63:
    if ( (*(_DWORD *)(a3 + 120) & 1) != 0 )
      goto LABEL_104;
    v35 = v86;
    KeWaitForSingleObject((PVOID)(v86[3] + 856LL), Executive, 0, 0, 0LL);
    v36 = *(_QWORD *)v66;
    ExAcquireResourceExclusiveLite(
      *(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v66 + 168LL) + 296LL) + 136LL),
      1u);
    if ( ClfsLsnInvalid((const CLFS_LSN *)(*(_QWORD *)(*(_QWORD *)(v36 + 168) + 296LL) + 120LL)) )
    {
      *(CLFS_LSN *)(*(_QWORD *)(*(_QWORD *)(v36 + 168) + 296LL) + 120LL) = *plsn1;
      v37 = *(_QWORD *)(*(_QWORD *)(v36 + 168) + 296LL) + 104LL;
      v38 = *(_QWORD *)v37;
      v39 = *(_QWORD **)(*(_QWORD *)(*(_QWORD *)(v36 + 168) + 296LL) + 112LL);
      if ( *(_QWORD *)(*(_QWORD *)v37 + 8LL) != v37 || *v39 != v37 )
        __fastfail(3u);
      *v39 = v38;
      *(_QWORD *)(v38 + 8) = v39;
      v40 = (_QWORD *)(*(_QWORD *)(*(_QWORD *)(v36 + 168) + 296LL) + 104LL);
      v41 = (_QWORD *)v35[80];
      if ( (_QWORD *)*v41 != v35 + 79 )
        __fastfail(3u);
      *v40 = v35 + 79;
      v40[1] = v41;
      *v41 = v40;
      v35[80] = v40;
    }
    KeReleaseMutex((PRKMUTEX)(v35[3] + 856LL), 0);
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v36 + 168) + 296LL) + 136LL));
    DeleteCount[1] = 0;
    v42 = *(_QWORD *)v66;
    v43 = *(_QWORD *)v66 + 512LL;
    *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v66 + 512LL) + 24LL) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v66 + 512LL) + 24LL);
    v44 = (__int64 *)(a3 + 104);
    v45 = (_QWORD *)(v42 + 40);
    v80 = (signed __int64 *)(v42 + 40);
    v46 = *(_QWORD *)(a3 + 104);
    v47 = *(_QWORD *)(v42 + 40);
    if ( v46 > v47 )
    {
      if ( !NtfsZeroData((__int64)a1, v42, *(PFILE_OBJECT *)(v42 + 264), v47, v46 - v47) )
      {
        *(_DWORD *)(*(_QWORD *)v43 + 24LL) = *(_DWORD *)(*(_QWORD *)v43 + 24LL);
        *(_QWORD *)(*(_QWORD *)v43 + 96LL) = *v45;
        *(_QWORD *)(*(_QWORD *)v43 + 104LL) = *(_QWORD *)(v42 + 32);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC00000D8, 3241781LL);
        NtfsRaiseStatusInternal((__int64)a1, -1073741608, 0, 0, 3241781LL);
      }
      *(_QWORD *)(*(_QWORD *)v43 + 96LL) = *v45;
      *(_QWORD *)(*(_QWORD *)v43 + 104LL) = *(_QWORD *)(*(_QWORD *)v66 + 32LL);
    }
    v48 = v88;
    v78 = (unsigned int)v88;
    v49 = *v44;
    if ( ((*v44 ^ (*v44 + (unsigned int)v88 - 1LL)) & 0xFFFFFFFFFFFC0000uLL) != 0 )
    {
      v50 = 0x40000 - ((unsigned int)v49 & 0x3FFFF);
      LODWORD(v67) = 0x40000 - (v49 & 0x3FFFF);
      CcPreparePinWrite(
        *(PFILE_OBJECT *)(*(_QWORD *)v66 + 264LL),
        (PLARGE_INTEGER)(a3 + 104),
        v67,
        0,
        0x43u,
        &v87,
        &Src);
      memmove(Src, (const void *)(a3 + *(unsigned int *)(a3 + 116)), (unsigned int)v50);
    }
    else
    {
      v50 = (unsigned int)v67;
    }
    v68.QuadPart = v50 + *v44;
    v51 = v48 - v67;
    v52 = v48 - v67;
    v53 = *(_QWORD *)v66;
    CcPreparePinWrite(*(PFILE_OBJECT *)(*(_QWORD *)v66 + 264LL), &v68, v52, 0, 0x43u, &v74, &Src);
    memmove(Src, (const void *)(v50 + a3 + *(unsigned int *)(a3 + 116)), v51);
    v67 = *(_QWORD *)(a3 + 104) + v78;
    v54 = v80;
    if ( *v80 >= v67 )
      goto LABEL_103;
    if ( (*(_DWORD *)(v53 + 184) & 0x200) != 0 && NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFC, 3241860LL);
    v55 = *(_DWORD *)(v53 + 184);
    if ( (v55 & 0x20000) != 0 )
    {
      v56 = *(_QWORD *)v66;
      v57 = *(_QWORD *)(*(_QWORD *)v66 + 448LL);
      if ( v57 < v67 )
      {
        v58 = (*(_DWORD *)(v53 + 184) & 0x200) == 0;
        goto LABEL_98;
      }
      if ( *v54 > v67 )
      {
        if ( *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v66 + 272LL) + 16LL) && v67 != 0x7FFFFFFFFFFFFFFFLL )
        {
          v59 = (v67 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v59 < v57 )
          {
            if ( (v55 & 0x200) != 0 && v57 != v59 && NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 3241860LL);
            *(_QWORD *)(v56 + 448) = v59;
          }
          goto LABEL_102;
        }
        if ( (v55 & 0x200) == 0 )
          goto LABEL_101;
        v58 = v57 == v67;
LABEL_98:
        if ( !v58 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 3241860LL);
LABEL_101:
        *(_QWORD *)(v56 + 448) = v67;
      }
    }
LABEL_102:
    v60 = v67;
    *v54 = v67;
    *(_QWORD *)(*(_QWORD *)v43 + 96LL) = v60;
    *(_QWORD *)(*(_QWORD *)v43 + 104LL) = *(_QWORD *)(*(_QWORD *)v66 + 32LL);
    *(_DWORD *)(*(_QWORD *)v43 + 24LL) = *(_DWORD *)(*(_QWORD *)v43 + 24LL);
LABEL_103:
    NtfsCheckpointCurrentTransaction((__int64)a1);
    v7 = v79;
    goto LABEL_104;
  }
  v78 = *(_QWORD *)(a3 + 136) << 12;
  v20 = v86;
  while ( *((unsigned int *)v7 + 6) < *(_QWORD *)(a3 + 136) + (unsigned __int64)*(unsigned int *)(a3 + 152) )
    TxfExtendTopsStream(a1, (__int64)v20, *((_DWORD *)v7 + 10) + 64);
  LODWORD(v21) = *(_DWORD *)(a3 + 160);
  v76 = v21;
  v70.QuadPart = *(_QWORD *)(a3 + 128) << 12;
  while ( 1 )
  {
    MatchData = (unsigned __int64)v70.QuadPart >> 12;
    v95 = (unsigned int)(v21 + 4095) >> 12;
    RestartKey[0] = 0LL;
    v22 = v73;
    ExAcquireFastMutex(*(PFAST_MUTEX *)(v73 + 256));
    v23 = (unsigned int *)RtlEnumerateGenericTableLikeADirectory(
                            (PRTL_AVL_TABLE)(v22 + 152),
                            (PRTL_AVL_MATCH_FUNCTION)TxfMatchPageRange,
                            &MatchData,
                            0,
                            RestartKey,
                            DeleteCount,
                            &MatchData);
    ExReleaseFastMutex(*(PFAST_MUTEX *)(v22 + 256));
    if ( v23 )
    {
      v24 = *(_QWORD *)v23;
      if ( *(_QWORD *)v23 <= MatchData )
      {
        v25 = v23[6] + v24;
        if ( v25 >= MatchData + v95 )
          goto LABEL_63;
        v70.QuadPart = v25 << 12;
        v21 = (*(_QWORD *)(a3 + 128) << 12) + *(unsigned int *)(a3 + 160) - (v25 << 12);
        goto LABEL_62;
      }
      v26 = ((_DWORD)v24 << 12) - v70.LowPart;
    }
    else
    {
      v26 = v21;
    }
    if ( v26 )
      break;
LABEL_61:
    LODWORD(v21) = v21 - v26;
LABEL_62:
    v76 = v21;
    if ( !(_DWORD)v21 )
      goto LABEL_63;
  }
  LODWORD(v27) = (v26 + 4095) & 0xFFFFF000;
  Status = v27;
  FileOffset.QuadPart = v78 + v70.QuadPart - (*(_QWORD *)(a3 + 128) << 12);
  if ( FileOffset.QuadPart + (unsigned int)v27 <= *(_QWORD *)(*v7 + 40LL) )
  {
    CcMapData(*(PFILE_OBJECT *)(*v7 + 264LL), &FileOffset, v27, 0x41u, &Bcb, &v82);
    v62 = 1;
    v28.QuadPart = 0LL;
    v68.QuadPart = 0LL;
    while ( v28.QuadPart < (unsigned __int64)v26 )
    {
      if ( *((unsigned __int8 *)v82 + v28.QuadPart) != *(_WORD *)(a3 + 156) )
      {
        v62 = 0;
        v29 = *(_QWORD *)v66;
        if ( *(_QWORD *)(*(_QWORD *)v66 + 40LL) < v70.QuadPart + (unsigned __int64)v26 )
          goto LABEL_104;
        CcPinMappedData(*(PFILE_OBJECT *)(*v7 + 264LL), &FileOffset, Status, 3u, &Bcb);
        CcMapData(*(PFILE_OBJECT *)(v29 + 264), &v70, v26, 0x41u, &v74, &Src);
        for ( v30.QuadPart = 0LL; ; v30.QuadPart += 512LL )
        {
          v68 = v30;
          if ( v30.QuadPart >= (unsigned __int64)v26 )
            break;
        }
        memmove(v82, Src, v26);
        CcUnpinData(v74);
        v74 = 0LL;
        v31 = 0LL;
        v68.QuadPart = 0LL;
        v27 = (unsigned int)Status;
        while ( v31 < v27 )
        {
          *(_WORD *)((char *)v82 + v31) = *(_WORD *)(a3 + 156);
          v31 = v68.QuadPart + 512;
          v68.QuadPart += 512LL;
        }
        break;
      }
      v28.QuadPart += 512LL;
      v68 = v28;
    }
    CcUnpinData(Bcb);
    Bcb = 0LL;
    MatchData = (unsigned __int64)v70.QuadPart >> 12;
    v95 = (unsigned int)v27 >> 12;
    v94 = (unsigned int)((unsigned __int64)FileOffset.QuadPart >> 12);
    v98 = v26;
    v96 = *(_WORD *)(a3 + 156);
    v97 = 4;
    v32 = (unsigned int)v27 >> 12;
    v33 = v73;
    TxfDirectlyAllocateTopsRange(v80[26], v73, (unsigned __int64)FileOffset.QuadPart >> 12, v32, v64);
    v65 = 1;
    ExAcquireFastMutex(*(PFAST_MUTEX *)(v33 + 256));
    inserted = (CLFS_LSN *)RtlInsertElementGenericTableAvl(
                             (PRTL_AVL_TABLE)(v33 + 152),
                             &MatchData,
                             16 * (v95 - 1) + 52,
                             NewElement);
    if ( v62 )
    {
      inserted[2] = CLFS_LSN_INVALID_EXT;
      BYTE6(inserted[3].ullOffset) |= 0x20u;
    }
    else
    {
      inserted[2] = *plsn1;
    }
    BYTE6(inserted[3].ullOffset) |= 1u;
    ExReleaseFastMutex(*(PFAST_MUTEX *)(v33 + 256));
    v65 = 0;
    if ( (*(_DWORD *)(a3 + 120) & 1) != 0 )
      TxfFlushUndoPriorToDiskWrite(a1, (__int64)v84, v70.QuadPart, v26);
    goto LABEL_61;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000102, 3241466LL);
  DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 30203, "Status", -1073741566);
LABEL_104:
  v9 = 2LL;
LABEL_105:
  a1[45] = 0LL;
  if ( Bcb )
    CcUnpinData(Bcb);
  if ( v74 )
    CcUnpinData(v74);
  if ( v87 )
    CcUnpinData(v87);
  if ( v72 )
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)v66 + 16LL));
  if ( v63 )
  {
    v61 = a1 + 5;
    do
    {
      if ( *v61 == *(_QWORD *)(*v7 + 168LL) )
        *v61 = 0LL;
      ++v61;
      --v9;
    }
    while ( v9 );
    ExReleaseResourceLite(*(PERESOURCE *)(*v7 + 16LL));
  }
  if ( v64 )
    ExReleaseResourceLite((PERESOURCE)v7[11]);
  if ( v65 )
  {
    v68.QuadPart = v94 << 12;
    TxfFreeTopsRange((__int64)v86, v73, &v68, v95 << 12, 14);
  }
}
