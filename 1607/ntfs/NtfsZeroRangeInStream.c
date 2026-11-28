/*
 * XREFs of NtfsZeroRangeInStream @ 0x1C0096418
 * Callers:
 *     NtfsZeroRange @ 0x1C00962DC (NtfsZeroRange.c)
 *     TxfRedoZeroUserRange @ 0x1C01F2654 (TxfRedoZeroUserRange.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0003F54 (NtfsPurgeFileRecordCache.c)
 *     NtfsPurgeCacheSection @ 0x1C00050BC (NtfsPurgeCacheSection.c)
 *     NtfsLookupAllocation @ 0x1C0009348 (NtfsLookupAllocation.c)
 *     NtfsReleaseFcb @ 0x1C000CF30 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0010AB8 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C00167A0 (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsInitializeIoContext @ 0x1C0017740 (NtfsInitializeIoContext.c)
 *     NtfsReleasePagingResourcePriv @ 0x1C0017AB4 (NtfsReleasePagingResourcePriv.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0017AD0 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsFreeIoContext @ 0x1C0017CD8 (NtfsFreeIoContext.c)
 *     NtfsCacheCoherencyFlush @ 0x1C001A948 (NtfsCacheCoherencyFlush.c)
 *     NtfsFreeReservedClusters @ 0x1C001B430 (NtfsFreeReservedClusters.c)
 *     NtfsReserveClusters @ 0x1C001B768 (NtfsReserveClusters.c)
 *     NtfsLockFsRtlHeader @ 0x1C001C0C0 (NtfsLockFsRtlHeader.c)
 *     NtfsUnlockFsRtlHeader @ 0x1C001C0F8 (NtfsUnlockFsRtlHeader.c)
 *     NtfsReleaseExclusiveFcbList @ 0x1C001C15C (NtfsReleaseExclusiveFcbList.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040DC8 (NtfsAttachRepairInfoPriv.c)
 *     TxfCurrentWritableVersion @ 0x1C00460D0 (TxfCurrentWritableVersion.c)
 *     TxfLogPriorToWrite @ 0x1C004BC60 (TxfLogPriorToWrite.c)
 *     NtfsCheckLocksInZeroRange @ 0x1C0097984 (NtfsCheckLocksInZeroRange.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00A1150 (NtfsCreateInternalAttributeStream.c)
 *     NtfsFlushUserStream @ 0x1C00A180C (NtfsFlushUserStream.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B1498 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00B9C60 (NtfsLookupInFileRecord.c)
 *     TxfSetupTransactionContextFromCcb @ 0x1C00C84A0 (TxfSetupTransactionContextFromCcb.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00DF250 (NtfsUpdateScbFromAttribute.c)
 *     NtfsDeleteAllocation @ 0x1C00E1D38 (NtfsDeleteAllocation.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00E7864 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsChangeAttributeValue @ 0x1C00EB1B8 (NtfsChangeAttributeValue.c)
 *     NtfsWriteFileSizes @ 0x1C00ECD90 (NtfsWriteFileSizes.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00EF654 (NtfsPostUsnChangeWithOverrideOption.c)
 *     LfsFlushToLsnWithoutDiskCacheFlush @ 0x1C00FB618 (LfsFlushToLsnWithoutDiskCacheFlush.c)
 *     NtfsFlushAndPurgeScb @ 0x1C01023B0 (NtfsFlushAndPurgeScb.c)
 *     NtfsCheckForReservedClusters @ 0x1C010EE40 (NtfsCheckForReservedClusters.c)
 *     NtfsZeroData @ 0x1C0113F74 (NtfsZeroData.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C0182894 (NtfsAttachCorruption_BadFRS.c)
 *     TxfDereferenceTxfVscb @ 0x1C01CC430 (TxfDereferenceTxfVscb.c)
 *     TxfLogRedoZeroData @ 0x1C01CDBA0 (TxfLogRedoZeroData.c)
 *     TxfFlushUndoPriorToDiskWrite @ 0x1C01E0EA4 (TxfFlushUndoPriorToDiskWrite.c)
 */

