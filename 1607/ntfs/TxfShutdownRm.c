/*
 * XREFs of TxfShutdownRm @ 0x1C01D31EC
 * Callers:
 *     TxfInitializeVolume @ 0x1C01204C8 (TxfInitializeVolume.c)
 *     TxfStartRm @ 0x1C012ED24 (TxfStartRm.c)
 *     TxfAsynchronousRmShutdown @ 0x1C01C8074 (TxfAsynchronousRmShutdown.c)
 *     TxfShutdownVolume @ 0x1C01D42A0 (TxfShutdownVolume.c)
 *     TxfFsctl @ 0x1C01D63F0 (TxfFsctl.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0003F54 (NtfsPurgeFileRecordCache.c)
 *     NtfsReleaseFcb @ 0x1C000CF30 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000E760 (NtfsAcquireExclusiveFcb.c)
 *     NtfsDecrementCloseCounts @ 0x1C000E9B0 (NtfsDecrementCloseCounts.c)
 *     NtfsConditionallyFixupQuota @ 0x1C000EF4C (NtfsConditionallyFixupQuota.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0010AB8 (NtfsAcquireExclusiveScbEx.c)
 *     TxfFlushAndInvalidateExistingStructures @ 0x1C0024F2C (TxfFlushAndInvalidateExistingStructures.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfQueueRmRestartWorkItem @ 0x1C003BE74 (TxfQueueRmRestartWorkItem.c)
 *     WPP_SF_sq_guid_ @ 0x1C003C82C (WPP_SF_sq_guid_.c)
 *     TxfMarkRmForShutdown @ 0x1C0046FD4 (TxfMarkRmForShutdown.c)
 *     TxfNukeTxfReadOnlyFOCount @ 0x1C00470F0 (TxfNukeTxfReadOnlyFOCount.c)
 *     WPP_SF_ssq_guid_s @ 0x1C0048C2C (WPP_SF_ssq_guid_s.c)
 *     NtfsAcquireSharedVcb @ 0x1C00ABADC (NtfsAcquireSharedVcb.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00E7864 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsReleaseQuotaControlIfOwned @ 0x1C00F6E84 (NtfsReleaseQuotaControlIfOwned.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0114EE0 (NtfsAcquireExclusiveVcb.c)
 *     TxfDereferenceTransaction @ 0x1C012CC0C (TxfDereferenceTransaction.c)
 *     TxfTransMgrCheckpoint @ 0x1C012D774 (TxfTransMgrCheckpoint.c)
 *     TxfActOnAllDirtyFilesInRm @ 0x1C013EC70 (TxfActOnAllDirtyFilesInRm.c)
 *     TxfProcessTxfVscbDereferencesForEOT @ 0x1C0140578 (TxfProcessTxfVscbDereferencesForEOT.c)
 *     TxfDeleteLinks @ 0x1C0140648 (TxfDeleteLinks.c)
 *     TxfComputeTargetLsnsForCheckpoint @ 0x1C0140E84 (TxfComputeTargetLsnsForCheckpoint.c)
 *     TxfProcessDeferredAbortQueue @ 0x1C014100C (TxfProcessDeferredAbortQueue.c)
 *     TxfFreeQueuedTopsVersionsAfterCheckpoint @ 0x1C0141C34 (TxfFreeQueuedTopsVersionsAfterCheckpoint.c)
 *     TxfClearRmState @ 0x1C01C9354 (TxfClearRmState.c)
 *     TxfFreeAllTopsVersionsOnShutdown @ 0x1C01E13E8 (TxfFreeAllTopsVersionsOnShutdown.c)
 *     TxfRemoveTransactionFromList @ 0x1C01F2BD0 (TxfRemoveTransactionFromList.c)
 *     TxfTransCleanupOnTransEnd @ 0x1C01F40F4 (TxfTransCleanupOnTransEnd.c)
 *     TxfTransFreeze @ 0x1C01F68C0 (TxfTransFreeze.c)
 *     TxfCloseInternalTxfDirectory @ 0x1C01FEB9C (TxfCloseInternalTxfDirectory.c)
 */

