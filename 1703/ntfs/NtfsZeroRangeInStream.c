/*
 * XREFs of NtfsZeroRangeInStream @ 0x1C0199018
 * Callers:
 *     NtfsZeroRange @ 0x1C01C54C4 (NtfsZeroRange.c)
 *     TxfRedoZeroUserRange @ 0x1C0202EE4 (TxfRedoZeroUserRange.c)
 * Callees:
 *     NtfsUnlockFsRtlHeader @ 0x1C000220C (NtfsUnlockFsRtlHeader.c)
 *     NtfsLockFsRtlHeader @ 0x1C0002240 (NtfsLockFsRtlHeader.c)
 *     NtfsReserveClusters @ 0x1C0002280 (NtfsReserveClusters.c)
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C00046A4 (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsInitializeIoContext @ 0x1C0004F60 (NtfsInitializeIoContext.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0005288 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsFreeIoContext @ 0x1C000554C (NtfsFreeIoContext.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0007B34 (NtfsPurgeFileRecordCache.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0008024 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseExclusiveFcbList @ 0x1C00081F8 (NtfsReleaseExclusiveFcbList.c)
 *     NtfsReleaseFcb @ 0x1C000AEC0 (NtfsReleaseFcb.c)
 *     NtfsLookupAllocation @ 0x1C000FEA0 (NtfsLookupAllocation.c)
 *     NtfsFreeReservedClusters @ 0x1C001909C (NtfsFreeReservedClusters.c)
 *     NtfsPurgeCacheSection @ 0x1C00193E4 (NtfsPurgeCacheSection.c)
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     NtfsCacheCoherencyFlush @ 0x1C0022A2C (NtfsCacheCoherencyFlush.c)
 *     TxfCurrentWritableVersion @ 0x1C0028BD0 (TxfCurrentWritableVersion.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0043800 (NtfsAttachRepairInfoPriv.c)
 *     TxfLogPriorToWrite @ 0x1C004D3E0 (TxfLogPriorToWrite.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00A48E0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsFlushAndPurgeScb @ 0x1C00A8F40 (NtfsFlushAndPurgeScb.c)
 *     LfsFlushToLsnWithoutDiskCacheFlush @ 0x1C00AF1E0 (LfsFlushToLsnWithoutDiskCacheFlush.c)
 *     NtfsLookupInFileRecord @ 0x1C00BB9D0 (NtfsLookupInFileRecord.c)
 *     NtfsWriteFileSizes @ 0x1C00BE1B0 (NtfsWriteFileSizes.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00BF7F0 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsFlushUserStream @ 0x1C00BFA28 (NtfsFlushUserStream.c)
 *     TxfSetupTransactionContextFromCcb @ 0x1C00CCEF0 (TxfSetupTransactionContextFromCcb.c)
 *     NtfsCleanupAttributeContext @ 0x1C00D18D4 (NtfsCleanupAttributeContext.c)
 *     NtfsChangeAttributeValue @ 0x1C00DBC08 (NtfsChangeAttributeValue.c)
 *     NtfsDeleteAllocation @ 0x1C00E1C80 (NtfsDeleteAllocation.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00F9088 (NtfsCreateInternalAttributeStream.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00F9834 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsZeroData @ 0x1C010BD7C (NtfsZeroData.c)
 *     NtfsCheckForReservedClusters @ 0x1C0116344 (NtfsCheckForReservedClusters.c)
 *     TxfDereferenceTxfVscb @ 0x1C014B9F8 (TxfDereferenceTxfVscb.c)
 *     NtfsCheckLocksInZeroRange @ 0x1C019303C (NtfsCheckLocksInZeroRange.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C01A2124 (NtfsAttachCorruption_BadFRS.c)
 *     TxfLogRedoZeroData @ 0x1C01E6EF8 (TxfLogRedoZeroData.c)
 *     TxfFlushUndoPriorToDiskWrite @ 0x1C01F20EC (TxfFlushUndoPriorToDiskWrite.c)
 */

