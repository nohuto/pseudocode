/*
 * XREFs of NtfsZeroRangeInStream @ 0x1C0114F0C
 * Callers:
 *     NtfsZeroRange @ 0x1C0114DB8 (NtfsZeroRange.c)
 *     TxfRedoZeroUserRange @ 0x1C0211BE4 (TxfRedoZeroUserRange.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsFreeIoContext @ 0x1C00063BC (NtfsFreeIoContext.c)
 *     NtfsInitializeIoContext @ 0x1C0007DC0 (NtfsInitializeIoContext.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0008D7C (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C0008DFC (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsReserveClusters @ 0x1C0008E7C (NtfsReserveClusters.c)
 *     NtfsPurgeFileRecordCache @ 0x1C000966C (NtfsPurgeFileRecordCache.c)
 *     NtfsReleaseFcb @ 0x1C000C9D0 (NtfsReleaseFcb.c)
 *     NtfsPurgeCacheSection @ 0x1C000D744 (NtfsPurgeCacheSection.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000DD78 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsLookupAllocation @ 0x1C0013A5C (NtfsLookupAllocation.c)
 *     NtfsReleaseExclusiveFcbList @ 0x1C0017F6C (NtfsReleaseExclusiveFcbList.c)
 *     NtfsFreeReservedClusters @ 0x1C001DB00 (NtfsFreeReservedClusters.c)
 *     NtfsLockFsRtlHeader @ 0x1C001DED8 (NtfsLockFsRtlHeader.c)
 *     NtfsUnlockFsRtlHeader @ 0x1C001DF14 (NtfsUnlockFsRtlHeader.c)
 *     NtfsCacheCoherencyFlush @ 0x1C001F990 (NtfsCacheCoherencyFlush.c)
 *     TxfCurrentWritableVersion @ 0x1C002BE8C (TxfCurrentWritableVersion.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C00471D0 (NtfsAttachRepairInfoPriv.c)
 *     TxfLogPriorToWrite @ 0x1C0050894 (TxfLogPriorToWrite.c)
 *     LfsFlushToLsnWithoutDiskCacheFlush @ 0x1C00B1BB0 (LfsFlushToLsnWithoutDiskCacheFlush.c)
 *     NtfsFlushUserStream @ 0x1C00B4F18 (NtfsFlushUserStream.c)
 *     NtfsLookupInFileRecord @ 0x1C00BF460 (NtfsLookupInFileRecord.c)
 *     NtfsWriteFileSizes @ 0x1C00C1D10 (NtfsWriteFileSizes.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00C64A0 (NtfsUpdateScbFromAttribute.c)
 *     TxfSetupTransactionContextFromCcb @ 0x1C00D24D0 (TxfSetupTransactionContextFromCcb.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00F2B84 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_ @ 0x1C00F7B70 (NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_.c)
 *     NtfsCleanupAttributeContext @ 0x1C0103F90 (NtfsCleanupAttributeContext.c)
 *     NtfsDeleteAllocation @ 0x1C0111870 (NtfsDeleteAllocation.c)
 *     NtfsFlushAndPurgeScb @ 0x1C0111C88 (NtfsFlushAndPurgeScb.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C01129B0 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsCheckForReservedClusters @ 0x1C0149964 (NtfsCheckForReservedClusters.c)
 *     NtfsZeroData @ 0x1C014AED8 (NtfsZeroData.c)
 *     TxfDereferenceTxfVscb @ 0x1C0164B2C (TxfDereferenceTxfVscb.c)
 *     NtfsCheckLocksInZeroRange @ 0x1C01A7A30 (NtfsCheckLocksInZeroRange.c)
 *     NtfsZeroDataInCache @ 0x1C01B1050 (NtfsZeroDataInCache.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01B4C74 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     TxfLogRedoZeroData @ 0x1C01F7F8C (TxfLogRedoZeroData.c)
 *     TxfFlushUndoPriorToDiskWrite @ 0x1C0200F68 (TxfFlushUndoPriorToDiskWrite.c)
 */

