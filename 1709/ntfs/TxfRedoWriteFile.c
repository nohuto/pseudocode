/*
 * XREFs of TxfRedoWriteFile @ 0x1C0210B2C
 * Callers:
 *     TxfTransDoNextRedo @ 0x1C0212D48 (TxfTransDoNextRedo.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsReleaseFcb @ 0x1C000C9D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000DD78 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquireScbPagingResourceExclusive @ 0x1C0029C8C (NtfsAcquireScbPagingResourceExclusive.c)
 *     __security_check_cookie @ 0x1C002E180 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002EB40 (memmove.c)
 *     NtfsAcquireScbPagingResourceShared @ 0x1C004FDEC (NtfsAcquireScbPagingResourceShared.c)
 *     TxfDirectlyAllocateTopsRange @ 0x1C004FFA8 (TxfDirectlyAllocateTopsRange.c)
 *     TxfExtendTopsStream @ 0x1C00500C8 (TxfExtendTopsStream.c)
 *     TxfIoSetInformation @ 0x1C00528F4 (TxfIoSetInformation.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00F2B84 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00FF464 (NtfsCreateInternalAttributeStream.c)
 *     NtfsZeroData @ 0x1C014AED8 (NtfsZeroData.c)
 *     TxfOpenFileCheckId @ 0x1C01FDD5C (TxfOpenFileCheckId.c)
 *     TxfFlushUndoPriorToDiskWrite @ 0x1C0200F68 (TxfFlushUndoPriorToDiskWrite.c)
 *     TxfFreeTopsRange @ 0x1C02014A8 (TxfFreeTopsRange.c)
 *     TxfRebuildTxfStructuresForRecovery @ 0x1C020A780 (TxfRebuildTxfStructuresForRecovery.c)
 */