__int64 __fastcall NtfsZeroRangeInStream(
        __int64 Context,
        _FILE_OBJECT *a2,
        __int64 a3,
        LARGE_INTEGER *a4,
        __int64 a5,
        char a6)
{
  LARGE_INTEGER *v6; // r12
  __int64 v8; // r15
  __int64 v10; // r13
  __int64 v11; // rcx
  PMDL v12; // r8
  int v13; // r9d
  unsigned int i; // edx
  int v15; // edx
  __int16 v16; // ax
  __int64 v17; // rax
  char v18; // si
  __int64 QuadPart; // rax
  __int64 v20; // rsi
  NTSTATUS v21; // eax
  __int64 v22; // rdx
  LARGE_INTEGER v23; // rax
  __int64 v24; // rsi
  __int64 v25; // rsi
  __int64 v26; // r14
  __int64 v27; // rcx
  int v28; // ecx
  __int64 v29; // r9
  unsigned __int64 v30; // rsi
  __int64 v31; // rax
  int v32; // r9d
  __int64 v33; // r9
  __int16 v34; // ax
  LARGE_INTEGER v35; // rdx
  signed __int64 v36; // r14
  PVOID v37; // rax
  int v38; // r12d
  int v39; // ecx
  signed __int64 v40; // r15
  __int64 v41; // rsi
  __int64 v42; // rdx
  __int64 v43; // r15
  LONGLONG v44; // r14
  char v45; // al
  char v46; // cl
  unsigned __int64 v47; // r14
  __int64 v48; // r14
  __int64 v49; // rcx
  __int64 v50; // r8
  PVOID MappedSystemVa; // rax
  __int64 v52; // r9
  PVOID v53; // rax
  __int64 v54; // rsi
  __int64 v55; // rcx
  __int64 v56; // rsi
  signed __int64 v57; // rsi
  __int64 v58; // rdx
  __int64 v59; // rcx
  signed __int64 v60; // rax
  __int64 v61; // rax
  __int64 v62; // r9
  unsigned __int64 v63; // rax
  LONGLONG v64; // rdx
  int v65; // r8d
  LONGLONG v66; // rdx
  LONGLONG v67; // rcx
  bool v68; // zf
  signed __int64 v69; // rdx
  LONGLONG v70; // rdx
  int v71; // edx
  signed __int64 v72; // r8
  signed __int64 v73; // rcx
  bool v74; // zf
  signed __int64 v75; // rcx
  unsigned __int64 v76; // rax
  __int64 v77; // r8
  __int64 v78; // rcx
  __int64 j; // rcx
  __int64 v80; // rdx
  __int64 v81; // rcx
  unsigned int k; // ecx
  __int64 v83; // rcx
  int v84; // eax
  PIO_STATUS_BLOCK IoStatus; // [rsp+20h] [rbp-1B8h]
  PIO_STATUS_BLOCK IoStatusa; // [rsp+20h] [rbp-1B8h]
  PIO_STATUS_BLOCK IoStatusb; // [rsp+20h] [rbp-1B8h]
  size_t v89; // [rsp+40h] [rbp-198h]
  char v90; // [rsp+50h] [rbp-188h]
  char v91; // [rsp+51h] [rbp-187h]
  NTSTATUS v92; // [rsp+54h] [rbp-184h] BYREF
  ULONG Length[2]; // [rsp+58h] [rbp-180h] BYREF
  char v94; // [rsp+60h] [rbp-178h]
  LARGE_INTEGER FileOffset; // [rsp+68h] [rbp-170h] BYREF
  char v96; // [rsp+70h] [rbp-168h]
  char v97; // [rsp+71h] [rbp-167h]
  PMDL MdlChain; // [rsp+78h] [rbp-160h] BYREF
  __int64 v99; // [rsp+80h] [rbp-158h]
  __int64 v100; // [rsp+88h] [rbp-150h] BYREF
  __int64 v101; // [rsp+90h] [rbp-148h]
  unsigned int v102; // [rsp+98h] [rbp-140h]
  __int64 v103; // [rsp+A0h] [rbp-138h]
  LARGE_INTEGER v104; // [rsp+A8h] [rbp-130h] BYREF
  __int64 v105; // [rsp+B0h] [rbp-128h]
  __int64 v106; // [rsp+B8h] [rbp-120h]
  __int64 v107; // [rsp+C0h] [rbp-118h]
  __int64 v108; // [rsp+C8h] [rbp-110h]
  _IO_STATUS_BLOCK v109; // [rsp+D0h] [rbp-108h] BYREF
  LONGLONG v110[2]; // [rsp+E0h] [rbp-F8h] BYREF
  __int64 v111[12]; // [rsp+F0h] [rbp-E8h] BYREF
  char v112[136]; // [rsp+150h] [rbp-88h] BYREF

  v6 = a4;
  v8 = (__int64)a2;
  v92 = 0;
  v90 = 0;
  v91 = 0;
  v10 = -1LL;
  v106 = -1LL;
  MdlChain = 0LL;
  v94 = 0;
  v96 = 0;
  v101 = 0LL;
  while ( 1 )
  {
    NtfsPurgeFileRecordCache(Context);
    if ( *(_QWORD *)(a3 + 16) )
    {
      for ( i = 0; ; ++i )
      {
        v102 = i;
        if ( i >= 2 )
          break;
        v11 = i;
        if ( *(_QWORD *)(Context + 8LL * i + 40) == *(_QWORD *)(a3 + 168) )
          goto LABEL_9;
      }
      NtfsAcquirePagingResourceExclusive(v11, a3, 1u);
      NtfsLockFsRtlHeader(Context, a3);
      v91 = 1;
    }
    else
    {
      NtfsAcquireExclusiveScbEx(Context, a3, 0);
      v90 = 1;
    }
LABEL_9:
    v15 = *(_DWORD *)(a3 + 496);
    if ( (v15 & 0x40) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000123, 212033LL);
      v92 = -1073741533;
      goto LABEL_278;
    }
    if ( (v15 & 0x10000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 212038LL);
      v92 = -1073741202;
      goto LABEL_278;
    }
    if ( (a6 & 1) != 0 )
    {
      v16 = *(_WORD *)(a3 + 444);
      v12 = 0LL;
      if ( v16 >= 0 )
      {
        LOBYTE(v11) = (_BYTE)v16 != 0;
        if ( (_BYTE)v16 == 0 || (v15 & 0x40000) != 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 212053LL);
          v92 = -1073741811;
          goto LABEL_278;
        }
      }
    }
    else
    {
      v12 = 0LL;
    }
    if ( v8 )
    {
      if ( !v96 && (*(_DWORD *)(Context + 396) & 0x80008) == 0 )
      {
        v17 = *(_QWORD *)(v8 + 32);
        if ( v17 )
        {
          if ( *(_QWORD *)(v17 + 80) )
          {
            v18 = 0;
            if ( !v90 )
            {
              NtfsAcquireExclusiveScbEx(Context, a3, 0);
              v90 = 1;
              v18 = 1;
            }
            v92 = TxfSetupTransactionContextFromCcb(Context, v8, 1, 0, (__int64)IoStatus);
            v12 = 0LL;
            if ( v92 < 0 )
              goto LABEL_278;
            v101 = *(_QWORD *)(Context + 360);
            v96 = 1;
            if ( *(_DWORD *)(Context + 20) )
              NtfsCheckpointCurrentTransaction(Context);
            if ( v18 )
            {
              NtfsReleaseFcb(Context, *(_QWORD *)(a3 + 168), (__int64)v12);
              v90 = 0;
            }
          }
        }
      }
    }
    if ( (*(_DWORD *)(a3 + 184) & 0x20) == 0 )
      NtfsUpdateScbFromAttribute(Context, a3, 0LL, v13);
    QuadPart = v6->QuadPart;
    v11 = *(_QWORD *)(a3 + 32);
    if ( v6->QuadPart >= v11 || QuadPart >= a5 )
      goto LABEL_264;
    v97 = 0;
    if ( (a6 & 1) == 0 )
      break;