__int64 __fastcall NtfsZeroRangeInStream(
        __int64 a1,
        PFILE_OBJECT FileObject,
        __int64 a3,
        LARGE_INTEGER *a4,
        __int64 a5,
        char a6)
{
  __int64 *v6; // r12
  PFILE_OBJECT v8; // r15
  __int64 v10; // r13
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 i; // rdx
  __int64 v15; // rcx
  __int16 v16; // ax
  __int64 v17; // rax
  char v18; // si
  __int64 v19; // rax
  __int64 v20; // rsi
  NTSTATUS v21; // eax
  __int64 v22; // rax
  __int64 v23; // rsi
  __int64 v24; // rsi
  __int64 v25; // r14
  __int64 v26; // rcx
  int v27; // ecx
  __int64 v28; // r9
  unsigned __int64 v29; // rsi
  __int64 v30; // rax
  int v31; // r9d
  __int64 v32; // rdx
  __int64 v33; // r8
  __int64 v34; // r9
  __int16 v35; // ax
  LARGE_INTEGER v36; // rdx
  signed __int64 v37; // r14
  PVOID v38; // rax
  int v39; // r12d
  int v40; // ecx
  signed __int64 v41; // r15
  __int64 v42; // rsi
  __int64 v43; // rdx
  __int64 v44; // r15
  LONGLONG v45; // r14
  unsigned __int64 v46; // r14
  LONGLONG v47; // r14
  __int64 QuadPart; // r10
  __int64 v49; // rcx
  __int64 v50; // r8
  PVOID MappedSystemVa; // rax
  __int64 v52; // r8
  PVOID v53; // rax
  __int64 v54; // rsi
  __int64 v55; // rcx
  __int64 v56; // rsi
  signed __int64 v57; // rsi
  __int64 v58; // rdx
  __int64 v59; // rcx
  signed __int64 v60; // rax
  __int64 v61; // rax
  unsigned __int64 v62; // rax
  LONGLONG v63; // rdx
  int v64; // r8d
  LONGLONG v65; // rdx
  LONGLONG v66; // rcx
  bool v67; // zf
  signed __int64 v68; // rdx
  LONGLONG v69; // rdx
  int v70; // edx
  signed __int64 v71; // r8
  signed __int64 v72; // rcx
  bool v73; // zf
  signed __int64 v74; // rcx
  unsigned __int64 v75; // rax
  __int64 v76; // rcx
  __int64 v77; // rcx
  unsigned int v78; // eax
  __int64 *v79; // rcx
  _QWORD *v80; // rcx
  __int64 v81; // rcx
  int v82; // eax
  PIO_STATUS_BLOCK IoStatus; // [rsp+20h] [rbp-1B8h]
  PIO_STATUS_BLOCK IoStatusa; // [rsp+20h] [rbp-1B8h]
  int v86; // [rsp+38h] [rbp-1A0h]
  size_t v87; // [rsp+40h] [rbp-198h]
  char v88; // [rsp+50h] [rbp-188h]
  char v89; // [rsp+51h] [rbp-187h]
  NTSTATUS v90; // [rsp+54h] [rbp-184h] BYREF
  ULONG Length[2]; // [rsp+58h] [rbp-180h] BYREF
  char v92; // [rsp+60h] [rbp-178h]
  LARGE_INTEGER FileOffset; // [rsp+68h] [rbp-170h] BYREF
  char v94; // [rsp+70h] [rbp-168h]
  char v95; // [rsp+71h] [rbp-167h]
  PMDL MdlChain; // [rsp+78h] [rbp-160h] BYREF
  __int64 v97; // [rsp+80h] [rbp-158h]
  LONGLONG v98; // [rsp+88h] [rbp-150h] BYREF
  __int64 v99; // [rsp+90h] [rbp-148h]
  int v100; // [rsp+98h] [rbp-140h]
  __int64 v101; // [rsp+A0h] [rbp-138h]
  LARGE_INTEGER v102; // [rsp+A8h] [rbp-130h] BYREF
  __int64 v103; // [rsp+B0h] [rbp-128h]
  __int64 v104; // [rsp+B8h] [rbp-120h]
  __int64 v105; // [rsp+C0h] [rbp-118h]
  __int64 v106; // [rsp+C8h] [rbp-110h]
  _IO_STATUS_BLOCK v107; // [rsp+D0h] [rbp-108h] BYREF
  LONGLONG v108[2]; // [rsp+E0h] [rbp-F8h] BYREF
  __int64 v109[12]; // [rsp+F0h] [rbp-E8h] BYREF
  char v110[136]; // [rsp+150h] [rbp-88h] BYREF

  v6 = (__int64 *)a4;
  v8 = FileObject;
  v90 = 0;
  v88 = 0;
  v89 = 0;
  v10 = -1LL;
  v104 = -1LL;
  MdlChain = 0LL;
  v92 = 0;
  v94 = 0;
  v99 = 0LL;
  while ( 1 )
  {
    NtfsPurgeFileRecordCache(a1);
    if ( *(_QWORD *)(a3 + 16) )
    {
      for ( i = 0LL; ; i = (unsigned int)(i + 1) )
      {
        v100 = i;
        if ( (unsigned int)i >= 2 )
          break;
        v11 = (unsigned int)i;
        if ( *(_QWORD *)(a1 + 8LL * (unsigned int)i + 40) == *(_QWORD *)(a3 + 168) )
          goto LABEL_9;
      }
      NtfsAcquirePagingResourceExclusive(v11, a3, 1u);
      NtfsLockFsRtlHeader(a1, a3);
      v89 = 1;
    }
    else
    {
      NtfsAcquireExclusiveScbEx((_QWORD *)a1, a3, 0);
      v88 = 1;
    }
LABEL_9:
    v15 = *(unsigned int *)(a3 + 496);
    if ( (v15 & 0x40) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000123, 212158LL);
      v90 = -1073741533;
      goto LABEL_280;
    }
    if ( (v15 & 0x10000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 212163LL);
      v90 = -1073741202;
      goto LABEL_280;
    }
    if ( (a6 & 1) != 0 )
    {
      v16 = *(_WORD *)(a3 + 444);
      if ( (v16 & 0x8000) == 0 && (!(_BYTE)v16 || (v15 & 0x40000) != 0) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 212178LL);
        v90 = -1073741811;
        goto LABEL_280;
      }
    }
    if ( v8 )
    {
      if ( !v94 && (*(_DWORD *)(a1 + 396) & 0x80008) == 0 )
      {
        v17 = *((_QWORD *)v8 + 4);
        if ( v17 )
        {
          if ( *(_QWORD *)(v17 + 80) )
          {
            v18 = 0;
            if ( !v88 )
            {
              NtfsAcquireExclusiveScbEx((_QWORD *)a1, a3, 0);
              v88 = 1;
              v18 = 1;
            }
            v90 = TxfSetupTransactionContextFromCcb((PLARGE_INTEGER)a1);
            if ( v90 < 0 )
              goto LABEL_280;
            v99 = *(_QWORD *)(a1 + 360);
            v94 = 1;
            if ( *(_DWORD *)(a1 + 20) )
              NtfsCheckpointCurrentTransaction(a1);
            if ( v18 )
            {
              NtfsReleaseFcb(a1, *(_QWORD *)(a3 + 168));
              v88 = 0;
            }
          }
        }
      }
    }
    if ( (*(_DWORD *)(a3 + 184) & 0x20) == 0 )
      NtfsUpdateScbFromAttribute(a1);
    v19 = *v6;
    v15 = *(_QWORD *)(a3 + 32);
    if ( *v6 >= v15 || v19 >= a5 )
      goto LABEL_266;
    v95 = 0;
    if ( (a6 & 1) == 0 )
      break;
