/*
 * XREFs of NtfsZeroRangeInStream @ 0x1C008F13C
 * Callers:
 *     NtfsZeroRange @ 0x1C008F000 (NtfsZeroRange.c)
 *     TxfRedoZeroUserRange @ 0x1C01E2230 (TxfRedoZeroUserRange.c)
 * Callees:
 *     NtfsPurgeCacheSection @ 0x1C0001750 (NtfsPurgeCacheSection.c)
 *     NtfsFreeReservedClusters @ 0x1C0001AB0 (NtfsFreeReservedClusters.c)
 *     NtfsInitializeIoContext @ 0x1C000452C (NtfsInitializeIoContext.c)
 *     NtfsFreeIoContext @ 0x1C0005398 (NtfsFreeIoContext.c)
 *     NtfsReleasePagingResourcePriv @ 0x1C0005C44 (NtfsReleasePagingResourcePriv.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0005DDC (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsReserveClusters @ 0x1C0005E68 (NtfsReserveClusters.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000C394 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseFcb @ 0x1C000E4D0 (NtfsReleaseFcb.c)
 *     NtfsLookupAllocation @ 0x1C0010460 (NtfsLookupAllocation.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0015924 (NtfsPurgeFileRecordCache.c)
 *     NtfsReleaseExclusiveFcbList @ 0x1C001597C (NtfsReleaseExclusiveFcbList.c)
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     NtfsUnlockFsRtlHeader @ 0x1C001786C (NtfsUnlockFsRtlHeader.c)
 *     NtfsLockFsRtlHeader @ 0x1C0017890 (NtfsLockFsRtlHeader.c)
 *     NtfsCacheCoherencyFlush @ 0x1C0018000 (NtfsCacheCoherencyFlush.c)
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C001827C (NtfsNormalizeAndCleanupTransaction.c)
 *     TxfCurrentWritableVersion @ 0x1C0026BAC (TxfCurrentWritableVersion.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040E98 (NtfsAttachRepairInfoPriv.c)
 *     TxfLogPriorToWrite @ 0x1C00498B8 (TxfLogPriorToWrite.c)
 *     NtfsCheckLocksInZeroRange @ 0x1C009056C (NtfsCheckLocksInZeroRange.c)
 *     NtfsDeleteAllocation @ 0x1C009C9F8 (NtfsDeleteAllocation.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C009DE28 (NtfsCreateInternalAttributeStream.c)
 *     LfsFlushToLsnWithoutDiskCacheFlush @ 0x1C00A2DCC (LfsFlushToLsnWithoutDiskCacheFlush.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00A93CC (NtfsCheckpointCurrentTransaction.c)
 *     NtfsWriteFileSizes @ 0x1C00AA9D0 (NtfsWriteFileSizes.c)
 *     NtfsCleanupAttributeContext @ 0x1C00AB0E8 (NtfsCleanupAttributeContext.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00AB138 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsChangeAttributeValue @ 0x1C00B5B84 (NtfsChangeAttributeValue.c)
 *     TxfSetupTransactionContextFromCcb @ 0x1C00CBA00 (TxfSetupTransactionContextFromCcb.c)
 *     NtfsLookupInFileRecord @ 0x1C00D29F0 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00D4290 (NtfsUpdateScbFromAttribute.c)
 *     NtfsFlushUserStream @ 0x1C00DAD3C (NtfsFlushUserStream.c)
 *     NtfsFlushAndPurgeScb @ 0x1C00FC0B4 (NtfsFlushAndPurgeScb.c)
 *     NtfsCheckForReservedClusters @ 0x1C00FCBDC (NtfsCheckForReservedClusters.c)
 *     NtfsZeroData @ 0x1C0103E54 (NtfsZeroData.c)
 *     TxfDereferenceTxfVscb @ 0x1C01331C4 (TxfDereferenceTxfVscb.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C018B3FC (NtfsAttachCorruption_BadFRS.c)
 *     TxfLogRedoZeroData @ 0x1C01C9C50 (TxfLogRedoZeroData.c)
 *     TxfFlushUndoPriorToDiskWrite @ 0x1C01D204C (TxfFlushUndoPriorToDiskWrite.c)
 */

