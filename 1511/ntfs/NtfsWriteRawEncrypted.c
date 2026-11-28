/*
 * XREFs of NtfsWriteRawEncrypted @ 0x1C01A973C
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00D7D54 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsPurgeCacheSection @ 0x1C0001750 (NtfsPurgeCacheSection.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0005DDC (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000C394 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D340 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsDecodeFileObject @ 0x1C00158B4 (NtfsDecodeFileObject.c)
 *     NtfsFreeSnapshotsForFcb @ 0x1C00162D0 (NtfsFreeSnapshotsForFcb.c)
 *     NtfsSnapshotScb @ 0x1C00165D8 (NtfsSnapshotScb.c)
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     TxfIsCurrentHandleInTransaction @ 0x1C0017848 (TxfIsCurrentHandleInTransaction.c)
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C001827C (NtfsNormalizeAndCleanupTransaction.c)
 *     memmove @ 0x1C0028E80 (memmove.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsWriteRawExceptionFilter @ 0x1C003D288 (NtfsWriteRawExceptionFilter.c)
 *     NtfsAddSparseAllocation @ 0x1C00913B0 (NtfsAddSparseAllocation.c)
 *     NtfsDeleteAllocation @ 0x1C009C9F8 (NtfsDeleteAllocation.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00A93CC (NtfsCheckpointCurrentTransaction.c)
 *     NtfsWriteFileSizes @ 0x1C00AA9D0 (NtfsWriteFileSizes.c)
 *     NtfsAddAllocation @ 0x1C00B2C30 (NtfsAddAllocation.c)
 *     NtfsPreloadAllocation @ 0x1C00BA1F0 (NtfsPreloadAllocation.c)
 *     NtfsReleaseSharedResources @ 0x1C00CC170 (NtfsReleaseSharedResources.c)
 *     NtfsChangeAttributeCompression @ 0x1C00FAC38 (NtfsChangeAttributeCompression.c)
 *     NtfsIsRangeAllocated @ 0x1C00FBE98 (NtfsIsRangeAllocated.c)
 */