LABEL_102:
    v35 = *(_WORD *)(a3 + 444);
    if ( v35 < 0 || (_BYTE)v35 && (*(_DWORD *)(a3 + 496) & 0x40000) == 0 )
    {
      v39 = 1 << *(_BYTE *)(a3 + 446);
      v40 = *(_DWORD *)(a3 + 436);
      v41 = a4->QuadPart & ~(unsigned __int64)(unsigned int)(v40 - 1);
      FileOffset.QuadPart = v41;
      v42 = a5;
      v97 = a5;
      v43 = *(_QWORD *)(a3 + 32);
      if ( a5 >= v43 )
      {
        v42 = -v40 & (unsigned __int64)(v43 + v40 - 1);
        v97 = v42;
      }
      v44 = v41 >> *(_BYTE *)(*(_QWORD *)(a3 + 176) + 480LL);
      v106 = v44;
      v45 = v44;
      v101 = v44;
      while ( !NtfsLookupAllocation(a1, a3, v45, v108, &v98) )
      {
        v45 += v98;
        v101 = v45;
        v15 = (unsigned int)*(char *)(*(_QWORD *)(a3 + 176) + 480LL);
        if ( v45 << *(_BYTE *)(*(_QWORD *)(a3 + 176) + 480LL) >= v42 )
        {
          v45 = v42 >> *(_BYTE *)(*(_QWORD *)(a3 + 176) + 480LL);
          v101 = v45;
          break;
        }
      }
      v46 = -v39 & (unsigned __int64)v45;
      v101 = v46;
      if ( v46 != v44 )
      {
        v47 = v46 - v44;
        v98 = v47;
        if ( *(_QWORD *)(*(_QWORD *)(a3 + 272) + 16LL) )
        {
          NtfsCheckForReservedClusters(a3, v44, &v98);
          v47 = v98;
        }
        v44 += v47;
        v106 = v44;
      }
      LOBYTE(v15) = *(_BYTE *)(*(_QWORD *)(a3 + 176) + 480LL);
      i = v44 << v15;
      FileOffset.QuadPart = v44 << v15;
      if ( v44 << v15 >= v42 )
      {
        a4->QuadPart = v42;
        v8 = FileObject;
        goto LABEL_266;
      }
      v6 = (__int64 *)a4;
      QuadPart = a4->QuadPart;
      if ( FileOffset.QuadPart < a4->QuadPart )
      {
        v49 = *(unsigned int *)(a3 + 436);
        *(_QWORD *)Length = FileOffset.QuadPart + v49 - QuadPart;
        if ( v49 + FileOffset.QuadPart > v42 )
          *(_QWORD *)Length = v42 - QuadPart;
        if ( (a6 & 1) == 0 )
        {
          if ( !NtfsReserveClusters(a1, a3, FileOffset.QuadPart, v49, 0) )
          {
            if ( NtfsStatusDebugFlags )
            {
              v50 = 212708LL;
              goto LABEL_147;
            }
            goto LABEL_148;
          }
          if ( !*(_QWORD *)(a3 + 264) )
            NtfsCreateInternalAttributeStream(a1, (__int64)L"&(", 0LL);
          v102.QuadPart = FileOffset.QuadPart + (a4->LowPart & (*(_DWORD *)(a3 + 436) - 1));
          MdlChain = 0LL;
          CcPrepareMdlWrite(*(PFILE_OBJECT *)(a3 + 264), &v102, Length[0], &MdlChain, &v107);
          if ( (MdlChain->MdlFlags & 5) != 0 )
            MappedSystemVa = MdlChain->MappedSystemVa;
          else
            MappedSystemVa = MmMapLockedPagesSpecifyCache(MdlChain, 0, MmCached, 0LL, 0, 0x40000010u);
          if ( !MappedSystemVa )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 212744LL);
            NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 212744LL);
          }
          memset(MappedSystemVa, 0, Length[0]);
          if ( MdlChain )
            CcMdlWriteComplete(*(PFILE_OBJECT *)(a3 + 264), &v102, MdlChain);
        }
        FileOffset.QuadPart += a4->LowPart & (*(_DWORD *)(a3 + 436) - 1);
        goto LABEL_161;
      }
      v52 = *(unsigned int *)(a3 + 436);
      if ( v52 + FileOffset.QuadPart > v42 )
      {
        *(_QWORD *)Length = (unsigned int)v42 & ((_DWORD)v52 - 1);
        if ( (a6 & 1) == 0 )
        {
          if ( !NtfsReserveClusters(a1, a3, FileOffset.QuadPart, v52, 0) )
          {
            if ( NtfsStatusDebugFlags )
            {
              v50 = 212788LL;
LABEL_147:
              NtfsStatusTraceAndDebugInternal(0LL, 0xC000007F, v50);
            }
LABEL_148:
            v90 = -1073741697;
            goto LABEL_280;
          }
          if ( !*(_QWORD *)(a3 + 264) )
            NtfsCreateInternalAttributeStream(a1, (__int64)L"(*", 0LL);
          MdlChain = 0LL;
          CcPrepareMdlWrite(*(PFILE_OBJECT *)(a3 + 264), &FileOffset, Length[0], &MdlChain, &v107);
          if ( (MdlChain->MdlFlags & 5) != 0 )
            v53 = MdlChain->MappedSystemVa;
          else
            v53 = MmMapLockedPagesSpecifyCache(MdlChain, 0, MmCached, 0LL, 0, 0x40000010u);
          if ( !v53 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 212822LL);
            NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 212822LL);
          }
          memset(v53, 0, Length[0]);
          if ( MdlChain )
            CcMdlWriteComplete(*(PFILE_OBJECT *)(a3 + 264), &FileOffset, MdlChain);
        }