LABEL_100:
    v34 = *(_WORD *)(a3 + 444);
    if ( v34 < 0 || (_BYTE)v34 != 0 && (*(_DWORD *)(a3 + 496) & 0x40000) == 0 )
    {
      v38 = 1 << *(_BYTE *)(a3 + 446);
      v39 = *(_DWORD *)(a3 + 436);
      v40 = a4->QuadPart & ~(unsigned __int64)(unsigned int)(v39 - 1);
      FileOffset.QuadPart = v40;
      v41 = a5;
      v99 = a5;
      v42 = *(_QWORD *)(a3 + 32);
      if ( a5 >= v42 )
      {
        v41 = -v39 & (unsigned __int64)(v42 + v39 - 1);
        v99 = v41;
      }
      v43 = v40 >> *(_BYTE *)(*(_QWORD *)(a3 + 176) + 480LL);
      v108 = v43;
      v44 = v43;
      v103 = v43;
      while ( 1 )
      {
        v45 = NtfsLookupAllocation(Context, a3, v44, v110, &v100);
        v11 = 0LL;
        if ( v45 )
          break;
        v44 += v100;
        v103 = v44;
        v46 = *(_BYTE *)(*(_QWORD *)(a3 + 176) + 480LL);
        if ( v44 << v46 >= v41 )
        {
          v44 = v41 >> v46;
          v103 = v41 >> v46;
          v11 = 0LL;
          break;
        }
      }
      v47 = -v38 & (unsigned __int64)v44;
      v103 = v47;
      if ( v47 != v43 )
      {
        v48 = v47 - v43;
        v100 = v48;
        if ( *(_QWORD *)(*(_QWORD *)(a3 + 272) + 16LL) )
        {
          NtfsCheckForReservedClusters(a3, v43, &v100);
          v48 = v100;
        }
        v43 += v48;
        v108 = v43;
      }
      LOBYTE(v11) = *(_BYTE *)(*(_QWORD *)(a3 + 176) + 480LL);
      FileOffset.QuadPart = v43 << v11;
      if ( v43 << v11 >= v41 )
      {
        a4->QuadPart = v41;
        v8 = (__int64)a2;
        goto LABEL_264;
      }
      v6 = a4;
      v12 = (PMDL)a4->QuadPart;
      if ( FileOffset.QuadPart < a4->QuadPart )
      {
        v49 = *(unsigned int *)(a3 + 436);
        *(_QWORD *)Length = FileOffset.QuadPart + v49 - (_QWORD)v12;
        if ( v49 + FileOffset.QuadPart > v41 )
          *(_QWORD *)Length = v41 - (_QWORD)v12;
        if ( (a6 & 1) == 0 )
        {
          if ( !NtfsReserveClusters(Context, a3, FileOffset.QuadPart, v49, 0) )
          {
            if ( NtfsStatusDebugFlags )
            {
              v50 = 212583LL;
              goto LABEL_144;
            }
            goto LABEL_145;
          }
          if ( !*(_QWORD *)(a3 + 264) )
            NtfsCreateInternalAttributeStream(Context, a3, 0, 0, (__int64)L"&(", 0LL);
          v104.QuadPart = FileOffset.QuadPart + (a4->LowPart & (*(_DWORD *)(a3 + 436) - 1));
          MdlChain = 0LL;
          CcPrepareMdlWrite(*(PFILE_OBJECT *)(a3 + 264), &v104, Length[0], &MdlChain, &v109);
          if ( (MdlChain->MdlFlags & 5) != 0 )
            MappedSystemVa = MdlChain->MappedSystemVa;
          else
            MappedSystemVa = MmMapLockedPagesSpecifyCache(MdlChain, 0, MmCached, 0LL, 0, 0x40000010u);
          if ( !MappedSystemVa )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(Context, 0xC000009A, 212619LL);
            NtfsRaiseStatusInternal(Context, -1073741670, 0, 0, 212619LL);
          }
          memset(MappedSystemVa, 0, Length[0]);
          v12 = MdlChain;
          if ( MdlChain )
            CcMdlWriteComplete(*(PFILE_OBJECT *)(a3 + 264), &v104, MdlChain);
        }
        FileOffset.QuadPart += a4->LowPart & (*(_DWORD *)(a3 + 436) - 1);
        goto LABEL_158;
      }
      v52 = *(unsigned int *)(a3 + 436);
      if ( v52 + FileOffset.QuadPart > v41 )
      {
        *(_QWORD *)Length = (unsigned int)v41 & ((_DWORD)v52 - 1);
        if ( (a6 & 1) == 0 )
        {
          if ( !NtfsReserveClusters(Context, a3, FileOffset.QuadPart, v52, 0) )
          {
            if ( NtfsStatusDebugFlags )
            {
              v50 = 212663LL;
LABEL_144:
              NtfsStatusTraceAndDebugInternal(0LL, 0xC000007F, v50);
            }
LABEL_145:
            v92 = -1073741697;
            goto LABEL_278;
          }
          if ( !*(_QWORD *)(a3 + 264) )
            NtfsCreateInternalAttributeStream(Context, a3, 0, 0, (__int64)L"(*", 0LL);
          MdlChain = 0LL;
          CcPrepareMdlWrite(*(PFILE_OBJECT *)(a3 + 264), &FileOffset, Length[0], &MdlChain, &v109);
          if ( (MdlChain->MdlFlags & 5) != 0 )
            v53 = MdlChain->MappedSystemVa;
          else
            v53 = MmMapLockedPagesSpecifyCache(MdlChain, 0, MmCached, 0LL, 0, 0x40000010u);
          if ( !v53 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(Context, 0xC000009A, 212697LL);
            NtfsRaiseStatusInternal(Context, -1073741670, 0, 0, 212697LL);
          }
          memset(v53, 0, Length[0]);
          v12 = MdlChain;
          if ( MdlChain )
            CcMdlWriteComplete(*(PFILE_OBJECT *)(a3 + 264), &FileOffset, MdlChain);
        }
LABEL_158:
        v8 = (__int64)a2;
        goto LABEL_201;
      }
      v54 = v41 - FileOffset.QuadPart;
      *(_QWORD *)Length = v54;
      if ( v54 > 0x40000000 )
        v54 = 0x40000000LL;
      v55 = -(int)v52;
      v56 = v55 & v54;
      *(_QWORD *)Length = v56;
      if ( v12 == (PMDL)v10 && v56 > v52 )
      {
        *(_QWORD *)Length = v52;
        v99 = FileOffset.QuadPart + v52;
      }
      if ( *(_QWORD *)(*(_QWORD *)(a3 + 272) + 16LL) )
      {
        if ( (a6 & 1) == 0 )
        {
          v57 = *(_QWORD *)Length;
          if ( !NtfsPurgeCacheSection(v55, a3, &FileOffset, Length[0], 0) )
          {
            v92 = NtfsCacheCoherencyFlush(Context, v58, a3, FileOffset.QuadPart, v57, 1, 0);
            if ( v92 == -1073740747 )
            {
              v60 = *(unsigned int *)(a3 + 436);
              if ( v57 > v60 )
              {
                *(_QWORD *)Length = *(unsigned int *)(a3 + 436);
                v59 = v60 + FileOffset.QuadPart;
                v99 = v60 + FileOffset.QuadPart;
              }
              if ( !NtfsPurgeCacheSection(v59, a3, &FileOffset, Length[0], 0) )
              {
                if ( a4->QuadPart == v10 )
                {
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 0xC000001B, 212798LL);
                  v92 = -1073741797;
                  goto LABEL_278;
                }
                *(_QWORD *)Length = 0LL;
              }
            }
          }
        }
      }
      if ( !*(_QWORD *)Length )
        goto LABEL_158;
      if ( !v90 )
      {
        NtfsPurgeFileRecordCache(Context);
        NtfsAcquireExclusiveScbEx(Context, a3, 0);
        v90 = 1;
      }
      v61 = *(__int64 *)Length >> *(_BYTE *)(*(_QWORD *)(a3 + 176) + 480LL);
      v100 = v43 + v61 - 1;
      if ( v43 > v100 )
      {
        v8 = (__int64)a2;
      }
      else
      {
        IoStatusb = (PIO_STATUS_BLOCK)(v43 + v61 - 1);
        v62 = v43;
        v8 = (__int64)a2;
        NtfsDeleteAllocation(Context, a2, (struct _CC_FILE_SIZES *)a3, v62, (__int64)IoStatusb, 1, 1);
        if ( *(_BYTE *)(a3 + 444) )
        {
          v63 = v100 << *(_BYTE *)(*(_QWORD *)(a3 + 176) + 480LL);
          if ( *(_QWORD *)(a3 + 448) < v63 )
            *(_QWORD *)(a3 + 448) = v63;
        }
      }
      NtfsFreeReservedClusters(Context, a3, FileOffset.QuadPart, Length[0], 1);
    }
    else
    {
      v35 = *v6;
      FileOffset = v35;
      v36 = (v35.QuadPart + 0x40000) & 0xFFFFFFFFFFFC0000uLL;
      v99 = v36;
      if ( v36 > *(_QWORD *)(a3 + 32) )
        v36 = *(_QWORD *)(a3 + 32);
      v99 = v36;
      if ( v36 > a5 )
        v36 = a5;
      v99 = v36;
      *(_QWORD *)Length = v36 - v35.QuadPart;
      if ( v35.QuadPart == v10 && v36 - v35.QuadPart > 4096 )
      {
        *(_QWORD *)Length = 4096LL;
        v36 = v35.QuadPart + 4096;
        v99 = v35.QuadPart + 4096;
      }
      if ( *(_QWORD *)Length )
      {
        if ( FileOffset.QuadPart < *(_QWORD *)(a3 + 40) )
        {
          if ( !*(_QWORD *)(a3 + 264) )
            NtfsCreateInternalAttributeStream(Context, a3, 0, 0, (__int64)L"(*", 0LL);
          MdlChain = 0LL;
          CcPrepareMdlWrite(*(PFILE_OBJECT *)(a3 + 264), &FileOffset, Length[0], &MdlChain, &v109);
          if ( (MdlChain->MdlFlags & 5) != 0 )
            v37 = MdlChain->MappedSystemVa;
          else
            v37 = MmMapLockedPagesSpecifyCache(MdlChain, 0, MmCached, 0LL, 0, 0x40000010u);
          if ( !v37 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(Context, 0xC000009A, 212958LL);
            NtfsRaiseStatusInternal(Context, -1073741670, 0, 0, 212958LL);
          }
          memset(v37, 0, Length[0]);
          v12 = MdlChain;
          if ( MdlChain )
            CcMdlWriteComplete(*(PFILE_OBJECT *)(a3 + 264), &FileOffset, MdlChain);
        }
        if ( v36 < a5 )
          v97 = 1;
      }
    }