void __fastcall TxfRedoWriteFile(_QWORD *a1, __int64 a2, __int64 a3, CLFS_LSN *a4)
{
  __int64 *v8; // r12
  __int64 v9; // rbx
  __int64 v10; // rsi
  __int64 v11; // rsi
  __int64 v12; // rcx
  __int64 v13; // rdi
  __int64 v14; // r8
  __int64 v15; // r9
  __int64 v16; // rcx
  __int64 v17; // rdx
  __int64 i; // rcx
  __int64 v19; // rdx
  __int64 *v20; // rbx
  int v21; // ebx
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
  __int64 *v35; // rdi
  __int64 v36; // rbx
  __int64 v37; // rcx
  __int64 v38; // rdx
  _QWORD *v39; // rax
  __int64 *v40; // rdx
  __int64 **v41; // r8
  __int64 v42; // rsi
  __int64 v43; // r12
  __int64 *v44; // rbx
  _QWORD *v45; // rdi
  __int64 v46; // rax
  __int64 v47; // r9
  int v48; // esi
  __int64 v49; // rax
  __int64 v50; // rdi
  ULONG v51; // ebx
  ULONG v52; // r8d
  __int64 v53; // rsi
  signed __int64 *v54; // r14
  int v55; // r9d
  __int64 v56; // rdi
  signed __int64 v57; // r8
  bool v58; // zf
  signed __int64 v59; // rbx
  signed __int64 v60; // rdx
  __int64 j; // rdx
  char v62; // [rsp+51h] [rbp-167h] BYREF
  BOOLEAN v63; // [rsp+52h] [rbp-166h]
  char v64; // [rsp+53h] [rbp-165h]
  char v65; // [rsp+54h] [rbp-164h]
  __int64 v66; // [rsp+58h] [rbp-160h]
  LARGE_INTEGER v67; // [rsp+60h] [rbp-158h] BYREF
  signed __int64 v68; // [rsp+68h] [rbp-150h]
  NTSTATUS Status; // [rsp+70h] [rbp-148h]
  LARGE_INTEGER v70; // [rsp+78h] [rbp-140h] BYREF
  BOOLEAN NewElement[4]; // [rsp+80h] [rbp-138h] BYREF
  ULONG v72; // [rsp+84h] [rbp-134h]
  int v73; // [rsp+88h] [rbp-130h]
  __int64 v74; // [rsp+90h] [rbp-128h]
  PVOID Bcb; // [rsp+98h] [rbp-120h] BYREF
  PVOID v76; // [rsp+A0h] [rbp-118h] BYREF
  int v77; // [rsp+A8h] [rbp-110h]
  PVOID Src; // [rsp+B0h] [rbp-108h] BYREF
  signed __int64 *v79; // [rsp+B8h] [rbp-100h] BYREF
  __int64 *v80; // [rsp+C0h] [rbp-F8h]
  int v81; // [rsp+C8h] [rbp-F0h]
  PVOID v82; // [rsp+D0h] [rbp-E8h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+D8h] [rbp-E0h] BYREF
  _FILE_OBJECT *v84; // [rsp+E0h] [rbp-D8h] BYREF
  CLFS_LSN *plsn1; // [rsp+E8h] [rbp-D0h]
  __int64 *v86; // [rsp+F0h] [rbp-C8h]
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
  v88 = a2;
  RestartKey[1] = a1;
  Bcb = 0LL;
  v76 = 0LL;
  v87 = 0LL;
  v73 = 0;
  v63 = 0;
  v64 = 0;
  v66 = 0LL;
  v86 = *(__int64 **)(a2 + 208);
  RestartKey[2] = v86;
  v8 = v86 + 35;
  v80 = v86 + 35;
  v74 = 0LL;
  v9 = *(unsigned int *)(a3 + 112);
  LODWORD(v68) = *(_DWORD *)(a3 + 112);
  v72 = 0;
  v65 = 0;
  v62 = 0;
  if ( (int)TxfOpenFileCheckId((__int64)a1, a2, a3, a3 + 80, (unsigned __int16 *)(a3 + 96), 2, 0, &v62, &v92, &v84) < 0 )
    goto LABEL_104;
  v10 = *((_QWORD *)v84 + 3);
  v66 = v10;
  NtfsAcquireExclusiveScbEx(a1, v10, 0);
  if ( v62 )
  {
    if ( !ClfsLsnLess(a4, (const CLFS_LSN *)(*(_QWORD *)(v10 + 168) + 224LL)) && (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225730LL, 3241045LL);
    goto LABEL_104;
  }
  v11 = v66;
  if ( ClfsLsnLess(a4, (const CLFS_LSN *)(*(_QWORD *)(v66 + 168) + 240LL)) )
    goto LABEL_104;
  TxfRebuildTxfStructuresForRecovery((__int64)a1, v11, a2, 0LL);
  v12 = *(_QWORD *)(v11 + 512);
  v74 = *(_QWORD *)(v12 + 56);
  if ( !*(_QWORD *)(v12 + 88) )
    *(_QWORD *)(v12 + 88) = v11;
  NtfsReleaseFcb((__int64)a1, *(_QWORD *)(v11 + 168));
  if ( (*(_DWORD *)(a3 + 120) & 1) == 0 )
  {
    v13 = v66;
    if ( *(_QWORD *)(v66 + 32) < v9 + *(_QWORD *)(a3 + 104) )
    {
      if ( ClfsLsnLess(plsn1, (const CLFS_LSN *)(*(_QWORD *)(v11 + 168) + 224LL)) )
      {
        v16 = *(_QWORD *)(a3 + 104);
        v17 = *(_QWORD *)(v13 + 32);
        if ( v16 >= v17 )
          goto LABEL_104;
        if ( v16 + v9 > v17 )
        {
          LODWORD(v9) = v17 - v16;
          LODWORD(v68) = v17 - v16;
          v89 = v17 - v16;
        }
      }
      if ( *(_QWORD *)(v13 + 32) < (signed __int64)(*(_QWORD *)(a3 + 104) + (unsigned int)v9) )
      {
        v79 = (signed __int64 *)(*(_QWORD *)(a3 + 104) + (unsigned int)v9);
        Status = TxfIoSetInformation((__int64)a1, v84, v14, v15, &v79);
        if ( Status )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)a1, (unsigned int)Status, 3241182LL);
          ExRaiseStatus(Status);
        }
      }
    }
  }
  v73 = NtfsAcquireScbPagingResourceExclusive((__int64)a1, v66, 1u);
  ExAcquireResourceExclusiveLite((PERESOURCE)v8[11], 1u);
  v64 = 1;
  v63 = NtfsAcquireScbPagingResourceShared((__int64)a1, *v8);
  for ( i = 0LL; ; i = (unsigned int)(i + 1) )
  {
    v81 = i;
    if ( (unsigned int)i >= 2 )
      break;
    v19 = a1[i + 5];
    if ( !v19 || v19 == *(_QWORD *)(*v8 + 168) )
    {
      a1[(unsigned int)i + 5] = *(_QWORD *)(*v8 + 168);
      break;
    }
  }
  NtfsCreateInternalAttributeStream((__int64)a1, v66, 0, 0, 0LL, 0LL);
  if ( (*(_BYTE *)a3 & 2) == 0 || (*(_BYTE *)(a3 + 158) & 2) == 0 )
  {
LABEL_63:
    if ( (*(_DWORD *)(a3 + 120) & 1) != 0 )
      goto LABEL_104;
    v35 = v86;
    KeWaitForSingleObject((PVOID)(v86[3] + 856), Executive, 0, 0, 0LL);
    v36 = v66;
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v66 + 168) + 304LL) + 136LL), 1u);
    if ( ClfsLsnInvalid((const CLFS_LSN *)(*(_QWORD *)(*(_QWORD *)(v36 + 168) + 304LL) + 120LL)) )
    {
      *(CLFS_LSN *)(*(_QWORD *)(*(_QWORD *)(v36 + 168) + 304LL) + 120LL) = *plsn1;
      v37 = *(_QWORD *)(*(_QWORD *)(v36 + 168) + 304LL) + 104LL;
      v38 = *(_QWORD *)v37;
      v39 = *(_QWORD **)(*(_QWORD *)(*(_QWORD *)(v36 + 168) + 304LL) + 112LL);
      if ( *(_QWORD *)(*(_QWORD *)v37 + 8LL) != v37 || *v39 != v37 )
        __fastfail(3u);
      *v39 = v38;
      *(_QWORD *)(v38 + 8) = v39;
      v40 = (__int64 *)(*(_QWORD *)(*(_QWORD *)(v36 + 168) + 304LL) + 104LL);
      v41 = (__int64 **)v35[80];
      if ( *v41 != v35 + 79 )
        __fastfail(3u);
      *v40 = (__int64)(v35 + 79);
      v40[1] = (__int64)v41;
      *v41 = v40;
      v35[80] = (__int64)v40;
    }
    KeReleaseMutex((PRKMUTEX)(v35[3] + 856), 0);
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v36 + 168) + 304LL) + 136LL));
    DeleteCount[1] = 0;
    v42 = v66;
    v43 = v66 + 512;
    *(_DWORD *)(*(_QWORD *)(v66 + 512) + 24LL) = *(_DWORD *)(*(_QWORD *)(v66 + 512) + 24LL);
    v44 = (__int64 *)(a3 + 104);
    v45 = (_QWORD *)(v42 + 40);
    v79 = (signed __int64 *)(v42 + 40);
    v46 = *(_QWORD *)(a3 + 104);
    v47 = *(_QWORD *)(v42 + 40);
    if ( v46 > v47 )
    {
      if ( !NtfsZeroData((__int64)a1, v42, *(_FILE_OBJECT **)(v42 + 264), v47, v46 - v47) )
      {
        *(_DWORD *)(*(_QWORD *)v43 + 24LL) = *(_DWORD *)(*(_QWORD *)v43 + 24LL);
        *(_QWORD *)(*(_QWORD *)v43 + 96LL) = *v45;
        *(_QWORD *)(*(_QWORD *)v43 + 104LL) = *(_QWORD *)(v42 + 32);
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225688LL, 3241718LL);
        NtfsRaiseStatusInternal((__int64)a1, -1073741608, 0, 0, 3241718LL);
      }
      *(_QWORD *)(*(_QWORD *)v43 + 96LL) = *v45;
      *(_QWORD *)(*(_QWORD *)v43 + 104LL) = *(_QWORD *)(v66 + 32);
    }
    v48 = v68;
    v88 = (unsigned int)v68;
    v49 = *v44;
    if ( ((*v44 ^ (*v44 + (unsigned int)v68 - 1LL)) & 0xFFFFFFFFFFFC0000uLL) != 0 )
    {
      v50 = 0x40000 - ((unsigned int)v49 & 0x3FFFF);
      v72 = 0x40000 - (v49 & 0x3FFFF);
      CcPreparePinWrite(*(PFILE_OBJECT *)(v66 + 264), (PLARGE_INTEGER)(a3 + 104), v72, 0, 0x43u, &v87, &Src);
      memmove(Src, (const void *)(a3 + *(unsigned int *)(a3 + 116)), (unsigned int)v50);
    }
    else
    {
      v50 = v72;
    }
    v67.QuadPart = v50 + *v44;
    v51 = v48 - v72;
    v52 = v48 - v72;
    v53 = v66;
    CcPreparePinWrite(*(PFILE_OBJECT *)(v66 + 264), &v67, v52, 0, 0x43u, &v76, &Src);
    memmove(Src, (const void *)(a3 + v50 + *(unsigned int *)(a3 + 116)), v51);
    v68 = *(_QWORD *)(a3 + 104) + v88;
    v54 = v79;
    if ( *v79 >= v68 )
      goto LABEL_103;
    if ( (*(_DWORD *)(v53 + 184) & 0x200) != 0 && (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 3241797LL);
    v55 = *(_DWORD *)(v53 + 184);
    if ( (v55 & 0x20000) != 0 )
    {
      v56 = v66;
      v57 = *(_QWORD *)(v66 + 448);
      if ( v57 < v68 )
      {
        v58 = (*(_DWORD *)(v53 + 184) & 0x200) == 0;
        goto LABEL_98;
      }
      if ( *v54 > v68 )
      {
        if ( *(_QWORD *)(*(_QWORD *)(v66 + 272) + 16LL) && v68 != 0x7FFFFFFFFFFFFFFFLL )
        {
          v59 = (v68 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v59 < v57 )
          {
            if ( (v55 & 0x200) != 0 && v57 != v59 && (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 3241797LL);
            *(_QWORD *)(v56 + 448) = v59;
          }
          goto LABEL_102;
        }
        if ( (v55 & 0x200) == 0 )
          goto LABEL_101;
        v58 = v57 == v68;
LABEL_98:
        if ( !v58 && (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 3241797LL);
LABEL_101:
        *(_QWORD *)(v56 + 448) = v68;
      }
    }
LABEL_102:
    v60 = v68;
    *v54 = v68;
    *(_QWORD *)(*(_QWORD *)v43 + 96LL) = v60;
    *(_QWORD *)(*(_QWORD *)v43 + 104LL) = *(_QWORD *)(v66 + 32);
    *(_DWORD *)(*(_QWORD *)v43 + 24LL) = *(_DWORD *)(*(_QWORD *)v43 + 24LL);
LABEL_103:
    NtfsCheckpointCurrentTransaction((__int64)a1);
    v8 = v80;
    goto LABEL_104;
  }
  v79 = (signed __int64 *)(*(_QWORD *)(a3 + 136) << 12);
  v20 = v86;
  while ( *((unsigned int *)v8 + 6) < *(_QWORD *)(a3 + 136) + (unsigned __int64)*(unsigned int *)(a3 + 152) )
    TxfExtendTopsStream(a1, (__int64)v20, *((_DWORD *)v8 + 10) + 64);
  v21 = *(_DWORD *)(a3 + 160);
  v77 = v21;
  v70.QuadPart = *(_QWORD *)(a3 + 128) << 12;
  while ( 1 )
  {
    MatchData = (unsigned __int64)v70.QuadPart >> 12;
    v95 = (unsigned int)(v21 + 4095) >> 12;
    RestartKey[0] = 0LL;
    v22 = v74;
    ExAcquireFastMutex(*(PFAST_MUTEX *)(v74 + 256));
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
        v21 = (*(_DWORD *)(a3 + 128) << 12) + *(_DWORD *)(a3 + 160) - ((_DWORD)v25 << 12);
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
    v21 -= v26;
LABEL_62:
    v77 = v21;
    if ( !v21 )
      goto LABEL_63;
  }
  LODWORD(v27) = (v26 + 4095) & 0xFFFFF000;
  Status = v27;
  FileOffset.QuadPart = (LONGLONG)v79 + v70.QuadPart - (*(_QWORD *)(a3 + 128) << 12);
  if ( FileOffset.QuadPart + (unsigned int)v27 <= *(_QWORD *)(*v8 + 40) )
  {
    CcMapData(*(PFILE_OBJECT *)(*v8 + 264), &FileOffset, v27, 0x41u, &Bcb, &v82);
    v62 = 1;
    v28.QuadPart = 0LL;
    v67.QuadPart = 0LL;
    while ( v28.QuadPart < (unsigned __int64)v26 )
    {
      if ( *((unsigned __int8 *)v82 + v28.QuadPart) != *(_WORD *)(a3 + 156) )
      {
        v62 = 0;
        v29 = v66;
        if ( *(_QWORD *)(v66 + 40) < (unsigned __int64)v26 + v70.QuadPart )
          goto LABEL_104;
        CcPinMappedData(*(PFILE_OBJECT *)(*v8 + 264), &FileOffset, Status, 3u, &Bcb);
        CcMapData(*(PFILE_OBJECT *)(v29 + 264), &v70, v26, 0x41u, &v76, &Src);
        for ( v30.QuadPart = 0LL; ; v30.QuadPart += 512LL )
        {
          v67 = v30;
          if ( v30.QuadPart >= (unsigned __int64)v26 )
            break;
        }
        memmove(v82, Src, v26);
        CcUnpinData(v76);
        v76 = 0LL;
        v31 = 0LL;
        v67.QuadPart = 0LL;
        v27 = (unsigned int)Status;
        while ( v31 < v27 )
        {
          *(_WORD *)((char *)v82 + v31) = *(_WORD *)(a3 + 156);
          v31 = v67.QuadPart + 512;
          v67.QuadPart += 512LL;
        }
        break;
      }
      v28.QuadPart += 512LL;
      v67 = v28;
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
    v33 = v74;
    TxfDirectlyAllocateTopsRange(*(_QWORD *)(v88 + 208), v74, (unsigned __int64)FileOffset.QuadPart >> 12, v32, v64);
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
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225730LL, 3241403LL);
  DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 30140, "Status", -1073741566);
LABEL_104:
  a1[45] = 0LL;
  if ( Bcb )
    CcUnpinData(Bcb);
  if ( v76 )
    CcUnpinData(v76);
  if ( v87 )
    CcUnpinData(v87);
  if ( v73 )
    ExReleaseResourceLite(*(PERESOURCE *)(v66 + 16));
  if ( v63 )
  {
    for ( j = 0LL; (unsigned int)j < 2; j = (unsigned int)(j + 1) )
    {
      if ( a1[j + 5] == *(_QWORD *)(*v8 + 168) )
        a1[j + 5] = 0LL;
    }
    ExReleaseResourceLite(*(PERESOURCE *)(*v8 + 16));
  }
  if ( v64 )
    ExReleaseResourceLite((PERESOURCE)v8[11]);
  if ( v65 )
  {
    v67.QuadPart = v94 << 12;
    TxfFreeTopsRange((__int64)v86, v74, &v67, v95 << 12, 14);
  }
}