LABEL_161:
        v8 = FileObject;
        goto LABEL_204;
      }
      v54 = v42 - FileOffset.QuadPart;
      *(_QWORD *)Length = v54;
      if ( v54 > 0x40000000 )
        v54 = 0x40000000LL;
      v55 = -(int)v52;
      v56 = v55 & v54;
      *(_QWORD *)Length = v56;
      if ( QuadPart == v10 && v56 > v52 )
      {
        *(_QWORD *)Length = v52;
        v97 = FileOffset.QuadPart + v52;
      }
      if ( *(_QWORD *)(*(_QWORD *)(a3 + 272) + 16LL) )
      {
        if ( (a6 & 1) == 0 )
        {
          v57 = *(_QWORD *)Length;
          if ( !NtfsPurgeCacheSection(v55, a3, &FileOffset, Length[0], 0) )
          {
            v90 = NtfsCacheCoherencyFlush(a1, v58, a3, FileOffset.QuadPart, v57, 1, 0);
            if ( v90 == -1073740747 )
            {
              v60 = *(unsigned int *)(a3 + 436);
              if ( v57 > v60 )
              {
                *(_QWORD *)Length = *(unsigned int *)(a3 + 436);
                v59 = v60 + FileOffset.QuadPart;
                v97 = v60 + FileOffset.QuadPart;
              }
              if ( !NtfsPurgeCacheSection(v59, a3, &FileOffset, Length[0], 0) )
              {
                if ( a4->QuadPart == v10 )
                {
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 0xC000001B, 212923LL);
                  v90 = -1073741797;
                  goto LABEL_280;
                }
                *(_QWORD *)Length = 0LL;
              }
            }
          }
        }
      }
      if ( !*(_QWORD *)Length )
        goto LABEL_161;
      if ( !v88 )
      {
        NtfsPurgeFileRecordCache(a1);
        NtfsAcquireExclusiveScbEx((_QWORD *)a1, a3, 0);
        v88 = 1;
      }
      v61 = *(__int64 *)Length >> *(_BYTE *)(*(_QWORD *)(a3 + 176) + 480LL);
      v98 = v44 + v61 - 1;
      if ( v44 > v98 )
      {
        v8 = FileObject;
      }
      else
      {
        IoStatusa = (PIO_STATUS_BLOCK)(v44 + v61 - 1);
        v8 = FileObject;
        NtfsDeleteAllocation(a1, (__int64)IoStatusa, 1, 1);
        if ( *(_BYTE *)(a3 + 444) )
        {
          v62 = v98 << *(_BYTE *)(*(_QWORD *)(a3 + 176) + 480LL);
          if ( *(_QWORD *)(a3 + 448) < v62 )
            *(_QWORD *)(a3 + 448) = v62;
        }
      }
      NtfsFreeReservedClusters(a1, a3, FileOffset.QuadPart, Length[0], 1);
    }
    else
    {
      v36.QuadPart = *v6;
      FileOffset = v36;
      v37 = (v36.QuadPart + 0x40000) & 0xFFFFFFFFFFFC0000uLL;
      v97 = v37;
      if ( v37 > *(_QWORD *)(a3 + 32) )
        v37 = *(_QWORD *)(a3 + 32);
      v97 = v37;
      if ( v37 > a5 )
        v37 = a5;
      v97 = v37;
      *(_QWORD *)Length = v37 - v36.QuadPart;
      if ( v36.QuadPart == v10 && v37 - v36.QuadPart > 4096 )
      {
        *(_QWORD *)Length = 4096LL;
        v37 = v36.QuadPart + 4096;
        v97 = v36.QuadPart + 4096;
      }
      if ( *(_QWORD *)Length )
      {
        if ( FileOffset.QuadPart < *(_QWORD *)(a3 + 40) )
        {
          if ( !*(_QWORD *)(a3 + 264) )
            NtfsCreateInternalAttributeStream(a1, (__int64)L"(*", 0LL);
          MdlChain = 0LL;
          CcPrepareMdlWrite(*(PFILE_OBJECT *)(a3 + 264), &FileOffset, Length[0], &MdlChain, &v107);
          if ( (MdlChain->MdlFlags & 5) != 0 )
            v38 = MdlChain->MappedSystemVa;
          else
            v38 = MmMapLockedPagesSpecifyCache(MdlChain, 0, MmCached, 0LL, 0, 0x40000010u);
          if ( !v38 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 213083LL);
            NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 213083LL);
          }
          memset(v38, 0, Length[0]);
          if ( MdlChain )
            CcMdlWriteComplete(*(PFILE_OBJECT *)(a3 + 264), &FileOffset, MdlChain);
        }
        if ( v37 < a5 )
          v95 = 1;
      }
    }