__int64 __fastcall NtfsZeroRangeInStream(__int64 a1, __int64 a2, __int64 a3, __int64 *a4, __int64 a5, char a6)
{
  __int64 *v6; // r15
  NTSTATUS v9; // esi
  __int64 v10; // r13
  LONGLONG v11; // r14
  __int64 v12; // rcx
  __int64 i; // rdx
  int v14; // edx
  int v15; // ecx
  __int64 v16; // rax
  __int64 v17; // rax
  bool v18; // zf
  int v19; // r9d
  __int64 v20; // r12
  NTSTATUS v21; // eax
  __int64 v22; // rdx
  __int64 v23; // r9
  __int16 v24; // ax
  int v25; // ecx
  signed __int64 v26; // r13
  __int64 v27; // r12
  __int64 v28; // rdx
  __int64 v29; // r13
  LONGLONG v30; // r15
  unsigned __int64 v31; // r15
  LONGLONG v32; // r15
  __int64 v33; // rdx
  __int64 v34; // r8
  __int64 v35; // rcx
  __int64 v36; // r14
  __int64 v37; // r12
  __int64 v38; // rdx
  __int64 v39; // rcx
  __int64 v40; // rax
  __int64 v41; // rdx
  __int64 v42; // rcx
  int v43; // r8d
  __int16 v44; // ax
  char v45; // r15
  __int64 v46; // rax
  __int64 v47; // r15
  _IO_STATUS_BLOCK *v48; // r15
  __int64 v49; // r12
  __int64 v50; // rcx
  int v51; // ecx
  __int64 v52; // r9
  unsigned __int64 v53; // r14
  __int64 v54; // rax
  int v55; // r9d
  LARGE_INTEGER v56; // rdx
  signed __int64 v57; // r15
  PVOID v58; // rax
  __int64 v59; // rax
  __int64 v60; // rcx
  LARGE_INTEGER v61; // rdx
  PVOID MappedSystemVa; // rax
  PVOID v63; // rax
  LONGLONG v64; // rax
  unsigned __int64 v65; // rax
  __int64 v66; // rdx
  __int64 v67; // rcx
  __int64 k; // rcx
  __int64 v69; // rcx
  int v70; // eax
  __int64 j; // rcx
  __int64 v73; // rdx
  PIO_STATUS_BLOCK IoStatus; // [rsp+20h] [rbp-1C8h]
  PIO_STATUS_BLOCK IoStatusb; // [rsp+20h] [rbp-1C8h]
  PIO_STATUS_BLOCK IoStatusa; // [rsp+20h] [rbp-1C8h]
  char v77; // [rsp+50h] [rbp-198h]
  char v78; // [rsp+51h] [rbp-197h]
  NTSTATUS v79; // [rsp+54h] [rbp-194h] BYREF
  char v80; // [rsp+58h] [rbp-190h]
  LARGE_INTEGER FileOffset; // [rsp+60h] [rbp-188h] BYREF
  __int64 v82; // [rsp+68h] [rbp-180h] BYREF
  char v83; // [rsp+70h] [rbp-178h]
  char v84; // [rsp+71h] [rbp-177h]
  PMDL MdlChain; // [rsp+78h] [rbp-170h] BYREF
  __int64 v86; // [rsp+80h] [rbp-168h]
  LONGLONG v87; // [rsp+88h] [rbp-160h] BYREF
  PVOID v88; // [rsp+90h] [rbp-158h]
  __int64 v89; // [rsp+98h] [rbp-150h]
  LARGE_INTEGER v90; // [rsp+A0h] [rbp-148h] BYREF
  __int64 v91; // [rsp+A8h] [rbp-140h]
  int v92; // [rsp+B0h] [rbp-138h]
  int v93; // [rsp+B4h] [rbp-134h]
  __int64 v94; // [rsp+B8h] [rbp-130h]
  __int64 v95; // [rsp+C0h] [rbp-128h]
  _IO_STATUS_BLOCK *v96; // [rsp+C8h] [rbp-120h]
  __int64 v97; // [rsp+D0h] [rbp-118h]
  int v98; // [rsp+D8h] [rbp-110h]
  _IO_STATUS_BLOCK v99; // [rsp+E0h] [rbp-108h] BYREF
  LONGLONG v100[2]; // [rsp+F0h] [rbp-F8h] BYREF
  __int64 v101[12]; // [rsp+100h] [rbp-E8h] BYREF
  char v102[136]; // [rsp+160h] [rbp-88h] BYREF

  v6 = a4;
  v9 = 0;
  v79 = 0;
  v77 = 0;
  v78 = 0;
  v10 = -1LL;
  v94 = -1LL;
  MdlChain = 0LL;
  v80 = 0;
  v84 = 0;
  v89 = 0LL;
  v11 = v82;
  while ( 1 )
  {
    NtfsPurgeFileRecordCache(a1);
    if ( *(_QWORD *)(a3 + 16) )
    {
      for ( i = 0LL; ; i = (unsigned int)(i + 1) )
      {
        v93 = i;
        if ( (unsigned int)i >= 2 )
          break;
        if ( *(_QWORD *)(a1 + 8 * i + 40) == *(_QWORD *)(a3 + 168) )
          goto LABEL_8;
      }
      NtfsAcquirePagingResourceExclusive(v12, a3, 1u);
      NtfsLockFsRtlHeader(a1, a3);
      v78 = 1;
    }
    else
    {
      NtfsAcquireExclusiveScbEx(a1, a3, 0);
      v77 = 1;
    }
LABEL_8:
    v14 = *(_DWORD *)(a3 + 496);
    if ( (v14 & 0x40) != 0 )
    {
      v9 = -1073741533;
      if ( !(_BYTE)NtfsStatusDebugFlags )
      {
LABEL_90:
        v79 = v9;
        goto LABEL_239;
      }
      v43 = 211847;
LABEL_88:
      NtfsStatusTraceAndDebugInternal(0LL, v9, v43);
      goto LABEL_90;
    }
    if ( (v14 & 0x10000) != 0 )
    {
      v9 = -1073741202;
      if ( !(_BYTE)NtfsStatusDebugFlags )
        goto LABEL_90;
      v43 = 211852;
      goto LABEL_88;
    }
    if ( (a6 & 1) != 0 )
    {
      v44 = *(_WORD *)(a3 + 444);
      v12 = 0x8000LL;
      if ( v44 >= 0 )
      {
        LOBYTE(v12) = (_BYTE)v44 != 0;
        if ( (_BYTE)v44 == 0 || (v14 & 0x40000) != 0 )
        {
          v9 = -1073741811;
          if ( !(_BYTE)NtfsStatusDebugFlags )
            goto LABEL_90;
          v43 = 211867;
          goto LABEL_88;
        }
      }
    }
    v15 = a2;
    if ( a2 )
    {
      if ( !v84 && (*(_DWORD *)(a1 + 396) & 0x80008) == 0 )
      {
        v16 = *(_QWORD *)(a2 + 32);
        if ( v16 )
        {
          if ( *(_QWORD *)(v16 + 80) )
          {
            v45 = 0;
            if ( !v77 )
            {
              NtfsAcquireExclusiveScbEx(a1, a3, 0);
              v77 = 1;
              v45 = 1;
              v15 = a2;
            }
            v9 = TxfSetupTransactionContextFromCcb(a1, v15, 1, 0);
            v79 = v9;
            if ( v9 < 0 )
              goto LABEL_239;
            v89 = *(_QWORD *)(a1 + 360);
            v84 = 1;
            if ( *(_DWORD *)(a1 + 20) )
              NtfsCheckpointCurrentTransaction(a1);
            if ( v45 )
            {
              NtfsReleaseFcb(a1, *(_QWORD *)(a3 + 168));
              v77 = 0;
            }
            v6 = a4;
          }
        }
      }
    }
    if ( (*(_DWORD *)(a3 + 184) & 0x20) == 0 )
      NtfsUpdateScbFromAttribute(a1, a3, 0LL);
    v17 = *v6;
    v12 = *(_QWORD *)(a3 + 32);
    if ( *v6 >= a5 || v17 >= v12 )
      goto LABEL_19;
    v83 = 0;
    if ( (a6 & 1) == 0 )
      break;
LABEL_47:
    v24 = *(_WORD *)(a3 + 444);
    if ( v24 < 0 || (_BYTE)v24 != 0 && (*(_DWORD *)(a3 + 496) & 0x40000) == 0 )
    {
      v92 = 1 << *(_BYTE *)(a3 + 446);
      v98 = v92;
      v25 = *(_DWORD *)(a3 + 436);
      v26 = *v6 & ~(unsigned __int64)(unsigned int)(v25 - 1);
      FileOffset.QuadPart = v26;
      v27 = a5;
      v86 = a5;
      v28 = *(_QWORD *)(a3 + 32);
      if ( a5 >= v28 )
      {
        v27 = -v25 & (unsigned __int64)(v28 + v25 - 1);
        v86 = v27;
      }
      v29 = v26 >> *(_BYTE *)(*(_QWORD *)(a3 + 176) + 472LL);
      v97 = v29;
      v30 = v29;
      v91 = v29;
      while ( !NtfsLookupAllocation(a1, a3, v30, v100, &v87) )
      {
        v30 += v87;
        v91 = v30;
        v12 = (unsigned int)*(char *)(*(_QWORD *)(a3 + 176) + 472LL);
        if ( v30 << *(_BYTE *)(*(_QWORD *)(a3 + 176) + 472LL) >= v27 )
        {
          v30 = v27 >> *(_BYTE *)(*(_QWORD *)(a3 + 176) + 472LL);
          v91 = v30;
          break;
        }
      }
      v31 = -v92 & (unsigned __int64)v30;
      v91 = v31;
      if ( v31 != v29 )
      {
        v32 = v31 - v29;
        v87 = v32;
        if ( *(_QWORD *)(*(_QWORD *)(a3 + 272) + 16LL) )
        {
          NtfsCheckForReservedClusters(a3, v29, &v87);
          v32 = v87;
        }
        v29 += v32;
        v97 = v29;
      }
      LOBYTE(v12) = *(_BYTE *)(*(_QWORD *)(a3 + 176) + 472LL);
      v33 = v29 << v12;
      FileOffset.QuadPart = v29 << v12;
      if ( v29 << v12 >= v27 )
      {
        *a4 = v27;
LABEL_19:
        v18 = v9 == 0;
LABEL_20:
        if ( v18 && a2 && (*(_DWORD *)(a2 + 80) & 0x18) != 0 )
        {
          if ( (a6 & 1) == 0 )
          {
            if ( *(_DWORD *)(a3 + 192) != *(_DWORD *)(a3 + 188) || *(_BYTE *)(a3 + 444) )
            {
              LOBYTE(IoStatus) = 0;
              v79 = NtfsFlushUserStream(a1, a3, 0LL, 0LL, (_DWORD)IoStatus);
              NtfsNormalizeAndCleanupTransaction(a1, &v79);
              if ( (*(_DWORD *)(a3 + 184) & 0x200) != 0 )
              {
                if ( !v77 )
                {
                  NtfsPurgeFileRecordCache(a1);
                  NtfsAcquireExclusiveScbEx(a1, a3, 0);
                  v77 = 1;
                }
                LOBYTE(v19) = 1;
                NtfsWriteFileSizes(a1, a3, 0, v19, 1, 0);
                NtfsCheckpointCurrentTransaction(a1);
              }
              v9 = v79;
            }
            else
            {
              if ( !v77 )
              {
                NtfsPurgeFileRecordCache(a1);
                NtfsAcquireExclusiveScbEx(a1, a3, 0);
                v77 = 1;
              }
              NtfsFlushAndPurgeScb(a1, a3);
            }
          }
          LfsFlushToLsnWithoutDiskCacheFlush(*(_QWORD *)(*(_QWORD *)(a3 + 176) + 216LL), NtfsLargeMax, 0LL, 0LL);
        }
        goto LABEL_239;
      }
      v6 = a4;
      v34 = *a4;
      if ( v33 < *a4 )
      {
        if ( (a6 & 1) == 0 )
        {
          if ( !NtfsReserveClusters(a1, a3, v29 << v12, *(_DWORD *)(a3 + 436), 0) )
          {
            v9 = -1073741697;
            if ( !(_BYTE)NtfsStatusDebugFlags )
              goto LABEL_90;
            v43 = 212386;
            goto LABEL_88;
          }
          v59 = *(unsigned int *)(a3 + 436);
          v60 = *a4;
          v61 = FileOffset;
          v11 = FileOffset.QuadPart + v59 - *a4;
          v82 = v11;
          if ( FileOffset.QuadPart + v59 > v27 )
          {
            v11 = v27 - v60;
            v82 = v27 - v60;
          }
          if ( !*(_QWORD *)(a3 + 264) )
          {
            NtfsCreateInternalAttributeStream(a1, a3, 0LL, 0LL, L"&(", 0LL);
            v61 = FileOffset;
          }
          v90.QuadPart = v61.QuadPart + (*(_DWORD *)a4 & (unsigned int)(*(_DWORD *)(a3 + 436) - 1));
          MdlChain = 0LL;
          CcPrepareMdlWrite(*(PFILE_OBJECT *)(a3 + 264), &v90, v11, &MdlChain, &v99);
          if ( (MdlChain->MdlFlags & 5) != 0 )
            MappedSystemVa = MdlChain->MappedSystemVa;
          else
            MappedSystemVa = MmMapLockedPagesSpecifyCache(MdlChain, 0, MmCached, 0LL, 0, 0x40000010u);
          v88 = MappedSystemVa;
          if ( !MappedSystemVa )
          {
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, -1073741670, 212433);
            NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 212433LL);
          }
          memset(MappedSystemVa, 0, (unsigned int)v11);
          if ( MdlChain )
            CcMdlWriteComplete(*(PFILE_OBJECT *)(a3 + 264), &v90, MdlChain);
        }
        FileOffset.QuadPart += *(_DWORD *)a4 & (unsigned int)(*(_DWORD *)(a3 + 436) - 1);
      }
      else
      {
        v35 = *(unsigned int *)(a3 + 436);
        if ( v35 + v33 > v27 )
        {
          if ( (a6 & 1) != 0 )
            goto LABEL_72;
          if ( !NtfsReserveClusters(a1, a3, v33, v35, 0) )
          {
            v9 = -1073741697;
            if ( !(_BYTE)NtfsStatusDebugFlags )
              goto LABEL_90;
            v43 = 212471;
            goto LABEL_88;
          }
          v11 = (unsigned int)v27 & (*(_DWORD *)(a3 + 436) - 1);
          v82 = v11;
          if ( !*(_QWORD *)(a3 + 264) )
            NtfsCreateInternalAttributeStream(a1, a3, 0LL, 0LL, L"(*", 0LL);
          MdlChain = 0LL;
          CcPrepareMdlWrite(*(PFILE_OBJECT *)(a3 + 264), &FileOffset, v11, &MdlChain, &v99);
          if ( (MdlChain->MdlFlags & 5) != 0 )
            v63 = MdlChain->MappedSystemVa;
          else
            v63 = MmMapLockedPagesSpecifyCache(MdlChain, 0, MmCached, 0LL, 0, 0x40000010u);
          v88 = v63;
          if ( !v63 )
          {
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, -1073741670, 212511);
            NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 212511LL);
          }
          memset(v63, 0, (unsigned int)v11);
          if ( MdlChain )
            CcMdlWriteComplete(*(PFILE_OBJECT *)(a3 + 264), &FileOffset, MdlChain);
        }
        else
        {
          v36 = v27 - v33;
          v82 = v27 - v33;
          if ( v27 - v33 > 0x40000000 )
            v36 = 0x40000000LL;
          v11 = -(int)v35 & (unsigned __int64)v36;
          v82 = v11;
          v37 = v94;
          if ( v34 == v94 && v11 > v35 )
          {
            v11 = v35;
            v82 = v35;
            v86 = v33 + v35;
          }
          if ( *(_QWORD *)(*(_QWORD *)(a3 + 272) + 16LL) )
          {
            if ( (a6 & 1) == 0 && !NtfsPurgeCacheSection(v35, a3, &FileOffset, v11, 0) )
            {
              v9 = NtfsCacheCoherencyFlush(a1, v38, a3, FileOffset.QuadPart, v11, 1, 0);
              v79 = v9;
              if ( v9 == -1073740747 )
              {
                v64 = *(unsigned int *)(a3 + 436);
                if ( v11 > v64 )
                {
                  v11 = (unsigned int)v64;
                  v82 = *(unsigned int *)(a3 + 436);
                  v39 = v64 + FileOffset.QuadPart;
                  v86 = v64 + FileOffset.QuadPart;
                }
                if ( !NtfsPurgeCacheSection(v39, a3, &FileOffset, v11, 0) )
                {
                  if ( *a4 == v37 )
                  {
                    if ( (_BYTE)NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(0LL, -1073741797, 212612);
                    v9 = -1073741797;
                    goto LABEL_90;
                  }
                  v11 = 0LL;
                  v82 = 0LL;
                }
              }
            }
          }
          if ( v11 )
          {
            if ( !v77 )
            {
              NtfsPurgeFileRecordCache(a1);
              NtfsAcquireExclusiveScbEx(a1, a3, 0);
              v77 = 1;
            }
            v40 = v11 >> *(_BYTE *)(*(_QWORD *)(a3 + 176) + 472LL);
            v87 = v40 + v29 - 1;
            if ( v29 <= v87 )
            {
              NtfsDeleteAllocation(a1, v40 + v29 - 1, 1, 1);
              if ( *(_BYTE *)(a3 + 444) )
              {
                v65 = v87 << *(_BYTE *)(*(_QWORD *)(a3 + 176) + 472LL);
                if ( *(_QWORD *)(a3 + 448) < v65 )
                  *(_QWORD *)(a3 + 448) = v65;
              }
            }
            NtfsFreeReservedClusters(a1, a3, FileOffset.QuadPart, v11, 1);
          }
        }
      }
    }
    else
    {
      v56.QuadPart = *v6;
      FileOffset = v56;
      v57 = (v56.QuadPart + 0x40000) & 0xFFFFFFFFFFFC0000uLL;
      v86 = v57;
      if ( v57 > *(_QWORD *)(a3 + 32) )
        v57 = *(_QWORD *)(a3 + 32);
      v86 = v57;
      if ( v57 > a5 )
        v57 = a5;
      v86 = v57;
      v11 = v57 - v56.QuadPart;
      v82 = v57 - v56.QuadPart;
      if ( v56.QuadPart == v10 && v11 > 4096 )
      {
        v11 = 4096LL;
        v82 = 4096LL;
        v57 = v56.QuadPart + 4096;
        v86 = v56.QuadPart + 4096;
      }
      if ( v11 )
      {
        if ( FileOffset.QuadPart < *(_QWORD *)(a3 + 40) )
        {
          if ( !*(_QWORD *)(a3 + 264) )
            NtfsCreateInternalAttributeStream(a1, a3, 0LL, 0LL, L"(*", 0LL);
          MdlChain = 0LL;
          CcPrepareMdlWrite(*(PFILE_OBJECT *)(a3 + 264), &FileOffset, v11, &MdlChain, &v99);
          if ( (MdlChain->MdlFlags & 5) != 0 )
            v58 = MdlChain->MappedSystemVa;
          else
            v58 = MmMapLockedPagesSpecifyCache(MdlChain, 0, MmCached, 0LL, 0, 0x40000010u);
          v88 = v58;
          if ( !v58 )
          {
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, -1073741670, 212774);
            NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 212774LL);
          }
          memset(v58, 0, (unsigned int)v11);
          if ( MdlChain )
            CcMdlWriteComplete(*(PFILE_OBJECT *)(a3 + 264), &FileOffset, MdlChain);
        }
        if ( v57 < a5 )
          v83 = 1;
      }
      v6 = a4;
    }