__int64 __fastcall NtfsWriteRawEncrypted(__int64 a1, __int64 a2)
{
  __int64 v2; // r13
  unsigned __int64 PoolWithTag; // r12
  bool v5; // bl
  __int64 v6; // r15
  __int64 v7; // r9
  int v8; // r8d
  unsigned __int32 v10; // ebx
  int v11; // r8d
  __int64 v12; // rcx
  __int64 v13; // rsi
  __int64 v14; // r9
  SIZE_T v15; // rax
  __int64 v16; // r15
  char v17; // r10
  __int16 v18; // r11
  __int64 v19; // rcx
  unsigned int v20; // edx
  BOOLEAN v21; // r8
  __int64 v22; // rcx
  __int64 v23; // r9
  __int64 i; // rcx
  __int64 v25; // rdx
  __int16 v26; // ax
  __int64 v27; // rcx
  int v28; // edx
  unsigned __int16 v29; // r8
  int v30; // ecx
  int v31; // r8d
  LONGLONG QuadPart; // r8
  ULONG v33; // r15d
  __int64 v34; // rcx
  ULONG v35; // ebx
  unsigned __int64 v36; // r13
  int v37; // r8d
  __int64 v38; // r9
  unsigned __int64 v39; // r8
  unsigned int v40; // ebx
  PIRP v41; // rax
  PIRP v42; // rbx
  int v43; // r8d
  struct _MDL *Mdl; // rax
  __int64 v45; // rdx
  __int64 v46; // r8
  NTSTATUS Status; // eax
  __int16 v48; // ax
  __int64 v49; // rcx
  __int64 v50; // rax
  __int64 v51; // rcx
  LONGLONG v52; // rbx
  LONGLONG *v53; // r13
  _FILE_OBJECT *v54; // rcx
  int v55; // ecx
  __int64 v56; // rdx
  __int64 v57; // rax
  LONGLONG v58; // r10
  __int64 v59; // rax
  __int64 v60; // rdx
  char v61; // cl
  LONGLONG v62; // r13
  __int16 v63; // cx
  _FILE_OBJECT *v64; // rcx
  __int64 v65; // r12
  LARGE_INTEGER v66; // rbx
  LONGLONG v67; // r15
  _QWORD *v68; // rbx
  _FILE_OBJECT *v69; // rcx
  char v70; // [rsp+41h] [rbp-137h]
  char v71; // [rsp+42h] [rbp-136h]
  unsigned int v72; // [rsp+44h] [rbp-134h]
  unsigned __int16 v73; // [rsp+50h] [rbp-128h]
  LARGE_INTEGER StartingOffset; // [rsp+58h] [rbp-120h] BYREF
  __int64 v75; // [rsp+60h] [rbp-118h] BYREF
  unsigned int v76; // [rsp+68h] [rbp-110h]
  __int64 v77; // [rsp+70h] [rbp-108h] BYREF
  __int64 v78; // [rsp+78h] [rbp-100h]
  unsigned int v79; // [rsp+80h] [rbp-F8h]
  unsigned int v80; // [rsp+84h] [rbp-F4h]
  char v81; // [rsp+88h] [rbp-F0h]
  LONGLONG v82; // [rsp+90h] [rbp-E8h]
  unsigned __int64 v83; // [rsp+98h] [rbp-E0h]
  unsigned int v84; // [rsp+A0h] [rbp-D8h]
  PVOID P; // [rsp+A8h] [rbp-D0h]
  __int64 v86; // [rsp+B0h] [rbp-C8h] BYREF
  _FILE_OBJECT *v87; // [rsp+B8h] [rbp-C0h]
  PCC_FILE_SIZES FileSizes; // [rsp+C0h] [rbp-B8h]
  __int64 v89; // [rsp+C8h] [rbp-B0h] BYREF
  __int64 v90; // [rsp+D0h] [rbp-A8h]
  int v91; // [rsp+D8h] [rbp-A0h]
  __int16 v92; // [rsp+DCh] [rbp-9Ch]
  __int64 v93; // [rsp+E0h] [rbp-98h]
  unsigned int v94; // [rsp+E8h] [rbp-90h]
  PIRP Irp; // [rsp+F0h] [rbp-88h]
  LARGE_INTEGER v96; // [rsp+F8h] [rbp-80h]
  LONGLONG v97; // [rsp+100h] [rbp-78h] BYREF
  LONGLONG v98; // [rsp+108h] [rbp-70h]
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+110h] [rbp-68h] BYREF
  struct _KEVENT Object; // [rsp+120h] [rbp-58h] BYREF
  unsigned __int16 v102; // [rsp+190h] [rbp+18h]
  NTSTATUS Exception; // [rsp+198h] [rbp+20h] BYREF

  v2 = a2;
  v78 = 0LL;
  PoolWithTag = 0LL;
  v83 = 0LL;
  P = 0LL;
  v5 = 0;
  Exception = 0;
  v70 = 0;
  *(_DWORD *)(a1 + 8) |= 1u;
  KeInitializeEvent(&Object, SynchronizationEvent, 0);
  v6 = *(_QWORD *)(v2 + 184);
  v87 = *(_FILE_OBJECT **)(v6 + 48);
  if ( (unsigned int)NtfsDecodeFileObject(a1, (__int64)v87, (__int64)&v77, &v75, (__int64)&v86, (__int64)&v89, 1) != 2 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741811, 1203869);
    LOBYTE(v7) = 1;
    NtfsExtendedCompleteRequestInternal(a1, v2, -1073741811, v7, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return 3221225485LL;
    v8 = 1203870;
LABEL_6:
    NtfsStatusTraceAndDebugInternal(0LL, -1073741811, v8);
    return 3221225485LL;
  }
  if ( (*(_DWORD *)(v77 + 4) & 0x2000000) != 0 )
  {
    v10 = -1073741662;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741662, 1203879);
    LOBYTE(v7) = 1;
    NtfsExtendedCompleteRequestInternal(a1, v2, -1073741662, v7, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v10;
    v11 = 1203880;
LABEL_13:
    NtfsStatusTraceAndDebugInternal(0LL, v10, v11);
    return v10;
  }
  v12 = v89;
  *(_DWORD *)(a1 + 232) = *(_DWORD *)(v89 + 100);
  v13 = v86;
  if ( (*(_WORD *)(v86 + 444) & 0x4000) != 0 && (*(_BYTE *)(v12 + 104) & 0x12) != 0 )
  {
    v14 = *(_QWORD *)(v6 + 32);
    v90 = v14;
    v15 = *(unsigned int *)(v6 + 16);
    v80 = v15;
    if ( (unsigned int)v15 < 0x20 )
    {
      v10 = -1073741789;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741789, 1203920);
      NtfsExtendedCompleteRequestInternal(a1, v2, -1073741789, 1LL, 0);
      if ( !(_BYTE)NtfsStatusDebugFlags )
        return v10;
      v11 = 1203921;
      goto LABEL_13;
    }
    if ( *(_BYTE *)(v2 + 64) )
    {
      ProbeForRead((volatile void *)v14, v15, 1u);
      v14 = v90;
    }
    v79 = *(_DWORD *)(v14 + 8);
    v16 = *(unsigned int *)(v14 + 16);
    v72 = *(_DWORD *)(v14 + 16);
    v84 = v72;
    v76 = *(_DWORD *)(v14 + 12);
    v73 = *(_WORD *)(v14 + 26);
    v17 = *(_BYTE *)(v14 + 25);
    v81 = v17;
    StartingOffset = *(LARGE_INTEGER *)v14;
    v96 = StartingOffset;
    v71 = *(_BYTE *)(v14 + 22);
    v18 = *(_WORD *)(v14 + 20);
    v92 = v18;
    v19 = 4 * (unsigned int)v73 + 28;
    if ( v19 + 16 > (unsigned __int64)v79 )
    {
      v20 = v80;
    }
    else
    {
      v20 = v80;
      if ( v19 + 16 <= (unsigned __int64)v80 && *(_DWORD *)(v19 + v14) == ExtendedEncryptedDataInfoSignature )
      {
        if ( *(_DWORD *)(v19 + v14 + 4) < 0x10u )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, -1073741811, 1203975);
          NtfsExtendedCompleteRequestInternal(a1, v2, -1073741811, 1LL, 0);
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, -1073741811, 1203976);
          return 3221225485LL;
        }
        v21 = 1;
        v5 = (*(_BYTE *)(v19 + v14 + 8) & 1) != 0;