LABEL_204:
    v63 = *(_QWORD *)(a3 + 40);
    if ( FileOffset.QuadPart + *(_QWORD *)Length > v63 && *v6 < v63 )
    {
      FsRtlAcquireHeaderMutex(a3 + 104, a3 + 144);
      if ( (*(_DWORD *)(a3 + 184) & 0x200) != 0 && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFC, 213117LL);
      v64 = *(_DWORD *)(a3 + 184);
      if ( (v64 & 0x20000) != 0 )
      {
        v65 = *(_QWORD *)Length + FileOffset.QuadPart;
        v66 = *(_QWORD *)(a3 + 448);
        if ( v66 < *(_QWORD *)Length + FileOffset.QuadPart )
        {
          v67 = (*(_DWORD *)(a3 + 184) & 0x200) == 0;
          goto LABEL_223;
        }
        if ( *(_QWORD *)(a3 + 40) <= v65 )
          goto LABEL_227;
        if ( !*(_QWORD *)(*(_QWORD *)(a3 + 272) + 16LL) || v65 == 0x7FFFFFFFFFFFFFFFLL )
        {
          if ( (v64 & 0x200) == 0 )
          {
LABEL_226:
            *(_QWORD *)(a3 + 448) = FileOffset.QuadPart + *(_QWORD *)Length;
            goto LABEL_227;
          }
          v67 = v66 == v65;
LABEL_223:
          if ( !v67 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 213117LL);
          goto LABEL_226;
        }
        v68 = (v65 + 4095) & 0xFFFFFFFFFFFFF000uLL;
        if ( v68 < v66 )
        {
          if ( (v64 & 0x200) != 0 && v66 != v68 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 213117LL);
          *(_QWORD *)(a3 + 448) = (FileOffset.QuadPart + *(_QWORD *)Length + 4095LL) & 0xFFFFFFFFFFFFF000uLL;
        }
      }
LABEL_227:
      v69 = FileOffset.QuadPart + *(_QWORD *)Length;
      *(_QWORD *)(a3 + 40) = FileOffset.QuadPart + *(_QWORD *)Length;
      if ( v69 <= *(_QWORD *)(a3 + 32) )
      {
LABEL_251:
        FsRtlReleaseHeaderMutex(a3 + 104, a3 + 144);
        goto LABEL_252;
      }
      if ( (*(_DWORD *)(a3 + 184) & 0x200) != 0 && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFC, 213120LL);
      v70 = *(_DWORD *)(a3 + 184);
      if ( (v70 & 0x20000) != 0 )
      {
        v71 = *(_QWORD *)(a3 + 448);
        v72 = *(_QWORD *)(a3 + 32);
        if ( v71 < v72 )
        {
          v73 = (*(_DWORD *)(a3 + 184) & 0x200) == 0;
          goto LABEL_245;
        }
        if ( *(_QWORD *)(a3 + 40) > v72 )
        {
          if ( !*(_QWORD *)(*(_QWORD *)(a3 + 272) + 16LL) || v72 == 0x7FFFFFFFFFFFFFFFLL )
          {
            if ( (v70 & 0x200) == 0 )
            {
LABEL_248:
              v75 = *(_QWORD *)(a3 + 32);
LABEL_249:
              *(_QWORD *)(a3 + 448) = v75;
              goto LABEL_250;
            }
            v73 = v71 == v72;
LABEL_245:
            if ( !v73 && NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 213120LL);
            goto LABEL_248;
          }
          v74 = (v72 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v74 < v71 )
          {
            if ( (v70 & 0x200) != 0 && v71 != v74 && NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 213120LL);
            v75 = (*(_QWORD *)(a3 + 32) + 4095LL) & 0xFFFFFFFFFFFFF000uLL;
            goto LABEL_249;
          }
        }
      }
LABEL_250:
      *(_QWORD *)(a3 + 40) = *(_QWORD *)(a3 + 32);
      goto LABEL_251;
    }