LABEL_72:
    v41 = *(_QWORD *)(a3 + 40);
    if ( v11 + FileOffset.QuadPart > v41 && *v6 < v41 )
    {
      FsRtlAcquireHeaderMutex(a3 + 104);
      _InterlockedIncrement((volatile signed __int32 *)(a3 + 144));
      if ( (*(_DWORD *)(a3 + 184) & 0x200) != 0 && (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -4, 212808);
      v66 = v82 + FileOffset.QuadPart;
      *(_QWORD *)(a3 + 40) = v82 + FileOffset.QuadPart;
      if ( v66 > *(_QWORD *)(a3 + 32) )
      {
        if ( (*(_DWORD *)(a3 + 184) & 0x200) != 0 && (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, -4, 212811);
        *(_QWORD *)(a3 + 40) = *(_QWORD *)(a3 + 32);
      }
      _InterlockedIncrement((volatile signed __int32 *)(a3 + 144));
      FsRtlReleaseHeaderMutex(a3 + 104);
      v9 = v79;
      v11 = v82;
    }
    if ( v89 && (*(_DWORD *)(v89 + 16) & 0x9000000) != 0 && (a6 & 1) == 0 )
    {
      TxfLogRedoZeroData(a1, v89, a3, (unsigned int)&FileOffset, (__int64)&v82);
      v11 = v82;
    }
    NtfsCheckpointCurrentTransaction(a1);
    v10 = *v6;
    v94 = *v6;
    if ( v11 )
      *v6 = v11 + FileOffset.QuadPart;
    if ( v78 )
    {
      NtfsUnlockFsRtlHeader(a1, a3);
      NtfsReleasePagingResourcePriv(v42, a3);
      v78 = 0;
    }
    if ( v77 )
    {
      NtfsReleaseFcb(a1, *(_QWORD *)(a3 + 168));
      v77 = 0;
    }
    if ( a2 && v83 )
      CcCanIWrite((PFILE_OBJECT)a2, 0x40000u, 1u, 0);
  }
  v20 = a2;
  if ( a2 )
  {
    v11 = a5 - v17;
    v82 = a5 - v17;
    if ( a5 > v12 )
    {
      v11 = v12 - v17;
      v82 = v12 - v17;
    }
    if ( v11 > 0x40000000 )
      v11 = 0x40000000LL;
    v82 = v11;
    v21 = NtfsCheckLocksInZeroRange((PVOID)a1, *(PIRP *)(a1 + 72), (__int64)v6, v11);
    v9 = v21;
    v79 = v21;
    if ( v21 )
    {
      if ( v21 != 264 )
        goto LABEL_239;
    }
  }
  NtfsPostUsnChangeWithOverrideOption(a1, a3, 1, 0, *v6, v11, 0LL);
  NtfsReleaseExclusiveFcbList(a1);
  if ( a2 )
    *(_DWORD *)(a2 + 80) |= 0x1000u;
  if ( v89 )
  {
    v46 = *v6;
    v47 = *(_QWORD *)(a3 + 32);
    if ( v46 >= v47 )
    {
      v6 = a4;
    }
    else
    {
      v95 = 0LL;
      if ( a5 <= v47 )
        v47 = a5;
      v48 = (_IO_STATUS_BLOCK *)(v47 - v46);
      v96 = v48;
      v49 = TxfCurrentWritableVersion(*(_QWORD *)(a3 + 512), 0, 1);
      v95 = v49;
      v51 = 0;
      if ( (*(_BYTE *)(a3 + 4) & 0x20) != 0 )
      {
        v50 = *(_QWORD *)(a3 + 512);
        if ( v50 )
        {
          if ( (*(_DWORD *)(v50 + 24) & 0x800) != 0 )
            v51 = 1;
        }
      }
      IoStatusb = v48;
      v6 = a4;
      v9 = TxfLogPriorToWrite(a1, a2, v49, *a4, (__int64)IoStatusb, 0LL, v51, *(_WORD *)(a3 + 444) & 0x80FF);
      v79 = v9;
      if ( v49 )
        TxfDereferenceTxfVscb(v49);
      v18 = v9 == 0;
      if ( v9 < 0 )
        goto LABEL_20;
      v20 = a2;
      if ( (*(_BYTE *)(a2 + 80) & 0x10) != 0 || (*(_WORD *)(a3 + 444) & 0x80FF) != 0 || (*(_BYTE *)(a3 + 184) & 8) != 0 )
        TxfFlushUndoPriorToDiskWrite(a1, a2, *a4, (unsigned int)(a5 - *(_DWORD *)a4));
    }
  }
  if ( (*(_DWORD *)(a3 + 184) & 8) == 0 )
  {
    if ( (*(_BYTE *)(a3 + 4) & 0x20) != 0 )
    {
      LOBYTE(IoStatus) = 0;
      v79 = NtfsFlushUserStream(a1, a3, 0LL, 0LL, (_DWORD)IoStatus);
      NtfsNormalizeAndCleanupTransaction(a1, &v79);
      v9 = v79;
    }
    if ( v10 == -1 )
    {
      v23 = *(_QWORD *)(a3 + 40);
      if ( *v6 > v23 )
      {
        if ( *(_QWORD *)(*(_QWORD *)(a3 + 272) + 16LL) )
        {
          v9 = NtfsCacheCoherencyFlush(a1, v22, a3, v23, *v6 - v23, 1, 0);
          v79 = v9;
          if ( v9 == -1073740747 )
          {
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, -1073741797, 212212);
            v9 = -1073741797;
            v79 = -1073741797;
            v11 = v82;
            v10 = v94;
          }
          if ( v9 < 0 )
            goto LABEL_239;
        }
        if ( *v6 > *(_QWORD *)(a3 + 40) )
        {
          NtfsInitializeIoContext(a1, (__int64)v102, 0);
          *(_DWORD *)(*(_QWORD *)(a1 + 104) + 4LL) |= 2u;
          IoStatus = (PIO_STATUS_BLOCK)(*v6 - *(_QWORD *)(a3 + 40));
          if ( !(unsigned __int8)NtfsZeroData(a1, a3, v20) )
          {
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, -1073741608, 212255);
            NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 212255LL);
          }
          *(_DWORD *)(*(_QWORD *)(a1 + 104) + 4LL) &= ~2u;
          NtfsFreeIoContext(a1);
        }
      }
    }
    goto LABEL_47;
  }
  v52 = *v6;
  v53 = a5 - *v6;
  v82 = v53;
  v54 = *(_QWORD *)(a3 + 32);
  if ( a5 > v54 )
  {
    v53 = v54 - v52;
    v82 = v54 - v52;
  }
  if ( !*(_QWORD *)(*(_QWORD *)(a3 + 272) + 16LL) )
    goto LABEL_129;
  v9 = NtfsCacheCoherencyFlush(a1, v22, a3, v52, v53, 1, 0);
  v79 = v9;
  if ( v9 == -1073740747 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741797, 212112);
    v9 = -1073741797;
    v79 = -1073741797;
    v53 = v82;
  }
  if ( v9 >= 0 )
  {
LABEL_129:
    if ( !v77 )
    {
      NtfsPurgeFileRecordCache(a1);
      NtfsAcquireExclusiveScbEx(a1, a3, 0);
      v77 = 1;
    }
    memset(v101, 0, 0x58uLL);
    v80 = 1;
    if ( !(unsigned __int8)NtfsLookupInFileRecord(
                             a1,
                             *(_QWORD *)(a3 + 168),
                             (PCUNICODE_STRING)(a3 + 248),
                             0LL,
                             0,
                             0LL,
                             0,
                             (__int64)v101)
      && (*(_DWORD *)(a3 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadFRS(a1, 2, 212141, v55, *(_QWORD *)(a3 + 168) + 8LL, *(_QWORD *)(a3 + 168));
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900033CADLL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741566, 212141);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a3 + 168) + 8, *(_QWORD *)(a3 + 168), 212141LL);
    }
    LODWORD(IoStatusa) = v53;
    NtfsChangeAttributeValue(a1, *(_QWORD *)(a3 + 168), *(_DWORD *)v6, 0, (SIZE_T)IoStatusa, 0, 1, 0, 0, (__int64)v101);
    if ( v89 && (*(_DWORD *)(v89 + 16) & 0x9000000) != 0 )
    {
      TxfLogRedoZeroData(a1, v89, a3, (_DWORD)v6, (__int64)&v82);
      v53 = v82;
    }
    NtfsCheckpointCurrentTransaction(a1);
    *v6 += v53;
    goto LABEL_19;
  }