LABEL_201:
    v64 = *(_QWORD *)(a3 + 40);
    if ( FileOffset.QuadPart + *(_QWORD *)Length > v64 && v6->QuadPart < v64 )
    {
      FsRtlAcquireHeaderMutex(a3 + 104, a3 + 144, v12);
      if ( (*(_DWORD *)(a3 + 184) & 0x200) != 0 && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFC, 212992LL);
      v65 = *(_DWORD *)(a3 + 184);
      if ( (v65 & 0x20000) != 0 )
      {
        v66 = *(_QWORD *)Length + FileOffset.QuadPart;
        v67 = *(_QWORD *)(a3 + 448);
        if ( v67 < *(_QWORD *)Length + FileOffset.QuadPart )
        {
          v68 = (*(_DWORD *)(a3 + 184) & 0x200) == 0;
          goto LABEL_220;
        }
        if ( *(_QWORD *)(a3 + 40) <= v66 )
          goto LABEL_224;
        if ( !*(_QWORD *)(*(_QWORD *)(a3 + 272) + 16LL) || v66 == 0x7FFFFFFFFFFFFFFFLL )
        {
          if ( (v65 & 0x200) == 0 )
          {
LABEL_223:
            *(_QWORD *)(a3 + 448) = FileOffset.QuadPart + *(_QWORD *)Length;
            goto LABEL_224;
          }
          v68 = v67 == v66;
LABEL_220:
          if ( !v68 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 212992LL);
          goto LABEL_223;
        }
        v69 = (v66 + 4095) & 0xFFFFFFFFFFFFF000uLL;
        if ( v69 < v67 )
        {
          if ( (v65 & 0x200) != 0 && v67 != v69 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 212992LL);
          *(_QWORD *)(a3 + 448) = (FileOffset.QuadPart + *(_QWORD *)Length + 4095LL) & 0xFFFFFFFFFFFFF000uLL;
        }
      }
LABEL_224:
      v70 = FileOffset.QuadPart + *(_QWORD *)Length;
      *(_QWORD *)(a3 + 40) = FileOffset.QuadPart + *(_QWORD *)Length;
      if ( v70 <= *(_QWORD *)(a3 + 32) )
      {
LABEL_248:
        FsRtlReleaseHeaderMutex(a3 + 104, a3 + 144);
        goto LABEL_249;
      }
      if ( (*(_DWORD *)(a3 + 184) & 0x200) != 0 && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFC, 212995LL);
      v71 = *(_DWORD *)(a3 + 184);
      if ( (v71 & 0x20000) != 0 )
      {
        v72 = *(_QWORD *)(a3 + 448);
        v73 = *(_QWORD *)(a3 + 32);
        if ( v72 < v73 )
        {
          v74 = (*(_DWORD *)(a3 + 184) & 0x200) == 0;
          goto LABEL_242;
        }
        if ( *(_QWORD *)(a3 + 40) > v73 )
        {
          if ( !*(_QWORD *)(*(_QWORD *)(a3 + 272) + 16LL) || v73 == 0x7FFFFFFFFFFFFFFFLL )
          {
            if ( (v71 & 0x200) == 0 )
            {
LABEL_245:
              v76 = *(_QWORD *)(a3 + 32);
LABEL_246:
              *(_QWORD *)(a3 + 448) = v76;
              goto LABEL_247;
            }
            v74 = v72 == v73;
LABEL_242:
            if ( !v74 && NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 212995LL);
            goto LABEL_245;
          }
          v75 = (v73 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v75 < v72 )
          {
            if ( (v71 & 0x200) != 0 && v72 != v75 && NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 212995LL);
            v76 = (*(_QWORD *)(a3 + 32) + 4095LL) & 0xFFFFFFFFFFFFF000uLL;
            goto LABEL_246;
          }
        }
      }
LABEL_247:
      *(_QWORD *)(a3 + 40) = *(_QWORD *)(a3 + 32);
      goto LABEL_248;
    }