LABEL_252:
    if ( v99 && (*(_DWORD *)(v99 + 16) & 0x9000000) != 0 && (a6 & 1) == 0 )
      TxfLogRedoZeroData(a1, v99, a3, (unsigned int)&FileOffset, (__int64)Length);
    NtfsCheckpointCurrentTransaction(a1);
    v10 = *v6;
    v104 = *v6;
    if ( *(_QWORD *)Length )
      *v6 = FileOffset.QuadPart + *(_QWORD *)Length;
    if ( v89 )
    {
      NtfsUnlockFsRtlHeader(a1, a3);
      NtfsReleasePagingResourcePriv(v76, a3);
      v89 = 0;
    }
    if ( v88 )
    {
      NtfsReleaseFcb(a1, *(_QWORD *)(a3 + 168));
      v88 = 0;
    }
    if ( v8 && v95 )
      CcCanIWrite(v8, 0x40000u, 1u, 0);
  }
  if ( v8 )
  {
    v20 = a5 - v19;
    *(_QWORD *)Length = a5 - v19;
    if ( a5 > v15 )
    {
      v20 = v15 - v19;
      *(_QWORD *)Length = v15 - v19;
    }
    if ( v20 > 0x40000000 )
      v20 = 0x40000000LL;
    *(_QWORD *)Length = v20;
    v21 = NtfsCheckLocksInZeroRange((PVOID)a1, *(PIRP *)(a1 + 72), (__int64)v6, v20);
    v90 = v21;
    if ( v21 )
    {
      if ( v21 != 264 )
        goto LABEL_280;
    }
  }
  NtfsPostUsnChangeWithOverrideOption(a1, a3, *v6, *(__int64 *)Length, 0LL);
  NtfsReleaseExclusiveFcbList(a1);
  if ( v8 )
    *((_DWORD *)v8 + 20) |= 0x1000u;
  if ( v99 )
  {
    v22 = *v6;
    v23 = *(_QWORD *)(a3 + 32);
    if ( *v6 < v23 )
    {
      v103 = 0LL;
      if ( a5 <= v23 )
        v23 = a5;
      v24 = v23 - v22;
      v105 = v24;
      v25 = TxfCurrentWritableVersion(*(_QWORD *)(a3 + 512), 0, 1);
      v103 = v25;
      v27 = 0;
      if ( (*(_BYTE *)(a3 + 4) & 0x20) != 0 )
      {
        v26 = *(_QWORD *)(a3 + 512);
        if ( v26 )
        {
          if ( (*(_DWORD *)(v26 + 24) & 0x800) != 0 )
            v27 = 1;
        }
      }
      v90 = TxfLogPriorToWrite(a1, (__int64)v8, v25, *v6, v24, 0LL, v27, *(_WORD *)(a3 + 444) & 0x80FF);
      if ( v25 )
        TxfDereferenceTxfVscb(v25);
      if ( v90 < 0 )
        goto LABEL_280;
      if ( (*((_DWORD *)v8 + 20) & 0x10) != 0
        || (*(_DWORD *)(a3 + 184) & 8) != 0
        || (*(_WORD *)(a3 + 444) & 0x80FF) != 0 )
      {
        TxfFlushUndoPriorToDiskWrite(a1, v8, *v6, (unsigned int)(a5 - *(_DWORD *)v6));
      }
    }
  }
  if ( (*(_DWORD *)(a3 + 184) & 8) == 0 )
  {
    if ( (*(_BYTE *)(a3 + 4) & 0x20) != 0 )
    {
      v90 = NtfsFlushUserStream(a1, a3, 0, 0, 0);
      NtfsNormalizeAndCleanupTransaction(a1, &v90);
    }
    if ( v10 == -1 )
    {
      v13 = *(_QWORD *)(a3 + 40);
      if ( *v6 > v13 )
      {
        if ( *(_QWORD *)(*(_QWORD *)(a3 + 272) + 16LL) )
        {
          v90 = NtfsCacheCoherencyFlush(a1, i, a3, v13, *v6 - v13, 1, 0);
          if ( v90 == -1073740747 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xC000001B, 212523LL);
            v90 = -1073741797;
            v10 = v104;
          }
          if ( v90 < 0 )
            goto LABEL_280;
        }
        if ( *v6 > *(_QWORD *)(a3 + 40) )
        {
          NtfsInitializeIoContext(a1, (__int64)v110, 0LL, v13);
          *(_DWORD *)(*(_QWORD *)(a1 + 104) + 4LL) |= 2u;
          if ( !(unsigned __int8)NtfsZeroData(a1, a3, v8, *v6 - *(_QWORD *)(a3 + 40)) )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 0xC00000D8, 212566LL);
            NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 212566LL);
          }
          *(_DWORD *)(*(_QWORD *)(a1 + 104) + 4LL) &= ~2u;
          NtfsFreeIoContext(a1, v32, v33, v34);
        }
      }
    }
    goto LABEL_102;
  }
  v28 = *v6;
  v29 = a5 - *v6;
  *(_QWORD *)Length = v29;
  v30 = *(_QWORD *)(a3 + 32);
  if ( a5 > v30 )
  {
    v29 = v30 - v28;
    *(_QWORD *)Length = v30 - v28;
  }
  if ( !*(_QWORD *)(*(_QWORD *)(a3 + 272) + 16LL) )
    goto LABEL_75;
  v90 = NtfsCacheCoherencyFlush(a1, i, a3, v28, v29, 1, 0);
  if ( v90 == -1073740747 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000001B, 212423LL);
    v90 = -1073741797;
    v29 = *(_QWORD *)Length;
  }
  if ( v90 >= 0 )
  {
LABEL_75:
    if ( !v88 )
    {
      NtfsPurgeFileRecordCache(a1);
      NtfsAcquireExclusiveScbEx((_QWORD *)a1, a3, 0);
      v88 = 1;
    }
    memset(v109, 0, 0x58uLL);
    v92 = 1;
    LODWORD(v87) = 0;
    if ( !(unsigned __int8)NtfsLookupInFileRecord(
                             a1,
                             *(_QWORD *)(a3 + 168),
                             (int)a3 + 248,
                             0LL,
                             0,
                             0LL,
                             v87,
                             (__int64)v109)
      && (*(_DWORD *)(a3 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadFRS(a1, 2, 212452, v31, *(_QWORD *)(a3 + 168) + 8LL, *(_QWORD *)(a3 + 168));
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900033DE4LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 212452LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a3 + 168) + 8, *(_QWORD *)(a3 + 168), 212452LL);
    }
    LOBYTE(v86) = 0;
    LODWORD(IoStatus) = v29;
    NtfsChangeAttributeValue(a1, *(_QWORD *)(a3 + 168), (SIZE_T)IoStatus, 0, 1, v86, 0, (__int64)v109);
    if ( v99 && (*(_DWORD *)(v99 + 16) & 0x9000000) != 0 )
    {
      TxfLogRedoZeroData(a1, v99, a3, (_DWORD)v6, (__int64)Length);
      v29 = *(_QWORD *)Length;
    }
    NtfsCheckpointCurrentTransaction(a1);
    *v6 += v29;
LABEL_266:
    if ( !v90 && v8 && (*((_DWORD *)v8 + 20) & 0x18) != 0 )
    {
      if ( (a6 & 1) == 0 )
      {
        if ( *(_DWORD *)(a3 + 192) != *(_DWORD *)(a3 + 188) || *(_BYTE *)(a3 + 444) )
        {
          v90 = NtfsFlushUserStream(a1, a3, 0, 0, 0);
          NtfsNormalizeAndCleanupTransaction(a1, &v90);
          if ( (*(_DWORD *)(a3 + 184) & 0x200) != 0 )
          {
            if ( !v88 )
            {
              NtfsPurgeFileRecordCache(a1);
              NtfsAcquireExclusiveScbEx((_QWORD *)a1, a3, 0);
              v88 = 1;
            }
            NtfsWriteFileSizes(a1, 1, 0);
            NtfsCheckpointCurrentTransaction(a1);
          }
        }
        else
        {
          if ( !v88 )
          {
            NtfsPurgeFileRecordCache(a1);
            NtfsAcquireExclusiveScbEx((_QWORD *)a1, a3, 0);
            v88 = 1;
          }
          NtfsFlushAndPurgeScb(a1);
        }
      }
      LfsFlushToLsnWithoutDiskCacheFlush(*(_QWORD *)(*(_QWORD *)(a3 + 176) + 224LL), NtfsLargeMax, 0LL, 0LL);
    }
  }