__int64 __fastcall TxfShutdownRm(__int64 a1, __int64 a2, char a3, char a4, char a5, _BYTE *a6)
{
  unsigned __int32 v8; // eax
  char v9; // bl
  const char *v10; // r8
  const char *v11; // rdx
  struct _KMUTANT *v12; // rcx
  void *v13; // rcx
  void *v14; // rcx
  void *v15; // rcx
  int v16; // eax
  __int64 v17; // rbx
  __int64 v18; // r15
  int v19; // edx
  void *v20; // rcx
  void *v21; // rcx
  void *v22; // rcx
  __int64 v23; // rcx
  char v24; // al
  CLFS_LSN *v25; // rbx
  BOOLEAN v26; // al
  CLFS_LSN *p_plsn; // r9
  struct _FAST_MUTEX *v28; // rcx
  void *v29; // rcx
  void *v30; // rcx
  FILE_OBJECT *v31; // rcx
  char v32; // bl
  void *v33; // rcx
  void *v34; // rcx
  void *v35; // rcx
  __int64 v36; // rdx
  __int64 v37; // r14
  __int64 v38; // rbx
  __int64 v39; // rbx
  __int64 v40; // rdx
  __int64 v41; // r8
  __int64 v42; // r8
  __int64 v43; // r9
  __int64 v44; // rbx
  __int64 v45; // rbx
  __int64 v46; // rdx
  __int64 v47; // r8
  __int64 v48; // r8
  __int64 v49; // r9
  char v50; // cl
  __int64 v51; // rdx
  char v52; // dl
  __int64 v53; // rcx
  bool v54; // cl
  int v55; // eax
  bool v57; // [rsp+50h] [rbp-88h]
  bool v58; // [rsp+51h] [rbp-87h]
  char v59; // [rsp+52h] [rbp-86h]
  char v60; // [rsp+53h] [rbp-85h]
  __int16 v61; // [rsp+55h] [rbp-83h] BYREF
  char v62; // [rsp+57h] [rbp-81h]
  char v63; // [rsp+58h] [rbp-80h]
  char v64; // [rsp+59h] [rbp-7Fh] BYREF
  char v65; // [rsp+5Ah] [rbp-7Eh]
  char v66; // [rsp+5Bh] [rbp-7Dh] BYREF
  char v67; // [rsp+5Ch] [rbp-7Ch] BYREF
  bool v68; // [rsp+5Dh] [rbp-7Bh]
  unsigned int v69; // [rsp+60h] [rbp-78h]
  __int64 v70; // [rsp+68h] [rbp-70h] BYREF
  int v71[2]; // [rsp+70h] [rbp-68h] BYREF
  __int64 v72; // [rsp+78h] [rbp-60h]
  __int64 v73; // [rsp+80h] [rbp-58h]
  CLFS_LSN plsn; // [rsp+88h] [rbp-50h] BYREF
  __int64 v75; // [rsp+90h] [rbp-48h] BYREF
  __int64 v76[8]; // [rsp+98h] [rbp-40h] BYREF

  v69 = 0;
  v63 = 0;
  v57 = 0;
  v59 = 0;
  v70 = 0LL;
  v58 = 0;
  v72 = 0LL;
  v65 = 0;
  *(CLFS_LSN *)v71 = CLFS_LSN_INVALID_EXT;
  plsn = CLFS_LSN_INVALID_EXT;
  v61 = 0;
  v60 = 1;
  if ( (*(_DWORD *)(a1 + 8) & 1) == 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC00000D8, 2651144LL);
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 2651144LL);
  }
  if ( a6 )
    *a6 = 0;
  v68 = (*(_DWORD *)(a1 + 4) & 0x200) != 0;
  if ( a3 || TxfMarkRmForShutdown(a2) || (*(_DWORD *)(a2 + 136) & 0x8000) != 0 )
  {
    ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(a2 + 24) + 912LL), 1u);
    v63 = 1;
    if ( (*(_DWORD *)(a2 + 136) & 0x8000) != 0 )
      goto LABEL_20;
    v8 = _InterlockedCompareExchange((volatile signed __int32 *)(a2 + 132), 4, 4);
    if ( v8 )
    {
      if ( v8 > 2 )
      {
        if ( v8 != 3 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000001, 2651243LL);
          v69 = -1073741823;
          goto LABEL_163;
        }
LABEL_20:
        _InterlockedOr((volatile signed __int32 *)(a2 + 136), 0x2000000u);
        NtfsAcquireSharedVcb(a1, *(struct _ERESOURCE **)(a2 + 16), 0);
        v9 = a4;
        if ( a4
          || (*(_BYTE *)(a2 + 128) & 2) != 0
          || (*(_DWORD *)(a2 + 136) & 0x8000) != 0
          || (*(_DWORD *)(*(_QWORD *)(a2 + 16) + 4LL) & 0x8000823) != 1 )
        {
          a4 = 1;
          v60 = 0;
          _InterlockedOr((volatile signed __int32 *)(a2 + 136), 0x8000u);
          v9 = 1;
        }
        v62 = (*(_DWORD *)(a2 + 136) & 0x80000) != 0;
        ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a2 + 16) + 2184LL));
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
        {
          v10 = "DIRTY!";
          if ( !v9 )
            v10 = "CLEAN.";
          v11 = "default";
          if ( a2 != *(_QWORD *)(*(_QWORD *)(a2 + 16) + 6320LL) )
            v11 = "secondary";
          WPP_SF_ssq_guid_s(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            (__int64)v11,
            (__int64)v10,
            (__int64)"secondary",
            v11,
            a2,
            a2 + 672,
            v10);
        }
        KeWaitForSingleObject((PVOID)(*(_QWORD *)(a2 + 24) + 1488LL), Executive, 0, 0, 0LL);
        KeClearEvent((PRKEVENT)(*(_QWORD *)(a2 + 24) + 24LL));
        KeWaitForSingleObject(*(PVOID *)(a2 + 216), Executive, 0, 0, 0LL);
        _InterlockedOr((volatile signed __int32 *)(a2 + 136), 0x100000u);
        v12 = *(struct _KMUTANT **)(a2 + 216);
        if ( *(_WORD *)(a2 + 124) )
        {
          KeReleaseMutex(v12, 0);
          KeWaitForSingleObject((PVOID)(*(_QWORD *)(a2 + 24) + 24LL), Executive, 0, 0, 0LL);
        }
        else
        {
          KeReleaseMutex(v12, 0);
        }
        if ( !a4 )
          TxfProcessDeferredAbortQueue(a2, 0);
        NtfsPurgeFileRecordCache(a1);
        *(_DWORD *)(a1 + 4) |= 0x200u;
        v13 = *(void **)(a2 + 656);
        if ( v13 )
        {
          ZwClose(v13);
          *(_QWORD *)(a2 + 656) = 0LL;
        }
        v14 = *(void **)(a2 + 648);
        if ( v14 )
        {
          ObfDereferenceObject(v14);
          *(_QWORD *)(a2 + 648) = 0LL;
        }
        v15 = *(void **)(a2 + 664);
        if ( v15 != (void *)-1LL )
        {
          ZwClose(v15);
          *(_QWORD *)(a2 + 664) = -1LL;
        }
        *(_DWORD *)(a1 + 4) &= ~0x200u;
        if ( !a4 )
        {
          v16 = *(_DWORD *)(a2 + 128);
          if ( (v16 & 0x20000) != 0 )
          {
            TxfComputeTargetLsnsForCheckpoint(a2, ~(_BYTE)v16 & 2, (CLFS_LSN *)v71, &plsn);
            KeWaitForSingleObject(*(PVOID *)(a2 + 184), Executive, 0, 0, 0LL);
            LOBYTE(v61) = 1;
            if ( *(_QWORD *)(a2 + 168) == a2 + 168 )
            {
              *(CLFS_LSN *)v71 = CLFS_LSN_INVALID_EXT;
              v60 = 1;
            }
            else
            {
              v60 = 0;
            }
            KeReleaseMutex(*(PRKMUTEX *)(a2 + 184), 0);
            LOBYTE(v61) = 0;
          }
        }
        if ( v62 )
        {
          KeClearEvent((PRKEVENT)(*(_QWORD *)(a2 + 24) + 1280LL));
          _InterlockedOr((volatile signed __int32 *)(a2 + 136), 0x4000u);
          *(_DWORD *)(a1 + 396) |= 0x100000u;
        }
        ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a2 + 160), 1u);
        HIBYTE(v61) = 1;
        v17 = *(_QWORD *)(a2 + 152);
        v73 = v17;
        while ( v17 )
        {
          v18 = v17 + 24;
          ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v17 + 24) + 80LL), 1u);
          ++*(_DWORD *)(v17 + 4);
          ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v17 + 24) + 80LL));
          ExReleaseResourceLite(*(PERESOURCE *)(a2 + 160));
          HIBYTE(v61) = 0;
          TxfTransFreeze(v17, 3LL);
          v19 = *(_DWORD *)(v17 + 16);
          if ( (v19 & 0x2000) == 0 && (*(_DWORD *)(a2 + 136) & 0x8000) == 0 )
          {
            if ( *(_QWORD *)(v17 + 232) )
            {
              if ( (v19 & 1) != 0 && a6 )
                *a6 = 1;
            }
            else if ( a6 && (v19 & 0x4001) != 0 )
            {
              *a6 = 1;
            }
          }
          if ( (*(_DWORD *)(v17 + 16) & 0x4000000) != 0 && *(_QWORD *)(a2 + 696) == v17 )
            TxfDereferenceTransaction((__int64 *)(a2 + 696), 0);
          if ( (*(_DWORD *)(v17 + 16) & 0x2000) == 0 )
          {
            _InterlockedOr((volatile signed __int32 *)(v17 + 16), 0x100u);
            v17 = v73;
            TxfTransCleanupOnTransEnd(a1, v73, 0, 1, 0);
            TxfRemoveTransactionFromList(v17);
          }
          if ( *(_QWORD *)(v17 + 248) )
          {
            NtfsPurgeFileRecordCache(a1);
            *(_DWORD *)(a1 + 4) |= 0x200u;
            v20 = (void *)_InterlockedExchange64((volatile __int64 *)(v17 + 248), 0LL);
            if ( v20 )
              ZwClose(v20);
            *(_DWORD *)(a1 + 4) &= ~0x200u;
            v17 = v73;
          }
          v21 = *(void **)(v17 + 240);
          if ( v21 )
          {
            ObfDereferenceObject(v21);
            *(_QWORD *)(v17 + 240) = 0LL;
          }
          v22 = *(void **)(v17 + 232);
          if ( v22 )
          {
            ObfDereferenceObject(v22);
            *(_QWORD *)(v17 + 232) = 0LL;
          }
          ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)v18 + 80LL), 1u);
          TxfNukeTxfReadOnlyFOCount(v17);
          ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)v18 + 80LL));
          v75 = v17;
          TxfDereferenceTransaction(&v75, 1);
          ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a2 + 160), 1u);
          HIBYTE(v61) = 1;
          v76[0] = v17;
          v17 = *(_QWORD *)(v17 + 104);
          v73 = v17;
          TxfDereferenceTransaction(v76, 0);
        }
        ExReleaseResourceLite(*(PERESOURCE *)(a2 + 160));
        HIBYTE(v61) = 0;
        TxfProcessDeferredAbortQueue(a2, 0);
        if ( (*(_DWORD *)(a2 + 128) & 0x400) != 0 )
        {
          ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a2 + 16) + 6448LL));
          *(_QWORD *)(*(_QWORD *)(a2 + 16) + 6440LL) -= (*(unsigned int *)(*(_QWORD *)(a2 + 16) + 472LL) + 0x400000LL) >> *(_BYTE *)(*(_QWORD *)(a2 + 16) + 480LL);
          ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a2 + 16) + 6448LL));
          *(_DWORD *)(a2 + 128) &= ~0x400u;
        }
        TxfProcessTxfVscbDereferencesForEOT(a2);
        KeSetEvent((PRKEVENT)(*(_QWORD *)(a2 + 24) + 448LL), 0, 0);
        ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a2 + 24) + 208LL));
        _InterlockedOr((volatile signed __int32 *)(a2 + 136), 0x2000u);
        if ( (*(_DWORD *)(*(_QWORD *)(a1 + 104) + 396LL) & 0x800000) != 0 )
        {
          *(_WORD *)(a2 + 120) = 0;
          *(_DWORD *)(*(_QWORD *)(a1 + 104) + 396LL) &= ~0x800000u;
        }
        v23 = *(_QWORD *)(a2 + 24);
        if ( *(_WORD *)(a2 + 120) )
        {
          KeClearEvent((PRKEVENT)v23);
          ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a2 + 24) + 208LL));
          KeWaitForSingleObject(*(PVOID *)(a2 + 24), Executive, 0, 0, 0LL);
        }
        else
        {
          ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v23 + 208));
        }
        if ( !a4 && (*(_DWORD *)(a2 + 128) & 0x20000) != 0 && *(_QWORD *)(a2 + 280) && *(_QWORD *)(a2 + 288) )
        {
          v69 = TxfActOnAllDirtyFilesInRm(a1, a2, 6, 0LL, 0LL, 0LL);
          v24 = v60;
          if ( v60 )
          {
            ExAcquireFastMutex(*(PFAST_MUTEX *)(a2 + 472));
            *(_QWORD *)v71 = _InterlockedCompareExchange64(
                               (volatile signed __int64 *)(a2 + 464),
                               NtfsLarge0.QuadPart,
                               NtfsLarge0.QuadPart);
            ExReleaseFastMutex(*(PFAST_MUTEX *)(a2 + 472));
            v24 = v60;
          }
          v25 = (CLFS_LSN *)((unsigned __int64)v71 & -(__int64)(v24 != 0));
          v26 = ClfsLsnInvalid(&plsn);
          p_plsn = &plsn;
          if ( v26 )
            p_plsn = 0LL;
          v69 = TxfTransMgrCheckpoint(a1, a2, (CLFS_LSN *)v71, p_plsn, v25, 0, (char *)&v61, 1, 1, 0);
          if ( v69 )
          {
            a4 = 1;
            _InterlockedOr((volatile signed __int32 *)(a2 + 136), 0x8000u);
          }
        }
        TxfDeleteLinks(a2, 0, 1, 0);
        if ( a4 )
          v69 = TxfActOnAllDirtyFilesInRm(a1, a2, 1, 0LL, 0LL, 0LL);
        NtfsPurgeFileRecordCache(a1);
        *(_DWORD *)(a1 + 4) |= 0x200u;
        KeClearEvent((PRKEVENT)(*(_QWORD *)(a2 + 24) + 48LL));
        ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a2 + 24) + 264LL));
        _InterlockedOr((volatile signed __int32 *)(a2 + 136), 0x40000u);
        v28 = (struct _FAST_MUTEX *)(*(_QWORD *)(a2 + 24) + 264LL);
        if ( *(_WORD *)(a2 + 122) )
        {
          ExReleaseFastMutexUnsafe(v28);
          KeWaitForSingleObject((PVOID)(*(_QWORD *)(a2 + 24) + 48LL), Executive, 0, 0, 0LL);
        }
        else
        {
          ExReleaseFastMutexUnsafe(v28);
        }
        v29 = *(void **)(a2 + 520);
        if ( v29 )
        {
          ClfsTerminateReadLog(v29);
          *(_QWORD *)(a2 + 520) = 0LL;
        }
        v30 = *(void **)(a2 + 512);
        if ( v30 )
        {
          ClfsDeleteMarshallingArea(v30);
          *(_QWORD *)(a2 + 512) = 0LL;
        }
        if ( *(_BYTE *)(a2 + 572) )
        {
          ClfsMgmtDeregisterManagedClient(*(CLFS_MGMT_CLIENT *)(a2 + 560));
          *(_BYTE *)(a2 + 572) = 0;
        }
        v31 = *(FILE_OBJECT **)(a2 + 496);
        if ( v31 )
        {
          ClfsCloseLogFileObject(v31);
          *(_QWORD *)(a2 + 496) = 0LL;
        }
        *(_DWORD *)(a1 + 4) &= ~0x200u;
        TxfFreeAllTopsVersionsOnShutdown(a2);
        TxfFreeQueuedTopsVersionsAfterCheckpoint(a2, 0LL);
        NtfsAcquireExclusiveVcb(a1, *(struct _ERESOURCE **)(a2 + 16), 0);
        v32 = 1;
        if ( *(_QWORD *)(a2 + 80) )
        {
          if ( *(_QWORD *)(a2 + 72) )
          {
            *(_QWORD *)(a2 + 80) = 0LL;
            ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a2 + 16) + 2184LL));
            v32 = 0;
            NtfsPurgeFileRecordCache(a1);
            *(_DWORD *)(a1 + 4) |= 0x200u;
            ZwClose(*(HANDLE *)(a2 + 72));
            *(_DWORD *)(a1 + 4) &= ~0x200u;
            *(_QWORD *)(a2 + 72) = 0LL;
          }
          else
          {
            TxfCloseInternalTxfDirectory(a2);
          }
        }
        if ( v32 )
          ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a2 + 16) + 2184LL));
        v33 = *(void **)(a2 + 312);
        if ( v33 )
        {
          ExFreePoolWithTag(v33, 0);
          *(_QWORD *)(a2 + 312) = 0LL;
          *(_DWORD *)(a2 + 304) = 0;
        }
        v34 = *(void **)(a2 + 328);
        if ( v34 )
        {
          ExFreePoolWithTag(v34, 0);
          *(_QWORD *)(a2 + 328) = 0LL;
          *(_DWORD *)(a2 + 320) = 0;
        }
        v35 = *(void **)(a2 + 344);
        if ( v35 )
        {
          ExFreePoolWithTag(v35, 0);
          *(_QWORD *)(a2 + 344) = 0LL;
          *(_DWORD *)(a2 + 336) = 0;
        }
        *(_DWORD *)(a2 + 300) = 0;
        v36 = *(_QWORD *)(a2 + 16);
        if ( a2 == *(_QWORD *)(v36 + 6320) )
          v37 = *(_QWORD *)(v36 + 6312);
        else
          v37 = *(_QWORD *)(a2 + 96);
        v72 = v37;
        NtfsAcquireSharedVcb(a1, (struct _ERESOURCE *)v36, 0);
        v38 = *(_QWORD *)(a2 + 280);
        if ( v38 )
        {
          v64 = 0;
          v39 = *(_QWORD *)(v38 + 168);
          v70 = v39;
          NtfsAcquireExclusiveFcb(a1, v39, 0LL, 0);
          NtfsConditionallyFixupQuota(a1, v39);
          v65 = 1;
          if ( *(_DWORD *)(a1 + 20) )
          {
            NtfsCheckpointCurrentTransaction(a1);
            NtfsReleaseQuotaControlIfOwned(a1, v40, v41);
          }
          *(_DWORD *)(v39 + 4) &= ~0x20000u;
          NtfsDecrementCloseCounts(a1, *(_QWORD *)(a2 + 280), 0, 1, 0, 0, &v64);
          *(_QWORD *)(a2 + 280) = 0LL;
          if ( v64 || *(_QWORD *)(a2 + 288) )
          {
            v58 = v64 == 0;
          }
          else
          {
            *(_DWORD *)(v39 + 4) |= 0x20000u;
            NtfsReleaseFcb(a1, v39);
            v58 = 0;
            v70 = 0LL;
            if ( !a4 )
            {
              NtfsAcquireExclusiveScbEx((_QWORD *)a1, v37, 0);
              v59 = 1;
              v57 = a2 != *(_QWORD *)(*(_QWORD *)(a2 + 16) + 6320LL);
              v69 = TxfFlushAndInvalidateExistingStructures(a1, v37, v42, v43, &v70);
              if ( v70 )
              {
                NtfsReleaseFcb(a1, v70);
                v58 = 0;
              }
            }
          }
        }
        v44 = *(_QWORD *)(a2 + 288);
        if ( !v44 )
          goto LABEL_145;
        v66 = 0;
        v45 = *(_QWORD *)(v44 + 168);
        v70 = v45;
        if ( !v58 )
          NtfsAcquireExclusiveFcb(a1, v45, 0LL, 0);
        if ( !v65 )
        {
          NtfsConditionallyFixupQuota(a1, v45);
          if ( *(_DWORD *)(a1 + 20) )
          {
            NtfsCheckpointCurrentTransaction(a1);
            NtfsReleaseQuotaControlIfOwned(a1, v46, v47);
          }
        }
        *(_DWORD *)(v45 + 4) &= ~0x20000u;
        NtfsDecrementCloseCounts(a1, *(_QWORD *)(a2 + 288), 0, 1, 0, 0, &v66);
        *(_QWORD *)(a2 + 288) = 0LL;
        if ( !v66 )
        {
          *(_DWORD *)(v45 + 4) |= 0x20000u;
          NtfsReleaseFcb(a1, v45);
          v58 = 0;
          v70 = 0LL;
          if ( a4 )
            goto LABEL_145;
          if ( !v59 )
          {
            NtfsAcquireExclusiveScbEx((_QWORD *)a1, v37, 0);
            v59 = 1;
            v50 = v57;
            if ( a2 != *(_QWORD *)(*(_QWORD *)(a2 + 16) + 6320LL) )
              v50 = 1;
            v57 = v50;
          }
          v69 = TxfFlushAndInvalidateExistingStructures(a1, v37, v48, v49, &v70);
          if ( !v70 )
            goto LABEL_145;
          NtfsReleaseFcb(a1, v70);
        }
        v58 = 0;