LABEL_249:
    if ( v101 && (*(_DWORD *)(v101 + 16) & 0x9000000) != 0 && (a6 & 1) == 0 )
      TxfLogRedoZeroData(Context, v101, a3, (unsigned int)&FileOffset, (__int64)Length);
    NtfsCheckpointCurrentTransaction(Context);
    v10 = v6->QuadPart;
    v106 = v6->QuadPart;
    if ( *(_QWORD *)Length )
      v6->QuadPart = FileOffset.QuadPart + *(_QWORD *)Length;
    if ( v91 )
    {
      NtfsUnlockFsRtlHeader(Context, a3);
      v78 = a3;
      if ( *(_WORD *)a3 != 1794 )
        v78 = *(_QWORD *)(a3 + 168);
      ExReleaseResourceLite(*(PERESOURCE *)(v78 + 104));
      v91 = 0;
    }
    if ( v90 )
    {
      NtfsReleaseFcb(Context, *(_QWORD *)(a3 + 168), v77);
      v90 = 0;
    }
    if ( v8 && v97 )
      CcCanIWrite((PFILE_OBJECT)v8, 0x40000u, 1u, 0);
  }
  if ( v8 )
  {
    v20 = a5 - QuadPart;
    *(_QWORD *)Length = a5 - QuadPart;
    if ( a5 > v11 )
    {
      v20 = v11 - QuadPart;
      *(_QWORD *)Length = v11 - QuadPart;
    }
    if ( v20 > 0x40000000 )
      v20 = 0x40000000LL;
    *(_QWORD *)Length = v20;
    v21 = NtfsCheckLocksInZeroRange((PVOID)Context, *(PIRP *)(Context + 72), a3, v8, v6, v20);
    v92 = v21;
    if ( v21 )
    {
      if ( v21 != 264 )
        goto LABEL_278;
    }
  }
  NtfsPostUsnChangeWithOverrideOption(Context, a3, 1u, 0, v6->QuadPart, *(__int64 *)Length, 0LL);
  NtfsReleaseExclusiveFcbList(Context);
  if ( v8 )
    *(_DWORD *)(v8 + 80) |= 0x1000u;
  if ( v101 )
  {
    v23 = *v6;
    v24 = *(_QWORD *)(a3 + 32);
    if ( v6->QuadPart < v24 )
    {
      v105 = 0LL;
      if ( a5 <= v24 )
        v24 = a5;
      v25 = v24 - v23.QuadPart;
      v107 = v25;
      v26 = TxfCurrentWritableVersion(*(_QWORD *)(a3 + 512), 0, 1);
      v105 = v26;
      v28 = 0;
      if ( (*(_BYTE *)(a3 + 4) & 0x20) != 0 )
      {
        v27 = *(_QWORD *)(a3 + 512);
        if ( v27 )
        {
          if ( (*(_DWORD *)(v27 + 24) & 0x800) != 0 )
            v28 = 1;
        }
      }
      v92 = TxfLogPriorToWrite(Context, v8, v26, v6->QuadPart, v25, 0LL, v28, *(_WORD *)(a3 + 444) & 0x80FF);
      if ( v26 )
        TxfDereferenceTxfVscb(v26, 0, (__int64)v12, 0);
      if ( v92 < 0 )
        goto LABEL_278;
      if ( (*(_BYTE *)(v8 + 80) & 0x10) != 0 || (*(_WORD *)(a3 + 444) & 0x80FF) != 0 || (*(_BYTE *)(a3 + 184) & 8) != 0 )
        TxfFlushUndoPriorToDiskWrite(Context, v8, v6->QuadPart, (unsigned int)(a5 - v6->LowPart));
    }
  }
  if ( (*(_DWORD *)(a3 + 184) & 8) == 0 )
  {
    if ( (*(_BYTE *)(a3 + 4) & 0x20) != 0 )
    {
      v92 = NtfsFlushUserStream(Context, a3, 0LL, 0, 0);
      NtfsNormalizeAndCleanupTransaction(Context, &v92);
    }
    if ( v10 == -1 )
    {
      v33 = *(_QWORD *)(a3 + 40);
      if ( v6->QuadPart > v33 )
      {
        if ( *(_QWORD *)(*(_QWORD *)(a3 + 272) + 16LL) )
        {
          v92 = NtfsCacheCoherencyFlush(Context, v22, a3, v33, v6->QuadPart - v33, 1, 0);
          if ( v92 == -1073740747 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xC000001B, 212398LL);
            v92 = -1073741797;
            v10 = v106;
          }
          if ( v92 < 0 )
            goto LABEL_278;
        }
        if ( v6->QuadPart > *(_QWORD *)(a3 + 40) )
        {
          NtfsInitializeIoContext(Context, (__int64)v112, 0);
          *(_DWORD *)(*(_QWORD *)(Context + 104) + 4LL) |= 2u;
          if ( !NtfsZeroData(Context, a3, (_FILE_OBJECT *)v8, *(_QWORD *)(a3 + 40), v6->QuadPart - *(_QWORD *)(a3 + 40)) )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(Context, 0xC00000D8, 212441LL);
            NtfsRaiseStatusInternal(Context, -1073741608, 0, 0, 212441LL);
          }
          *(_DWORD *)(*(_QWORD *)(Context + 104) + 4LL) &= ~2u;
          NtfsFreeIoContext(Context);
        }
      }
    }
    goto LABEL_100;
  }
  v29 = v6->QuadPart;
  v30 = a5 - v6->QuadPart;
  *(_QWORD *)Length = v30;
  v31 = *(_QWORD *)(a3 + 32);
  if ( a5 > v31 )
  {
    v30 = v31 - v29;
    *(_QWORD *)Length = v31 - v29;
  }
  if ( !*(_QWORD *)(*(_QWORD *)(a3 + 272) + 16LL) )
    goto LABEL_73;
  v92 = NtfsCacheCoherencyFlush(Context, v22, a3, v29, v30, 1, 0);
  if ( v92 == -1073740747 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000001B, 212298LL);
    v92 = -1073741797;
    v30 = *(_QWORD *)Length;
  }
  if ( v92 >= 0 )
  {
LABEL_73:
    if ( !v90 )
    {
      NtfsPurgeFileRecordCache(Context);
      NtfsAcquireExclusiveScbEx(Context, a3, 0);
      v90 = 1;
    }
    memset(v111, 0, 0x58uLL);
    v94 = 1;
    LODWORD(v89) = 0;
    if ( !NtfsLookupInFileRecord(
            Context,
            *(_QWORD *)(a3 + 168),
            (_DWORD *)(*(_QWORD *)(a3 + 168) + 8LL),
            *(_DWORD *)(a3 + 240),
            (PCUNICODE_STRING)(a3 + 248),
            0LL,
            0,
            0LL,
            v89,
            (__int64)v111)
      && (*(_DWORD *)(a3 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadFRS(Context, 2, 212327, v32, *(_QWORD *)(a3 + 168) + 8LL, *(_QWORD *)(a3 + 168));
      NtfsAttachRepairInfoPriv(Context, 512, 0LL, (_LIST_ENTRY *)0xA900033D67LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(Context, 0xC0000102, 212327LL);
      NtfsRaiseStatusInternal(Context, -1073741566, *(_QWORD *)(a3 + 168) + 8, *(_QWORD *)(a3 + 168), 212327LL);
    }
    LODWORD(IoStatusa) = v30;
    NtfsChangeAttributeValue(Context, *(_QWORD *)(a3 + 168), v6->LowPart, 0LL, (SIZE_T)IoStatusa, 0, 1, 0, 0, v111);
    if ( v101 && (*(_DWORD *)(v101 + 16) & 0x9000000) != 0 )
    {
      TxfLogRedoZeroData(Context, v101, a3, (_DWORD)v6, (__int64)Length);
      v30 = *(_QWORD *)Length;
    }
    NtfsCheckpointCurrentTransaction(Context);
    v6->QuadPart += v30;
LABEL_264:
    if ( !v92 && v8 && (*(_DWORD *)(v8 + 80) & 0x18) != 0 )
    {
      if ( (a6 & 1) == 0 )
      {
        if ( *(_DWORD *)(a3 + 192) != *(_DWORD *)(a3 + 188) || *(_BYTE *)(a3 + 444) )
        {
          v92 = NtfsFlushUserStream(Context, a3, 0LL, 0, 0);
          NtfsNormalizeAndCleanupTransaction(Context, &v92);
          if ( (*(_DWORD *)(a3 + 184) & 0x200) != 0 )
          {
            if ( !v90 )
            {
              NtfsPurgeFileRecordCache(Context);
              NtfsAcquireExclusiveScbEx(Context, a3, 0);
              v90 = 1;
            }
            NtfsWriteFileSizes(Context, a3, 0LL, 1, 1, 0);
            NtfsCheckpointCurrentTransaction(Context);
          }
        }
        else
        {
          if ( !v90 )
          {
            NtfsPurgeFileRecordCache(Context);
            NtfsAcquireExclusiveScbEx(Context, a3, 0);
            v90 = 1;
          }
          NtfsFlushAndPurgeScb(Context, a3);
        }
      }
      LfsFlushToLsnWithoutDiskCacheFlush(*(_QWORD *)(*(_QWORD *)(a3 + 176) + 224LL), NtfsLargeMax, 0, 0LL);
    }
  }
LABEL_278:
  if ( v92 == 259 )
  {
    if ( v91 )
    {
      if ( *(_WORD *)a3 != 1794 )
        a3 = *(_QWORD *)(a3 + 168);
      ExReleaseResourceLite(*(PERESOURCE *)(a3 + 104));
    }
  }
  else
  {
    if ( v91 )
    {
      if ( *(_DWORD *)(Context + 20) || (NtfsUnlockFsRtlHeader(Context, a3), *(_DWORD *)(Context + 20)) )
      {
        for ( j = 0LL; (unsigned int)j < 2; j = (unsigned int)(j + 1) )
        {
          v80 = *(_QWORD *)(Context + 8 * j + 40);
          if ( !v80 || v80 == *(_QWORD *)(a3 + 168) )
          {
            *(_QWORD *)(Context + 8 * j + 40) = *(_QWORD *)(a3 + 168);
            break;
          }
        }
      }
      else
      {
        v81 = *(_QWORD *)(a3 + 168);
        if ( *(_WORD *)v81 != 1794 )
          v81 = *(_QWORD *)(v81 + 168);
        ExReleaseResourceLite(*(PERESOURCE *)(v81 + 104));
        for ( k = 0; k < 2; ++k )
        {
          if ( *(_QWORD *)(Context + 8LL * k + 40) == *(_QWORD *)(a3 + 168) )
            *(_QWORD *)(Context + 8LL * k + 40) = 0LL;
        }
      }
    }
    if ( v90 )
      NtfsReleaseFcb(Context, *(_QWORD *)(a3 + 168), (__int64)v12);
    v83 = *(_QWORD *)(Context + 104);
    v84 = *(_DWORD *)(v83 + 4);
    if ( (v84 & 2) != 0 )
      *(_DWORD *)(v83 + 4) = v84 & 0xFFFFFFFD;
    NtfsFreeIoContext(Context);
  }
  if ( v94 )
    NtfsCleanupAttributeContext(v11, v111);
  return (unsigned int)v92;
}