__int64 __fastcall NtfsZeroRangeInStream(
        __int64 a1,
        _FILE_OBJECT *a2,
        __int64 a3,
        LARGE_INTEGER *a4,
        __int64 a5,
        char a6)
{
  __int64 *v6; // r12
  __int64 v8; // r15
  __int64 v10; // r13
  int v11; // r9d
  unsigned int i; // edx
  __int64 v13; // rcx
  int v14; // edx
  __int16 v15; // ax
  __int64 v16; // rax
  __int64 v17; // rax
  __int16 v18; // ax
  int v19; // r12d
  int v20; // ecx
  signed __int64 v21; // r15
  __int64 v22; // rsi
  __int64 v23; // rdx
  __int64 v24; // r15
  LONGLONG v25; // r14
  char v26; // al
  __int64 v27; // r9
  unsigned __int64 v28; // r14
  LARGE_INTEGER v29; // rdx
  __int64 QuadPart; // r10
  __int64 v31; // r8
  __int64 v32; // rsi
  __int64 v33; // rcx
  __int64 v34; // rsi
  __int64 v35; // rax
  __int64 v36; // r9
  __int64 v37; // r8
  int v38; // r8d
  LONGLONG v39; // rdx
  int v40; // edx
  __int64 v41; // rcx
  char v42; // si
  __int64 v43; // rsi
  NTSTATUS v44; // eax
  __int64 v45; // rdx
  __int64 v46; // rax
  __int64 v47; // rsi
  __int64 v48; // rsi
  void *v49; // r14
  __int64 v50; // rcx
  bool v51; // cf
  int v52; // ecx
  __int64 v53; // r9
  unsigned __int64 v54; // rsi
  __int64 v55; // rax
  int v56; // r9d
  __int64 v57; // r9
  signed __int64 v58; // r14
  char v59; // cl
  LONGLONG v60; // r14
  __int64 v61; // rcx
  __int64 v62; // r8
  signed __int64 v63; // rsi
  __int64 v64; // rdx
  __int64 v65; // rcx
  signed __int64 v66; // rax
  unsigned __int64 v67; // rax
  LONGLONG v68; // rdx
  signed __int64 v69; // rcx
  bool v70; // zf
  signed __int64 v71; // rdx
  signed __int64 v72; // r8
  signed __int64 v73; // rcx
  bool v74; // zf
  signed __int64 v75; // rcx
  unsigned __int64 v76; // rax
  __int64 v77; // rcx
  unsigned int k; // ecx
  __int64 v79; // rcx
  int v80; // eax
  unsigned int j; // eax
  __int64 v83; // rdx
  __int64 v84; // [rsp+20h] [rbp-198h]
  LONGLONG v85; // [rsp+20h] [rbp-198h]
  char v86; // [rsp+50h] [rbp-168h]
  char v87; // [rsp+51h] [rbp-167h]
  NTSTATUS v88; // [rsp+54h] [rbp-164h] BYREF
  LONGLONG v89; // [rsp+58h] [rbp-160h] BYREF
  char v90; // [rsp+60h] [rbp-158h]
  LARGE_INTEGER v91; // [rsp+68h] [rbp-150h] BYREF
  char v92; // [rsp+70h] [rbp-148h]
  char v93; // [rsp+71h] [rbp-147h]
  __int64 v94; // [rsp+78h] [rbp-140h]
  LONGLONG v95; // [rsp+80h] [rbp-138h] BYREF
  __int64 v96; // [rsp+88h] [rbp-130h]
  unsigned int v97; // [rsp+90h] [rbp-128h]
  __int64 v98; // [rsp+98h] [rbp-120h]
  void *v99; // [rsp+A0h] [rbp-118h]
  __int64 v100; // [rsp+A8h] [rbp-110h]
  __int64 v101; // [rsp+B0h] [rbp-108h]
  __int64 v102; // [rsp+B8h] [rbp-100h]
  LONGLONG v103[2]; // [rsp+C0h] [rbp-F8h] BYREF
  __int64 v104[12]; // [rsp+D0h] [rbp-E8h] BYREF
  char v105[136]; // [rsp+130h] [rbp-88h] BYREF

  v6 = (__int64 *)a4;
  v8 = (__int64)a2;
  v88 = 0;
  v86 = 0;
  v87 = 0;
  v10 = -1LL;
  v100 = -1LL;
  v90 = 0;
  v92 = 0;
  v96 = 0LL;
  while ( 1 )
  {
    NtfsPurgeFileRecordCache(a1);
    if ( *(_QWORD *)(a3 + 16) )
    {
      for ( i = 0; ; ++i )
      {
        v97 = i;
        if ( i >= 2 )
          break;
        v13 = i;
        if ( *(_QWORD *)(a1 + 8LL * i + 40) == *(_QWORD *)(a3 + 168) )
          goto LABEL_8;
      }
      NtfsAcquirePagingResourceExclusive(a1, a3, 1u);
      NtfsLockFsRtlHeader(a1, a3);
      v87 = 1;
    }
    else
    {
      NtfsAcquireExclusiveScbEx((_QWORD *)a1, a3, 0);
      v86 = 1;
    }
LABEL_8:
    v14 = *(_DWORD *)(a3 + 496);
    if ( (v14 & 0x40) != 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225763LL, 212106LL);
      v88 = -1073741533;
      goto LABEL_253;
    }
    if ( (v14 & 0x10000) != 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 212111LL);
      v88 = -1073741202;
      goto LABEL_253;
    }
    if ( (a6 & 1) != 0 )
    {
      v15 = *(_WORD *)(a3 + 444);
      if ( v15 >= 0 )
      {
        LOBYTE(v13) = (_BYTE)v15 != 0;
        if ( (_BYTE)v15 == 0 || (v14 & 0x40000) != 0 )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 212126LL);
          v88 = -1073741811;
          goto LABEL_253;
        }
      }
    }
    if ( v8 )
    {
      if ( !v92 && (*(_DWORD *)(a1 + 396) & 0x80008) == 0 )
      {
        v16 = *(_QWORD *)(v8 + 32);
        if ( v16 )
        {
          if ( *(_QWORD *)(v16 + 80) )
          {
            v42 = 0;
            if ( !v86 )
            {
              NtfsAcquireExclusiveScbEx((_QWORD *)a1, a3, 0);
              v86 = 1;
              v42 = 1;
            }
            v88 = TxfSetupTransactionContextFromCcb(a1, v8, 1, 0, v84);
            if ( v88 < 0 )
              goto LABEL_253;
            v96 = *(_QWORD *)(a1 + 360);
            v92 = 1;
            if ( *(_DWORD *)(a1 + 20) )
              NtfsCheckpointCurrentTransaction(a1);
            if ( v42 )
            {
              NtfsReleaseFcb(a1, *(_QWORD *)(a3 + 168));
              v86 = 0;
            }
          }
        }
      }
    }
    if ( (*(_DWORD *)(a3 + 184) & 0x20) == 0 )
      NtfsUpdateScbFromAttribute(a1, a3, 0LL, v11);
    v17 = *v6;
    v13 = *(_QWORD *)(a3 + 32);
    if ( *v6 >= v13 || v17 >= a5 )
      goto LABEL_20;
    v93 = 0;
    if ( (a6 & 1) == 0 )
      break;
