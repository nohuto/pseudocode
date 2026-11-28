/*
 * XREFs of NtfsInitializeFileInDirectory @ 0x1C01108F8
 * Callers:
 *     NtfsInitializeRepairLog @ 0x1C00225F0 (NtfsInitializeRepairLog.c)
 *     TxfResetRm @ 0x1C004886C (TxfResetRm.c)
 *     NtfsInitializeQuotaFile @ 0x1C010E624 (NtfsInitializeQuotaFile.c)
 *     NtfsInitializeObjectIdFile @ 0x1C010E6B0 (NtfsInitializeObjectIdFile.c)
 *     NtfsInitializeReparseFile @ 0x1C010E744 (NtfsInitializeReparseFile.c)
 *     NtfsInitializeUsnJournal @ 0x1C010E7D8 (NtfsInitializeUsnJournal.c)
 *     TxfInitializeTxfSystemDirectory @ 0x1C010E938 (TxfInitializeTxfSystemDirectory.c)
 *     NtfsCreateCorruptLog @ 0x1C0110560 (NtfsCreateCorruptLog.c)
 *     TxfInitializeTopsStream @ 0x1C0112E20 (TxfInitializeTopsStream.c)
 *     TxfInitializeTxfDir @ 0x1C0126DF4 (TxfInitializeTxfDir.c)
 *     TxfCreateBackupFileInternal @ 0x1C01C9080 (TxfCreateBackupFileInternal.c)
 *     NtfsDeleteUsnSpecial @ 0x1C01E9FD0 (NtfsDeleteUsnSpecial.c)
 * Callees:
 *     NtfsReleasePagingResourcePriv @ 0x1C0005C44 (NtfsReleasePagingResourcePriv.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0005DDC (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000C394 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000CE00 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcb @ 0x1C000E4D0 (NtfsReleaseFcb.c)
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     NtfsCorruptionBreakPointTest @ 0x1C001EDF8 (NtfsCorruptionBreakPointTest.c)
 *     __security_check_cookie @ 0x1C0028B40 (__security_check_cookie.c)
 *     memmove @ 0x1C0028E80 (memmove.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040E98 (NtfsAttachRepairInfoPriv.c)
 *     NtfsPostVcbIsCorrupt @ 0x1C004CA58 (NtfsPostVcbIsCorrupt.c)
 *     NtfsCleanupAttributeContext @ 0x1C00AB0E8 (NtfsCleanupAttributeContext.c)
 *     NtfsPinMftRecord @ 0x1C00B2AE4 (NtfsPinMftRecord.c)
 *     NtfsAddLink @ 0x1C00BAF64 (NtfsAddLink.c)
 *     NtfsAllocateMftRecord @ 0x1C00BCBA4 (NtfsAllocateMftRecord.c)
 *     NtfsFindIndexEntry @ 0x1C00CD910 (NtfsFindIndexEntry.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00D1840 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsLookupInFileRecord @ 0x1C00D29F0 (NtfsLookupInFileRecord.c)
 *     NtfsWriteLog @ 0x1C00D5480 (NtfsWriteLog.c)
 *     NtfsTeardownStructures @ 0x1C00DC6B0 (NtfsTeardownStructures.c)
 *     NtfsCreateFcb @ 0x1C00DD8E0 (NtfsCreateFcb.c)
 *     NtfsInitializeFcbAndStdInfo @ 0x1C00F0E64 (NtfsInitializeFcbAndStdInfo.c)
 *     NtfsInitializeMftRecord @ 0x1C01021D4 (NtfsInitializeMftRecord.c)
 *     NtfsVerifyFileRecordIsNotInUse @ 0x1C0102338 (NtfsVerifyFileRecordIsNotInUse.c)
 *     NtfsLoadSecurityDescriptor @ 0x1C0103C78 (NtfsLoadSecurityDescriptor.c)
 *     NtfsSystemFileExId @ 0x1C01111C0 (NtfsSystemFileExId.c)
 *     TxfAddTxfDataAttribute @ 0x1C013B518 (TxfAddTxfDataAttribute.c)
 *     NtfsAttachCorruptionSimple @ 0x1C018AEE8 (NtfsAttachCorruptionSimple.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C018B3FC (NtfsAttachCorruption_BadFRS.c)
 *     NtfsFixupQuota @ 0x1C01B016C (NtfsFixupQuota.c)
 */