LABEL_280:
  if ( v90 == 259 )
  {
    if ( v89 )
      NtfsReleasePagingResourcePriv(v15, a3);
  }
  else
  {
    if ( v89 )
    {
      if ( *(_DWORD *)(a1 + 20) || (NtfsUnlockFsRtlHeader(a1, a3), *(_DWORD *)(a1 + 20)) )
      {
        v78 = 0;
        v79 = (__int64 *)(a1 + 40);
        while ( 1 )
        {
          i = *v79;
          if ( !*v79 || i == *(_QWORD *)(a3 + 168) )
            break;
          ++v78;
          ++v79;
          if ( v78 >= 2 )
            goto LABEL_294;
        }
        *(_QWORD *)(a1 + 8LL * v78 + 40) = *(_QWORD *)(a3 + 168);
      }
      else
      {
        NtfsReleasePagingResourcePriv(v77, *(_QWORD *)(a3 + 168));
        v80 = (_QWORD *)(a1 + 40);
        i = 2LL;
        do
        {
          if ( *v80 == *(_QWORD *)(a3 + 168) )
            *v80 = 0LL;
          ++v80;
          --i;
        }
        while ( i );
      }
    }
LABEL_294:
    if ( v88 )
      NtfsReleaseFcb(a1, *(_QWORD *)(a3 + 168));
    v81 = *(_QWORD *)(a1 + 104);
    v82 = *(_DWORD *)(v81 + 4);
    if ( (v82 & 2) != 0 )
      *(_DWORD *)(v81 + 4) = v82 & 0xFFFFFFFD;
    NtfsFreeIoContext(a1, i, v12, v13);
  }
  if ( v92 )
    NtfsCleanupAttributeContext(v15, v109);
  return (unsigned int)v90;
}