LABEL_26:
    v18 = *(_WORD *)(a3 + 444);
    if ( v18 < 0 || (_BYTE)v18 != 0 && (*(_DWORD *)(a3 + 496) & 0x40000) == 0 )
    {
      v19 = 1 << *(_BYTE *)(a3 + 446);
      v20 = *(_DWORD *)(a3 + 436);
      v21 = a4->QuadPart & ~(unsigned __int64)(unsigned int)(v20 - 1);
      v91.QuadPart = v21;
      v22 = a5;
      v94 = a5;
      v23 = *(_QWORD *)(a3 + 32);
      if ( a5 >= v23 )
      {
        v22 = -v20 & (unsigned __int64)(v23 + v20 - 1);
        v94 = v22;
      }
      v24 = v21 >> *(_BYTE *)(*(_QWORD *)(a3 + 176) + 480LL);
      v102 = v24;
      v25 = v24;
      v98 = v24;
      while ( 1 )
      {
        v26 = NtfsLookupAllocation(a1, a3, v25, v103, &v95);
        v13 = 0LL;
        if ( v26 )
          break;
        v25 += v95;
        v98 = v25;
        v59 = *(_BYTE *)(*(_QWORD *)(a3 + 176) + 480LL);
        if ( v25 << v59 >= v22 )
        {
          v25 = v22 >> v59;
          v98 = v22 >> v59;
          v13 = 0LL;
          break;
        }
      }
      v28 = -v19 & (unsigned __int64)v25;
      v98 = v28;
      if ( v28 != v24 )
      {
        v60 = v28 - v24;
        v95 = v60;
        if ( *(_QWORD *)(*(_QWORD *)(a3 + 272) + 16LL) )
        {
          NtfsCheckForReservedClusters(a3, v24, &v95, v27);
          v60 = v95;
        }
        v24 += v60;
        v102 = v24;
      }
      LOBYTE(v13) = *(_BYTE *)(*(_QWORD *)(a3 + 176) + 480LL);
      v29.QuadPart = v24 << v13;
      v91.QuadPart = v24 << v13;
      if ( v24 << v13 >= v22 )
      {
        a4->QuadPart = v22;
        v8 = (__int64)a2;
        goto LABEL_20;
      }
      v6 = (__int64 *)a4;
      QuadPart = a4->QuadPart;
      if ( v29.QuadPart < a4->QuadPart )
      {
        v61 = *(unsigned int *)(a3 + 436);
        v89 = v29.QuadPart + v61 - QuadPart;
        if ( v61 + v29.QuadPart > v22 )
          v89 = v22 - QuadPart;
        if ( (a6 & 1) == 0 )
        {
          if ( !NtfsReserveClusters(a1, a3, v29.QuadPart, v61, 0) )
          {
            if ( (_BYTE)NtfsStatusDebugFlags )
            {
              v62 = 212671LL;
              goto LABEL_176;
            }
LABEL_177:
            v88 = -1073741697;
            goto LABEL_253;
          }
          NtfsZeroDataInCache(a1, a3, v91.QuadPart + (a4->LowPart & (*(_DWORD *)(a3 + 436) - 1)), (unsigned int)v89);
          v29 = v91;
        }
        v29.QuadPart += a4->LowPart & (*(_DWORD *)(a3 + 436) - 1);
        v91 = v29;
LABEL_185:
        v8 = (__int64)a2;
        goto LABEL_47;
      }
      v31 = *(unsigned int *)(a3 + 436);
      if ( v31 + v29.QuadPart > v22 )
      {
        v89 = (unsigned int)v22 & ((_DWORD)v31 - 1);
        if ( (a6 & 1) == 0 )
        {
          if ( !NtfsReserveClusters(a1, a3, v29.QuadPart, v31, 0) )
          {
            if ( (_BYTE)NtfsStatusDebugFlags )
            {
              v62 = 212710LL;
LABEL_176:
              NtfsStatusTraceAndDebugInternal(0LL, 3221225599LL, v62);
            }
            goto LABEL_177;
          }
          ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))NtfsZeroDataInCache)(
            a1,
            a3,
            (LARGE_INTEGER)v91.QuadPart,
            (unsigned int)v89);
          v29 = v91;
        }
        goto LABEL_185;
      }
      v32 = v22 - v29.QuadPart;
      v89 = v32;
      if ( v32 > 0x40000000 )
        v32 = 0x40000000LL;
      v33 = -(int)v31;
      v34 = v33 & v32;
      v89 = v34;
      if ( QuadPart == v10 && v34 > v31 )
      {
        v89 = v31;
        v94 = v29.QuadPart + v31;
      }
      if ( *(_QWORD *)(*(_QWORD *)(a3 + 272) + 16LL) && (a6 & 1) == 0 )
      {
        v63 = v89;
        if ( !NtfsPurgeCacheSection(v33, a3, &v91, v89, 0) )
        {
          v88 = NtfsCacheCoherencyFlush(a1, v64, a3, v91.QuadPart, v63, 1, 0);
          if ( v88 == -1073740747 )
          {
            v66 = *(unsigned int *)(a3 + 436);
            if ( v63 > v66 )
            {
              v89 = *(unsigned int *)(a3 + 436);
              v65 = v66 + v91.QuadPart;
              v94 = v66 + v91.QuadPart;
            }
            if ( !NtfsPurgeCacheSection(v65, a3, &v91, v89, 0) )
            {
              if ( a4->QuadPart == v10 )
              {
                if ( (_BYTE)NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 3221225499LL, 212806LL);
                v88 = -1073741797;
                goto LABEL_253;
              }
              v89 = 0LL;
            }
          }
        }
        v29 = v91;
      }
      if ( !v89 )
        goto LABEL_185;
      if ( !v86 )
      {
        NtfsPurgeFileRecordCache(a1);
        NtfsAcquireExclusiveScbEx((_QWORD *)a1, a3, 0);
        v86 = 1;
        v29 = v91;
      }
      v35 = v89 >> *(_BYTE *)(*(_QWORD *)(a3 + 176) + 480LL);
      v95 = v24 + v35 - 1;
      if ( v24 > v95 )
      {
        v8 = (__int64)a2;
      }
      else
      {
        v85 = v24 + v35 - 1;
        v36 = v24;
        v8 = (__int64)a2;
        NtfsDeleteAllocation(a1, a2, (struct _CC_FILE_SIZES *)a3, v36, v85, 1u, 1);
        if ( *(_BYTE *)(a3 + 444) )
        {
          v67 = v95 << *(_BYTE *)(*(_QWORD *)(a3 + 176) + 480LL);
          if ( *(_QWORD *)(a3 + 448) < v67 )
            *(_QWORD *)(a3 + 448) = v67;
        }
        v29 = v91;
      }
      NtfsFreeReservedClusters(a1, a3, v29.QuadPart, v89, 1);
      v29 = v91;
    }
    else
    {
      v29.QuadPart = *v6;
      v91 = v29;
      v58 = (v29.QuadPart + 0x40000) & 0xFFFFFFFFFFFC0000uLL;
      v94 = v58;
      if ( v58 > *(_QWORD *)(a3 + 32) )
        v58 = *(_QWORD *)(a3 + 32);
      v94 = v58;
      if ( v58 > a5 )
        v58 = a5;
      v94 = v58;
      v89 = v58 - v29.QuadPart;
      if ( v29.QuadPart == v10 && v58 - v29.QuadPart > 4096 )
      {
        v89 = 4096LL;
        v58 = v29.QuadPart + 4096;
        v94 = v29.QuadPart + 4096;
      }
      if ( v89 )
      {
        if ( v29.QuadPart < *(_QWORD *)(a3 + 40) )
        {
          ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))NtfsZeroDataInCache)(
            a1,
            a3,
            (LARGE_INTEGER)v29.QuadPart,
            (unsigned int)v89);
          v29 = v91;
        }
        if ( v58 < a5 )
          v93 = 1;
      }
    }