LABEL_36:
        if ( v17 != 1 || (unsigned int)v16 > v76 || v18 || !v73 || v79 > v20 )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, -1073741811, 1204008);
          LOBYTE(v14) = 1;
          NtfsExtendedCompleteRequestInternal(a1, v2, -1073741811, v14, 0);
          if ( !(_BYTE)NtfsStatusDebugFlags )
            return 3221225485LL;
          v8 = 1204009;
          goto LABEL_6;
        }
        v22 = *(_QWORD *)(v75 + 296);
        if ( v22 )
        {
          ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v22 + 136), 1u);
          v70 = 1;
          if ( (*(_DWORD *)(*(_QWORD *)(v75 + 296) + 4LL) & 1) != 0 || TxfIsCurrentHandleInTransaction(a1, v89) )
          {
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, -1072103362, 1204048);
            Exception = -1072103362;
            goto LABEL_183;
          }
        }
        NtfsAcquirePagingResourceExclusive(v22, v75, v21);
        for ( i = 0LL; ; i = (unsigned int)(i + 1) )
        {
          v91 = i;
          if ( (unsigned int)i >= 2 )
            break;
          v25 = *(_QWORD *)(a1 + 8 * i + 40);
          if ( !v25 || v25 == v75 )
          {
            *(_QWORD *)(a1 + 8 * i + 40) = v75;
            break;
          }
        }
        NtfsAcquireExclusiveScbEx(a1, v13, 0);
        v26 = *(_WORD *)(v13 + 444);
        if ( (v26 & 0x4000) == 0 )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, -1073741790, 1204071);
          Exception = -1073741790;
          goto LABEL_183;
        }
        if ( v5 && v26 >= 0 )
          NtfsChangeAttributeCompression(a1, v13, v77, v89, v26 | 0x8000);
        CcFlushCache((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v13 + 272) + 16LL), 0LL, 0, (PIO_STATUS_BLOCK)(v2 + 48));
        NtfsNormalizeAndCleanupTransaction(a1, (NTSTATUS *)(v2 + 48));
        if ( !NtfsPurgeCacheSection(v27, v13, 0LL, 0, 0) )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, -1073741797, 1204094);
          Exception = -1073741797;
          goto LABEL_183;
        }
        if ( StartingOffset.QuadPart > *(_QWORD *)(v13 + 32) || StartingOffset.QuadPart < 0 )
        {
          if ( !(_BYTE)NtfsStatusDebugFlags )
            goto LABEL_77;
          v31 = 1204107;
        }
        else
        {
          v28 = 0;
          v29 = 0;
          v23 = v90;
          while ( v29 < v73 )
          {
            v30 = *(_DWORD *)(v90 + 4LL * v29 + 28);
            if ( v30 )
              v28 += v30;
            else
              v28 += 1 << v71;
            ++v29;
          }
          if ( (_DWORD)v16 == v28 || v96.QuadPart + v16 >= *(_QWORD *)(v13 + 40) )
          {
            NtfsCheckpointCurrentTransaction(a1);
            NtfsFreeSnapshotsForFcb(a1, v75);
            v102 = 0;
            QuadPart = StartingOffset.QuadPart;
            while ( v102 < v73 )
            {
              if ( (_DWORD)v16 || (*(_WORD *)(v13 + 444) & 0x8000) == 0 )
              {
                v34 = v90;
                v33 = *(_DWORD *)(v90 + 4LL * v102 + 28);
              }
              else
              {
                v33 = 0;
                v34 = v90;
              }
              v35 = v33;
              if ( v33 )
              {
                if ( v72 )
                {
                  v36 = v34 + v79;
                  if ( v33 + v79 > v80 )
                  {
                    if ( (_BYTE)NtfsStatusDebugFlags )
                    {
                      v37 = 1204193;
                      goto LABEL_89;
                    }
                    goto LABEL_90;
                  }
                  v79 += v33;
                  v38 = v77;
                  v39 = *(unsigned int *)(v77 + 348);
                  if ( v33 % (unsigned int)v39 || v36 % v39 )
                  {
                    v40 = -(int)v39 & (v33 + v39 - 1);
                    LODWORD(v82) = v40;
                    if ( !PoolWithTag )
                      goto LABEL_97;
                    if ( v94 < v40 )
                    {
                      ExFreePoolWithTag(P, 0);
                      PoolWithTag = 0LL;
                      v83 = 0LL;
                      P = 0LL;
                      v38 = v77;
                    }
                    if ( !PoolWithTag )
                    {
LABEL_97:
                      PoolWithTag = (unsigned __int64)ExAllocatePoolWithTag(
                                                        (POOL_TYPE)17,
                                                        v40 + *(_DWORD *)(v38 + 348) - 1,
                                                        0x6646744Eu);
                      P = (PVOID)PoolWithTag;
                      v83 = PoolWithTag;
                      v94 = v40;
                      if ( PoolWithTag % *(unsigned int *)(v77 + 348) )
                      {
                        PoolWithTag = -*(_DWORD *)(v77 + 348) & (*(_DWORD *)(v77 + 348) - 1 + PoolWithTag);
                        v83 = PoolWithTag;
                      }
                    }
                    memmove((void *)PoolWithTag, (const void *)v36, v33);
                    memset((void *)(v33 + PoolWithTag), 0, (unsigned int)v82 - v33);
                    v36 = PoolWithTag;
                  }
                  v41 = IoBuildSynchronousFsdRequest(
                          4u,
                          *(PDEVICE_OBJECT *)(*(_QWORD *)(v77 + 232) + 8LL),
                          (PVOID)v36,
                          v33,
                          &StartingOffset,
                          &Object,
                          &IoStatusBlock);
                  v42 = v41;
                  Irp = v41;
                  if ( !v41 )
                  {
                    if ( (_BYTE)NtfsStatusDebugFlags )
                    {
                      v43 = 1204253;
                      goto LABEL_103;
                    }
                    goto LABEL_104;
                  }
                  if ( v36 == PoolWithTag )
                  {
                    Mdl = IoAllocateMdl((PVOID)v36, v33, 0, 0, 0LL);
                    *((_QWORD *)v42 + 1) = Mdl;
                    if ( !Mdl )
                    {
                      IoFreeIrp(v42);
                      Irp = 0LL;
                      if ( (_BYTE)NtfsStatusDebugFlags )
                      {
                        v43 = 1204266;
LABEL_103:
                        NtfsStatusTraceAndDebugInternal(0LL, -1073741670, v43);
                      }
LABEL_104:
                      Exception = -1073741670;
                      goto LABEL_182;
                    }
                    MmProbeAndLockPages(Mdl, 0, IoWriteAccess);
                    MmMdlPageContentsState(*((_QWORD *)v42 + 1), 1LL);
                    *((_QWORD *)v42 + 14) = 0LL;
                    *((_BYTE *)v42 + 64) = 0;
                  }
                  else
                  {
                    *((_QWORD *)v41 + 14) = v36;
                    *((_BYTE *)v41 + 64) = *(_BYTE *)(a2 + 64);
                  }
                  *((_DWORD *)v42 + 4) |= 5u;
                  v45 = *((_QWORD *)v42 + 23);
                  v46 = v77;
                  *(_QWORD *)(v45 - 32) = *(_QWORD *)(*(_QWORD *)(v77 + 232) + 8LL);
                  *(LARGE_INTEGER *)(v45 - 48) = StartingOffset;
                  *(_DWORD *)(v45 - 64) = v33;
                  *(_QWORD *)(v45 - 24) = v87;
                  Exception = IofCallDriver(*(PDEVICE_OBJECT *)(*(_QWORD *)(v46 + 232) + 8LL), v42);
                  if ( Exception == 259 )
                  {
                    Status = KeWaitForSingleObject(&Object, Executive, 0, 0, 0LL);
                    Exception = Status;
                    if ( !Status )
                      Status = IoStatusBlock.Status;
                    Exception = Status;
                  }
                  NtfsNormalizeAndCleanupTransaction(a1, &Exception);
                  v78 += v33;
                  QuadPart = v33 + StartingOffset.QuadPart;
                  StartingOffset.QuadPart = QuadPart;
                  if ( v33 >= 1 << v71 || v76 <= v72 )
                  {
                    v35 = 0;
                    v33 = 0;
                  }
                  else if ( *(__int16 *)(v13 + 444) >= 0 )
                  {
                    v35 = v76 - v72;
                  }
                  else
                  {
                    v35 = (1 << v71) - v33;
                  }
                }
              }
              else
              {
                v48 = *(_WORD *)(v13 + 444);
                if ( (v48 & 0x8000) == 0 )
                {
                  NtfsChangeAttributeCompression(a1, v13, v77, v89, v48 | 0x8000);
                  QuadPart = StartingOffset.QuadPart;
                }
                v33 = 1 << v71;
                v49 = *(unsigned int *)(v13 + 436);
                if ( (1 << v71) % (unsigned int)v49 || QuadPart % v49 )
                {
                  if ( (_BYTE)NtfsStatusDebugFlags )
                  {
                    v37 = 1204442;
LABEL_89:
                    NtfsStatusTraceAndDebugInternal(0LL, -1073741811, v37);
                  }
LABEL_90:
                  Exception = -1073741811;
                  goto LABEL_182;
                }
                FileSizes = (PCC_FILE_SIZES)(v13 + 24);
                v50 = *(_QWORD *)(v13 + 24);
                if ( v50 )
                {
                  v51 = *(_QWORD *)(v13 + 32);
                  if ( v51 != v50 )
                    NtfsDeleteAllocation(
                      a1,
                      v87,
                      (struct _CC_FILE_SIZES *)v13,
                      (v51 + *(unsigned int *)(*(_QWORD *)(v13 + 176) + 464LL)) >> *(_BYTE *)(*(_QWORD *)(v13 + 176)
                                                                                            + 472LL),
                      0x7FFFFFFFFFFFFFFFLL,
                      1,
                      1);
                }
                v82 = v33;
                NtfsAddSparseAllocation(a1, 0LL, v13, *(_QWORD *)(v13 + 32), v33);
                v52 = StartingOffset.QuadPart + v33;
                NtfsSnapshotScb(a1, v13);
                if ( v52 > *(_QWORD *)(v13 + 32) )
                  *(_QWORD *)(v13 + 32) = v52;
                v53 = (LONGLONG *)(v13 + 40);
                if ( v52 > *(_QWORD *)(v13 + 40) )
                {
                  if ( (*(_DWORD *)(v13 + 184) & 0x200) != 0 )
                  {
                    if ( (_BYTE)NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(0LL, -4, 1204488);
                    v33 = 1 << v71;
                    v72 = v84;
                    v13 = v86;
                    PoolWithTag = v83;
                  }
                  *v53 = v52;
                }
                NtfsWriteFileSizes(a1, v13, 0LL, 0, 1, 1);
                v54 = *(_FILE_OBJECT **)(v13 + 264);
                if ( v54 )
                  CcSetFileSizesEx(v54, FileSizes);
                NtfsCheckpointCurrentTransaction(a1);
                if ( *(_WORD *)(a1 + 26) )
                  NtfsReleaseSharedResources(a1);
                NtfsFreeSnapshotsForFcb(a1, v75);
                v78 += v82;
                v35 = 0;
                QuadPart = StartingOffset.QuadPart;
              }
              if ( v35 )
              {
                if ( (*(_WORD *)(v13 + 444) & 0x8000) != 0 )
                  v55 = *(_DWORD *)(v13 + 436);
                else
                  v55 = *(_DWORD *)(v77 + 340);
                v56 = v55 - 1;
                v57 = -v55;
                v58 = v57 & (v56 + QuadPart);
                FileSizes = (PCC_FILE_SIZES)(v57 & (QuadPart + v56 + v35));
                v59 = *(_QWORD *)(v13 + 176);
                v60 = *(unsigned int *)(v59 + 464);
                v61 = *(_BYTE *)(v59 + 472);
                v93 = (v60 + *(_QWORD *)(v13 + 24)) >> v61;
                v62 = (v60 + v58) >> v61;
                v98 = v62;
                v82 = ((__int64)FileSizes + v60) >> v61;
                NtfsPreloadAllocation(a1, v13, v62, v82 - 1);
                v63 = *(_WORD *)(v13 + 444) & 0x8000;
                if ( !v63 && *(_QWORD *)(v13 + 24) < (__int64)FileSizes
                  || v63
                  && (!NtfsIsRangeAllocated(v13, v62, v82, 0, &v97)
                   || v97 != (__int64)(v35 + (unsigned __int64)*(unsigned int *)(*(_QWORD *)(v13 + 176) + 464LL)) >> *(_BYTE *)(*(_QWORD *)(v13 + 176) + 472LL)) )
                {
                  if ( *(__int16 *)(v13 + 444) >= 0 )
                  {
                    if ( v93 > v62 )
                      v62 = v93;
                    v98 = v62;
                  }
                  if ( v62 <= v82 )
                  {
                    NtfsDeleteAllocation(a1, v87, (struct _CC_FILE_SIZES *)v13, v62, v82, 1, 1);
                    NtfsAddAllocation(a1, v87, v13, v62, v82 - v62 + 1, 0, 0LL);
                  }
                }
                v93 = v35 + StartingOffset.QuadPart;
                NtfsSnapshotScb(a1, v13);
                if ( v93 > *(_QWORD *)(v13 + 32) )
                  *(_QWORD *)(v13 + 32) = v93;
                NtfsWriteFileSizes(a1, v13, 0LL, 0, 1, 1);
                v64 = *(_FILE_OBJECT **)(v13 + 264);
                if ( v64 )
                  CcSetFileSizesEx(v64, (PCC_FILE_SIZES)(v13 + 24));
                NtfsCheckpointCurrentTransaction(a1);
                if ( *(_WORD *)(a1 + 26) )
                  NtfsReleaseSharedResources(a1);
                NtfsFreeSnapshotsForFcb(a1, v75);
                v78 += v35;
                QuadPart = StartingOffset.QuadPart;
              }
              QuadPart += v35 + (unsigned __int64)v33;
              StartingOffset.QuadPart = QuadPart;
              ++v102;
              v16 = v72;
            }
            if ( Exception >= 0 )
            {
              v65 = v76;
              if ( v76 != v78 || (unsigned int)v16 < v78 )
              {
                v66 = v96;
                v67 = v96.QuadPart + v16;
                NtfsSnapshotScb(a1, v13);
                *(_QWORD *)(v13 + 32) = v65 + v66.QuadPart;
                v68 = (_QWORD *)(v13 + 40);
                if ( v67 < *(_QWORD *)(v13 + 40) )
                {
                  if ( (*(_DWORD *)(v13 + 184) & 0x200) != 0 )
                  {
                    if ( (_BYTE)NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(0LL, -4, 1204692);
                    v13 = v86;
                  }
                  *v68 = v67;
                }
                NtfsWriteFileSizes(a1, v13, 0LL, 0, 1, 1);
                if ( *(_QWORD *)(v13 + 448) > *v68 )
                  *(_QWORD *)(v13 + 448) = *v68;
                v69 = *(_FILE_OBJECT **)(v13 + 264);
                if ( v69 )
                  CcSetFileSizesEx(v69, (PCC_FILE_SIZES)(v13 + 24));
              }
            }
LABEL_182:
            v2 = a2;
            goto LABEL_183;
          }
          if ( !(_BYTE)NtfsStatusDebugFlags )
            goto LABEL_77;
          v31 = 1204136;
        }
        NtfsStatusTraceAndDebugInternal(0LL, -1073741811, v31);
LABEL_77:
        Exception = -1073741811;
LABEL_183:
        if ( v70 )
          ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v75 + 296) + 136LL));
        if ( P )
          ExFreePoolWithTag(P, 0);
        if ( (_BYTE)NtfsStatusDebugFlags && Exception )
          NtfsStatusTraceAndDebugInternal(a1, Exception, 1204750);
        v10 = Exception;
        LOBYTE(v23) = v2 != 0;
        NtfsExtendedCompleteRequestInternal(a1, v2, Exception, v23, Exception >= 0);
        return v10;
      }
    }
    v21 = 1;
    goto LABEL_36;
  }
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, -1073741790, 1203903);
  NtfsExtendedCompleteRequestInternal(a1, v2, -1073741790, 1LL, 0);
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, -1073741790, 1203904);
  return 3221225506LL;
}