LABEL_239:
  if ( v9 == 259 )
  {
    if ( v78 )
      NtfsReleasePagingResourcePriv(v12, a3);
  }
  else
  {
    if ( v78 )
    {
      if ( *(_DWORD *)(a1 + 20) || (NtfsUnlockFsRtlHeader(a1, a3), *(_DWORD *)(a1 + 20)) )
      {
        for ( j = 0LL; (unsigned int)j < 2; j = (unsigned int)(j + 1) )
        {
          v73 = *(_QWORD *)(a1 + 8 * j + 40);
          if ( !v73 || v73 == *(_QWORD *)(a3 + 168) )
          {
            *(_QWORD *)(a1 + 8 * j + 40) = *(_QWORD *)(a3 + 168);
            break;
          }
        }
      }
      else
      {
        NtfsReleasePagingResourcePriv(v67, *(_QWORD *)(a3 + 168));
        for ( k = 0LL; (unsigned int)k < 2; k = (unsigned int)(k + 1) )
        {
          if ( *(_QWORD *)(a1 + 8 * k + 40) == *(_QWORD *)(a3 + 168) )
            *(_QWORD *)(a1 + 8 * k + 40) = 0LL;
        }
      }
    }
    if ( v77 )
      NtfsReleaseFcb(a1, *(_QWORD *)(a3 + 168));
    v69 = *(_QWORD *)(a1 + 104);
    v70 = *(_DWORD *)(v69 + 4);
    if ( (v70 & 2) != 0 )
      *(_DWORD *)(v69 + 4) = v70 & 0xFFFFFFFD;
    NtfsFreeIoContext(a1);
  }
  if ( v80 )
    NtfsCleanupAttributeContext(v12, v101);
  return (unsigned int)v9;
}