LABEL_145:
        v51 = *(_QWORD *)(a2 + 96);
        if ( v51 )
        {
          v67 = 0;
          if ( !v57 )
            NtfsAcquireExclusiveScbEx((_QWORD *)a1, v51, 0);
          NtfsDecrementCloseCounts(
            a1,
            *(_QWORD *)(a2 + 96),
            0,
            a2 == *(_QWORD *)(*(_QWORD *)(a2 + 16) + 6320LL),
            0,
            0,
            &v67);
          if ( !v67 )
            NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(a2 + 96) + 168LL));
          v57 = 0;
          *(_QWORD *)(a2 + 96) = 0LL;
          v52 = v59;
          if ( a2 != *(_QWORD *)(*(_QWORD *)(a2 + 16) + 6320LL) )
            v52 = 0;
          v59 = v52;
        }
        TxfClearRmState(a2, v62, a5);
        _InterlockedCompareExchange((volatile signed __int32 *)(a2 + 132), 0, 3);
        _InterlockedAnd((volatile signed __int32 *)(a2 + 136), 0xFDFFFFFF);
        ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a2 + 16) + 6328LL));
        --*(_DWORD *)(*(_QWORD *)(a2 + 16) + 6504LL);
        v53 = *(_QWORD *)(a2 + 16);
        if ( !*(_DWORD *)(v53 + 6504) )
          KeSetEvent((PRKEVENT)(v53 + 6512), 0, 0);
        ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a2 + 16) + 6328LL));
        if ( v62 )
        {
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
          {
            WPP_SF_sq_guid_(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              0x2Du,
              (__int64)&WPP_439d8f44b4fc3177eaf567ea6543833a_Traceguids,
              "TxfShutdownRm",
              a2,
              a2 + 672);
          }
          TxfQueueRmRestartWorkItem(*(_QWORD *)(a2 + 16), a2, 0);
        }
        ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a2 + 16) + 2184LL));
        goto LABEL_163;
      }
    }
    else if ( (*(_DWORD *)(a2 + 136) & 0x8000) == 0 )
    {
      goto LABEL_163;
    }
    if ( (*(_DWORD *)(a2 + 136) & 0x8000) == 0 )
      goto LABEL_163;
    goto LABEL_20;
  }
LABEL_163:
  if ( v59 )
  {
    NtfsReleaseFcb(a1, *(_QWORD *)(v72 + 168));
    v54 = v57;
    if ( a2 != *(_QWORD *)(*(_QWORD *)(a2 + 16) + 6320LL) )
      v54 = 0;
    v57 = v54;
  }
  if ( v58 && v70 )
  {
    v55 = *(_DWORD *)(v70 + 4);
    if ( (v55 & 0x20001) == 0 )
      *(_DWORD *)(v70 + 4) = v55 | 0x20000;
    NtfsReleaseFcb(a1, v70);
  }
  if ( v57 )
    NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(a2 + 96) + 168LL));
  if ( (_BYTE)v61 )
    KeReleaseMutex(*(PRKMUTEX *)(a2 + 184), 0);
  if ( v63 )
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a2 + 24) + 912LL));
  if ( !v68 )
    *(_DWORD *)(a1 + 4) &= ~0x200u;
  return v69;
}