__int64 __fastcall NtfsInitializeFileInDirectory(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned __int16 *a4,
        unsigned __int8 a5,
        unsigned __int8 a6,
        char a7,
        char a8,
        int a9,
        int a10)
{
  __int64 v10; // r15
  struct _FAST_MUTEX *v13; // r14
  __int64 v14; // rsi
  unsigned __int16 v15; // r12
  char IndexEntry; // al
  __int64 v17; // rcx
  char v18; // r12
  unsigned __int8 v19; // si
  char v20; // bl
  char v21; // r9
  __int64 v22; // rax
  volatile signed __int32 *v23; // r8
  _DWORD *Fcb; // rax
  __int64 v25; // rcx
  int v26; // r9d
  struct _FAST_MUTEX *v27; // r12
  struct _FAST_MUTEX *v28; // rbx
  _DWORD *v29; // rax
  LARGE_INTEGER v30; // rax
  BOOLEAN v31; // al
  __int64 v32; // rcx
  __int64 v33; // rcx
  int v35; // [rsp+90h] [rbp-1E0h]
  int v36; // [rsp+98h] [rbp-1D8h]
  _BYTE v37[13]; // [rsp+DBh] [rbp-195h] BYREF
  int v38; // [rsp+E8h] [rbp-188h] BYREF
  _DWORD *v39; // [rsp+F0h] [rbp-180h]
  __int64 v40; // [rsp+F8h] [rbp-178h] BYREF
  PKGUARDED_MUTEX Mutex; // [rsp+100h] [rbp-170h] BYREF
  __int64 MftRecord; // [rsp+108h] [rbp-168h] BYREF
  __int64 v43; // [rsp+110h] [rbp-160h]
  PVOID Bcb[2]; // [rsp+118h] [rbp-158h] BYREF
  __int64 v45; // [rsp+128h] [rbp-148h]
  __int64 v46; // [rsp+130h] [rbp-140h]
  struct _FAST_MUTEX *v47; // [rsp+138h] [rbp-138h]
  __int64 v48; // [rsp+140h] [rbp-130h] BYREF
  _QWORD v49[12]; // [rsp+148h] [rbp-128h] BYREF
  __int64 v50[16]; // [rsp+1A8h] [rbp-C8h] BYREF

  v43 = (__int64)a4;
  v10 = a3;
  v46 = a1;
  *(_QWORD *)&v37[5] = 0LL;
  Bcb[0] = 0LL;
  v40 = 0LL;
  v13 = *(struct _FAST_MUTEX **)(a2 + 176);
  v47 = v13;
  Bcb[1] = v13;
  v14 = 0LL;
  v39 = 0LL;
  v38 = 1;
  v45 = 0LL;
  if ( !a3 )
    v10 = *(_QWORD *)(a2 + 168);
  v15 = *a4;
  if ( (unsigned __int16)(*a4 >> 1) > 0x18u )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741811, 213701);
    NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 213701LL);
  }
  memset(v50, 0, 0x74uLL);
  v50[0] = *(_QWORD *)(*(_QWORD *)(a2 + 168) + 8LL);
  LOBYTE(v50[8]) = v15 >> 1;
  memmove((char *)&v50[8] + 2, *(const void **)(v43 + 8), v15);
  memset(v49, 0, 0x58uLL);
  IndexEntry = NtfsFindIndexEntry(a1, a2, (int)v50, 0, 0LL, Bcb, &Mutex, 0LL);
  v18 = IndexEntry;
  if ( IndexEntry || a9 )
  {
    if ( a10 && !IndexEntry )
    {
      NtfsCorruptionBreakPointTest(a1, -1073741774);
      NtfsPostVcbIsCorrupt(a1, 3221225522LL, 0LL, 0LL, 0x1000342EFLL);
    }
    if ( !*(_QWORD *)(v10 + 192) )
      NtfsLoadSecurityDescriptor(a1, v10);
    if ( v18 )
    {
      MftRecord = *(_QWORD *)&Mutex->Count;
      v19 = a5;
    }
    else
    {
      MftRecord = NtfsAllocateMftRecord(a1, (__int64)v13, 0);
      NtfsPinMftRecord(a1, (__int64)v13, (int *)&MftRecord, 1, (PVOID *)&v37[5], (PVOID *)&v40, &v48);
      NtfsVerifyFileRecordIsNotInUse(a1, 0LL, v40, &MftRecord, 0);
      v19 = a5;
      NtfsInitializeMftRecord(a1, (__int64)v13, (__int64)&MftRecord, v40, *(void **)&v37[5], a5);
    }
    Mutex = v13 + 11;
    KeAcquireGuardedMutex(v13 + 11);
    v20 = 1;
    if ( a6 || v19 )
      v21 = 2;
    else
      v21 = 0;
    v22 = *(_QWORD *)(a2 + 168);
    v23 = *(volatile signed __int32 **)(v22 + 280);
    if ( !v23 )
      v23 = *(volatile signed __int32 **)(*(_QWORD *)(v22 + 88) + 6312LL);
    Fcb = NtfsCreateFcb(
            a1,
            (__int64)v47,
            v23,
            MftRecord,
            v21 | (unsigned __int8)((a7 != 0 ? 8 : 0) | (v18 == 0 ? 4 : 0)),
            (char *)&v38);
    v14 = (__int64)Fcb;
    v39 = Fcb;
    if ( !v18 )
    {
      if ( (v38 & 2) != 0 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, -1073741608, 213836);
        NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 213836LL);
      }
      if ( (v38 & 1) != 0 )
      {
        v43 = 0xCC0003435BLL;
        NtfsAttachCorruptionSimple(a1, 2, 2, 213851, 0, v35);
        NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xCC0003435BLL);
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, -1073741774, 213851);
        NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 213851LL);
      }
    }
    if ( !NtfsAcquireExclusiveFcb(a1, (__int64)Fcb, 0LL, 2) )
    {
      ++*(_DWORD *)(v14 + 28);
      KeReleaseGuardedMutex(Mutex);
      v20 = 0;
      NtfsReleaseFcb(a1, *(_QWORD *)(a2 + 168));
      NtfsAcquireExclusiveFcb(a1, v14, 0LL, 0);
      NtfsAcquireExclusiveScbEx(a1, a2, 0);
    }
    if ( *(_QWORD *)(v14 + 104) )
    {
      v31 = NtfsAcquirePagingResourceExclusive(v25, v14, 0);
      v32 = 0LL;
      if ( v31 )
        v32 = v14;
      v45 = v32;
      if ( !v32 )
      {
        if ( v20 )
        {
          ++*(_DWORD *)(v14 + 28);
          KeReleaseGuardedMutex(Mutex);
          v20 = 0;
        }
        NtfsReleaseFcb(a1, v14);
        NtfsReleaseFcb(a1, *(_QWORD *)(a2 + 168));
        NtfsAcquirePagingResourceExclusive(v33, v14, 1u);
        v45 = v14;
        NtfsAcquireExclusiveFcb(a1, v14, 0LL, 0);
        NtfsAcquireExclusiveScbEx(a1, a2, 0);
      }
    }
    if ( !v20 )
    {
      KeAcquireGuardedMutex(Mutex);
      --*(_DWORD *)(v14 + 28);
    }
    KeReleaseGuardedMutex(Mutex);
    if ( v18 )
    {
      if ( !NtfsLookupInFileRecord(a1, v14, (_DWORD *)(v14 + 8), 16, 0LL, 0LL, 0, 0LL, 0, (__int64)v49) )
      {
        NtfsAttachCorruption_BadFRS(a1, 2, 214099, v26, v14 + 8, 0LL);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x4E00034453LL);
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, -1073741566, 214099);
        NtfsRaiseStatusInternal(a1, -1073741566, v14 + 8, 0, 214099LL);
      }
    }
    else
    {
      v37[0] = 0;
      *(_WORD *)(v40 + 22) |= 1u;
      v27 = v47;
      v28 = v47 + 12;
      KeAcquireGuardedMutex(v47 + 12);
      *(_DWORD *)(v14 + 248) = *(_DWORD *)(v10 + 248);
      v29 = *(_DWORD **)(v10 + 192);
      *(_QWORD *)(v14 + 192) = v29;
      ++*v29;
      KeReleaseGuardedMutex(v28);
      if ( !a7 && !a8 && *(_QWORD *)(v10 + 200) && ((__int64)v27[79].Event.Header.WaitListHead.Flink & 0x10) != 0 )
      {
        *(_DWORD *)(v14 + 240) = *(_DWORD *)(v10 + 240);
        NtfsFixupQuota(a1, v14);
      }
      NtfsInitializeFcbAndStdInfo(a1, v14, a5, a6, 0, 6, v36, 0LL);
      NtfsAddLink(a1, 0, 0, a2, v14, (__int64)v50, (__int64)v37, &v37[2], 0LL, 0LL, 0LL, 0LL);
      if ( *(_QWORD *)(v14 + 280) != *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v14 + 280) + 16LL) + 6312LL) )
        TxfAddTxfDataAttribute(a1, 0, 0, 0LL);
      if ( a7 )
        *(_WORD *)(v40 + 22) |= 4u;
      v30 = NtfsWriteLog(
              a1,
              *(_QWORD *)&v27->OldIrql,
              *(void **)&v37[5],
              2,
              (__int64 *)v40,
              *(_DWORD *)(v40 + 24),
              0,
              0LL,
              0,
              v48,
              0,
              0,
              (int)v27[6].Owner);
      *(LARGE_INTEGER *)(v40 + 8) = v30;
    }
    *(_WORD *)(v14 + 34) = NtfsSystemFileExId(v43);
    NtfsUpdateFcbInfoFromDisk(a1, 1, 1, v14, 0LL, 0LL);
  }
  NtfsCleanupAttributeContext(v17, v49);
  if ( *(_QWORD *)&v37[5] )
  {
    CcUnpinData(*(PVOID *)&v37[5]);
    *(_QWORD *)&v37[5] = 0LL;
  }
  if ( Bcb[0] )
    CcUnpinData(Bcb[0]);
  return v14;
}