LABEL_47:
    v37 = *(_QWORD *)(a3 + 40);
    if ( v29.QuadPart + v89 > v37 && *v6 < v37 )
    {
      FsRtlAcquireHeaderMutex(a3 + 104, a3 + 144);
      if ( (*(_DWORD *)(a3 + 184) & 0x200) != 0 && (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 213079LL);
      v38 = *(_DWORD *)(a3 + 184);
      if ( (v38 & 0x20000) == 0 )
      {
LABEL_53:
        v39 = v91.QuadPart + v89;
        *(_QWORD *)(a3 + 40) = v91.QuadPart + v89;
        if ( v39 <= *(_QWORD *)(a3 + 32) )
        {
LABEL_59:
          FsRtlReleaseHeaderMutex(a3 + 104, a3 + 144);
          goto LABEL_60;
        }
        if ( (*(_DWORD *)(a3 + 184) & 0x200) != 0 && (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 213082LL);
        v40 = *(_DWORD *)(a3 + 184);
        if ( (v40 & 0x20000) == 0 )
        {
LABEL_58:
          *(_QWORD *)(a3 + 40) = *(_QWORD *)(a3 + 32);
          goto LABEL_59;
        }
        v72 = *(_QWORD *)(a3 + 448);
        v73 = *(_QWORD *)(a3 + 32);
        if ( v72 >= v73 )
        {
          if ( *(_QWORD *)(a3 + 40) <= v73 )
            goto LABEL_58;
          if ( *(_QWORD *)(*(_QWORD *)(a3 + 272) + 16LL) && v73 != 0x7FFFFFFFFFFFFFFFLL )
          {
            v75 = (v73 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v75 >= v72 )
              goto LABEL_58;
            if ( (v40 & 0x200) != 0 && v72 != v75 && (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 213082LL);
            v76 = (*(_QWORD *)(a3 + 32) + 4095LL) & 0xFFFFFFFFFFFFF000uLL;
LABEL_237:
            *(_QWORD *)(a3 + 448) = v76;
            goto LABEL_58;
          }
          if ( (v40 & 0x200) == 0 )
          {
LABEL_236:
            v76 = *(_QWORD *)(a3 + 32);
            goto LABEL_237;
          }
          v74 = v72 == v73;
        }
        else
        {
          v74 = (*(_DWORD *)(a3 + 184) & 0x200) == 0;
        }
        if ( !v74 && (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 213082LL);
        goto LABEL_236;
      }
      v68 = v89 + v91.QuadPart;
      v69 = *(_QWORD *)(a3 + 448);
      if ( v69 >= v89 + v91.QuadPart )
      {
        if ( *(_QWORD *)(a3 + 40) <= v68 )
          goto LABEL_53;
        if ( *(_QWORD *)(*(_QWORD *)(a3 + 272) + 16LL) && v68 != 0x7FFFFFFFFFFFFFFFLL )
        {
          v71 = (v68 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v71 < v69 )
          {
            if ( (v38 & 0x200) != 0 && v69 != v71 && (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 213079LL);
            *(_QWORD *)(a3 + 448) = (v91.QuadPart + v89 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          }
          goto LABEL_53;
        }
        if ( (v38 & 0x200) == 0 )
        {
LABEL_219:
          *(_QWORD *)(a3 + 448) = v91.QuadPart + v89;
          goto LABEL_53;
        }
        v70 = v69 == v68;
      }
      else
      {
        v70 = (*(_DWORD *)(a3 + 184) & 0x200) == 0;
      }
      if ( !v70 && (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 213079LL);
      goto LABEL_219;
    }
LABEL_60:
    if ( v96 && (*(_DWORD *)(v96 + 16) & 0x9000000) != 0 && (a6 & 1) == 0 )
      TxfLogRedoZeroData(a1, v96, a3, (unsigned int)&v91, (__int64)&v89);
    NtfsCheckpointCurrentTransaction(a1);
    v10 = *v6;
    v100 = *v6;
    if ( v89 )
      *v6 = v91.QuadPart + v89;
    if ( v87 )
    {
      NtfsUnlockFsRtlHeader(a1, a3);
      v41 = a3;
      if ( *(_WORD *)a3 != 1794 )
        v41 = *(_QWORD *)(a3 + 168);
      ExReleaseResourceLite(*(PERESOURCE *)(v41 + 104));
      v87 = 0;
    }
    if ( v86 )
    {
      NtfsReleaseFcb(a1, *(_QWORD *)(a3 + 168));
      v86 = 0;
    }
    if ( v8 && v93 )
      CcCanIWrite((PFILE_OBJECT)v8, 0x40000u, 1u, 0);
  }
  if ( v8 )
  {
    v43 = a5 - v17;
    v89 = a5 - v17;
    if ( a5 > v13 )
    {
      v43 = v13 - v17;
      v89 = v13 - v17;
    }
    if ( v43 > 0x40000000 )
      v43 = 0x40000000LL;
    v89 = v43;
    v44 = NtfsCheckLocksInZeroRange((PVOID)a1, *(PIRP *)(a1 + 72), (__int64)v6, v43);
    v88 = v44;
    if ( v44 )
    {
      if ( v44 != 264 )
        goto LABEL_253;
    }
  }
  NtfsPostUsnChangeWithOverrideOption(a1, a3, 1u, 0, *v6, v89, 0LL);
  NtfsReleaseExclusiveFcbList(a1);
  if ( v8 )
    *(_DWORD *)(v8 + 80) |= 0x1000u;
  if ( v96 )
  {
    v46 = *v6;
    v47 = *(_QWORD *)(a3 + 32);
    if ( *v6 < v47 )
    {
      v99 = 0LL;
      if ( a5 <= v47 )
        v47 = a5;
      v48 = v47 - v46;
      v101 = v48;
      v49 = (void *)TxfCurrentWritableVersion(*(_QWORD *)(a3 + 512), 0, 1);
      v99 = v49;
      if ( (*(_BYTE *)(a3 + 4) & 0x20) == 0
        || (v50 = *(_QWORD *)(a3 + 512)) == 0
        || (v51 = (*(_DWORD *)(v50 + 24) & 0x800) != 0, v52 = 1, !v51) )
      {
        v52 = 0;
      }
      v88 = TxfLogPriorToWrite(a1, v8, (__int64)v49, *v6, v48, 0LL, v52, *(_WORD *)(a3 + 444) & 0x80FF);
      if ( v49 )
        TxfDereferenceTxfVscb(v49);
      if ( v88 < 0 )
        goto LABEL_253;
      if ( (*(_BYTE *)(v8 + 80) & 0x10) != 0 || (*(_WORD *)(a3 + 444) & 0x80FF) != 0 || (*(_BYTE *)(a3 + 184) & 8) != 0 )
        TxfFlushUndoPriorToDiskWrite(a1, v8, *v6, (unsigned int)(a5 - *(_DWORD *)v6));
    }
  }
  if ( (*(_DWORD *)(a3 + 184) & 8) == 0 )
  {
    if ( (*(_BYTE *)(a3 + 4) & 0x20) != 0 )
    {
      v88 = NtfsFlushUserStream(a1, a3, 0LL, 0, 0);
      NtfsNormalizeAndCleanupTransaction(a1, &v88);
    }
    if ( v10 == -1 )
    {
      v57 = *(_QWORD *)(a3 + 40);
      if ( *v6 > v57 )
      {
        if ( *(_QWORD *)(*(_QWORD *)(a3 + 272) + 16LL) )
        {
          v88 = NtfsCacheCoherencyFlush(a1, v45, a3, v57, *v6 - v57, 1, 0);
          if ( v88 == -1073740747 )
          {
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 3221225499LL, 212486LL);
            v88 = -1073741797;
            v10 = v100;
          }
          if ( v88 < 0 )
            goto LABEL_253;
        }
        if ( *v6 > *(_QWORD *)(a3 + 40) )
        {
          NtfsInitializeIoContext(a1, (__int64)v105, 0);
          *(_DWORD *)(*(_QWORD *)(a1 + 104) + 4LL) |= 2u;
          if ( !(unsigned __int8)NtfsZeroData(a1, *v6 - *(_QWORD *)(a3 + 40)) )
          {
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 212529LL);
            NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 212529LL);
          }
          *(_DWORD *)(*(_QWORD *)(a1 + 104) + 4LL) &= ~2u;
          NtfsFreeIoContext(a1);
        }
      }
    }
    goto LABEL_26;
  }
  v53 = *v6;
  v54 = a5 - *v6;
  v89 = v54;
  v55 = *(_QWORD *)(a3 + 32);
  if ( a5 > v55 )
  {
    v54 = v55 - v53;
    v89 = v55 - v53;
  }
  if ( !*(_QWORD *)(*(_QWORD *)(a3 + 272) + 16LL) )
    goto LABEL_123;
  v88 = NtfsCacheCoherencyFlush(a1, v45, a3, v53, v54, 1, 0);
  if ( v88 == -1073740747 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225499LL, 212386LL);
    v88 = -1073741797;
    v54 = v89;
  }
  if ( v88 >= 0 )
  {
LABEL_123:
    if ( !v86 )
    {
      NtfsPurgeFileRecordCache(a1);
      NtfsAcquireExclusiveScbEx((_QWORD *)a1, a3, 0);
      v86 = 1;
    }
    memset(v104, 0, 0x58uLL);
    v90 = 1;
    if ( !NtfsLookupInFileRecord(
            a1,
            *(_QWORD *)(a3 + 168),
            (_DWORD *)(*(_QWORD *)(a3 + 168) + 8LL),
            *(_DWORD *)(a3 + 240),
            (PCUNICODE_STRING)(a3 + 248),
            0LL,
            0,
            0LL,
            0,
            (__int64)v104)
      && (*(_DWORD *)(a3 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 212415, v56, *(_QWORD *)(a3 + 168) + 8LL, *(_QWORD *)(a3 + 168), 0);
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900033DBFLL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 212415LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a3 + 168) + 8, *(_QWORD *)(a3 + 168), 212415LL);
    }
    NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_(
      a1,
      *(_QWORD *)(a3 + 168),
      *(_DWORD *)v6,
      0LL,
      v54,
      0,
      1,
      0,
      0,
      v104);
    if ( v96 && (*(_DWORD *)(v96 + 16) & 0x9000000) != 0 )
    {
      TxfLogRedoZeroData(a1, v96, a3, (_DWORD)v6, (__int64)&v89);
      v54 = v89;
    }
    NtfsCheckpointCurrentTransaction(a1);
    *v6 += v54;
LABEL_20:
    if ( !v88 && v8 && (*(_DWORD *)(v8 + 80) & 0x18) != 0 )
    {
      if ( (a6 & 1) == 0 )
      {
        if ( *(_DWORD *)(a3 + 192) != *(_DWORD *)(a3 + 188) || *(_BYTE *)(a3 + 444) )
        {
          v88 = NtfsFlushUserStream(a1, a3, 0LL, 0, 0);
          NtfsNormalizeAndCleanupTransaction(a1, &v88);
          if ( (*(_DWORD *)(a3 + 184) & 0x200) != 0 )
          {
            if ( !v86 )
            {
              NtfsPurgeFileRecordCache(a1);
              NtfsAcquireExclusiveScbEx((_QWORD *)a1, a3, 0);
              v86 = 1;
            }
            NtfsWriteFileSizes(a1, a3, 0LL, 1, 1, 0);
            NtfsCheckpointCurrentTransaction(a1);
          }
        }
        else
        {
          if ( !v86 )
          {
            NtfsPurgeFileRecordCache(a1);
            NtfsAcquireExclusiveScbEx((_QWORD *)a1, a3, 0);
            v86 = 1;
          }
          NtfsFlushAndPurgeScb((_QWORD *)a1, a3);
        }
      }
      LfsFlushToLsnWithoutDiskCacheFlush(*(_QWORD *)(*(_QWORD *)(a3 + 176) + 224LL), NtfsLargeMax, 0, 0LL);
    }
  }
LABEL_253:
  if ( v88 == 259 )
  {
    if ( v87 )
    {
      if ( *(_WORD *)a3 != 1794 )
        a3 = *(_QWORD *)(a3 + 168);
      ExReleaseResourceLite(*(PERESOURCE *)(a3 + 104));
    }
  }
  else
  {
    if ( v87 )
    {
      if ( *(_DWORD *)(a1 + 20) || (NtfsUnlockFsRtlHeader(a1, a3), *(_DWORD *)(a1 + 20)) )
      {
        for ( j = 0; j < 2; ++j )
        {
          v83 = *(_QWORD *)(a1 + 8LL * j + 40);
          if ( !v83 || v83 == *(_QWORD *)(a3 + 168) )
          {
            *(_QWORD *)(a1 + 8LL * j + 40) = *(_QWORD *)(a3 + 168);
            break;
          }
        }
      }
      else
      {
        v77 = *(_QWORD *)(a3 + 168);
        if ( *(_WORD *)v77 != 1794 )
          v77 = *(_QWORD *)(v77 + 168);
        ExReleaseResourceLite(*(PERESOURCE *)(v77 + 104));
        for ( k = 0; k < 2; ++k )
        {
          if ( *(_QWORD *)(a1 + 8LL * k + 40) == *(_QWORD *)(a3 + 168) )
            *(_QWORD *)(a1 + 8LL * k + 40) = 0LL;
        }
      }
    }
    if ( v86 )
      NtfsReleaseFcb(a1, *(_QWORD *)(a3 + 168));
    v79 = *(_QWORD *)(a1 + 104);
    v80 = *(_DWORD *)(v79 + 4);
    if ( (v80 & 2) != 0 )
      *(_DWORD *)(v79 + 4) = v80 & 0xFFFFFFFD;
    NtfsFreeIoContext(a1);
  }
  if ( v90 )
    NtfsCleanupAttributeContext(v13, v104);
  return (unsigned int)v88;
}
