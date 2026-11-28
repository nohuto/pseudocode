/*
 * XREFs of NtfsInitializeFileInDirectory @ 0x1C0122C00
 * Callers:
 *     NtfsInitializeRepairLog @ 0x1C0023758 (NtfsInitializeRepairLog.c)
 *     TxfResetRm @ 0x1C004C154 (TxfResetRm.c)
 *     NtfsInitializeDeletedDirectory @ 0x1C011EFC8 (NtfsInitializeDeletedDirectory.c)
 *     NtfsInitializeQuotaFile @ 0x1C011F20C (NtfsInitializeQuotaFile.c)
 *     NtfsInitializeObjectIdFile @ 0x1C011F29C (NtfsInitializeObjectIdFile.c)
 *     NtfsInitializeReparseFile @ 0x1C0120970 (NtfsInitializeReparseFile.c)
 *     NtfsInitializeUsnJournal @ 0x1C0120A08 (NtfsInitializeUsnJournal.c)
 *     TxfInitializeTxfSystemDirectory @ 0x1C0121970 (TxfInitializeTxfSystemDirectory.c)
 *     NtfsCreateCorruptLog @ 0x1C012284C (NtfsCreateCorruptLog.c)
 *     TxfInitializeTxfDir @ 0x1C01432E4 (TxfInitializeTxfDir.c)
 *     TxfInitializeTopsStream @ 0x1C01497EC (TxfInitializeTopsStream.c)
 *     TxfCreateBackupFileInternal @ 0x1C01E5A5C (TxfCreateBackupFileInternal.c)
 *     NtfsDeleteUsnSpecial @ 0x1C020B9D0 (NtfsDeleteUsnSpecial.c)
 * Callees:
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0005288 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0008024 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C00097A0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcb @ 0x1C000AEC0 (NtfsReleaseFcb.c)
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002A300 (memmove.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0043800 (NtfsAttachRepairInfoPriv.c)
 *     NtfsPostVcbIsCorrupt @ 0x1C0050638 (NtfsPostVcbIsCorrupt.c)
 *     NtfsPinMftRecord @ 0x1C00A9AB0 (NtfsPinMftRecord.c)
 *     NtfsFindIndexEntry @ 0x1C00B6190 (NtfsFindIndexEntry.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00BA730 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsLookupInFileRecord @ 0x1C00BB9D0 (NtfsLookupInFileRecord.c)
 *     NtfsTeardownStructures @ 0x1C00C1BB0 (NtfsTeardownStructures.c)
 *     NtfsCreateFcb @ 0x1C00C3370 (NtfsCreateFcb.c)
 *     NtfsWriteLog @ 0x1C00CF1B0 (NtfsWriteLog.c)
 *     NtfsCleanupAttributeContext @ 0x1C00D18D4 (NtfsCleanupAttributeContext.c)
 *     NtfsAddLink @ 0x1C00E19D8 (NtfsAddLink.c)
 *     NtfsAllocateMftRecord @ 0x1C00E6908 (NtfsAllocateMftRecord.c)
 *     NtfsLoadSecurityDescriptor @ 0x1C00E7B04 (NtfsLoadSecurityDescriptor.c)
 *     NtfsInitializeFcbAndStdInfo @ 0x1C00EDA54 (NtfsInitializeFcbAndStdInfo.c)
 *     NtfsInitializeMftRecord @ 0x1C011202C (NtfsInitializeMftRecord.c)
 *     NtfsVerifyFileRecordIsNotInUse @ 0x1C0112194 (NtfsVerifyFileRecordIsNotInUse.c)
 *     NtfsSystemFileExId @ 0x1C0123468 (NtfsSystemFileExId.c)
 *     TxfAddTxfDataAttribute @ 0x1C0153EDC (TxfAddTxfDataAttribute.c)
 *     NtfsAttachCorruptionSimple @ 0x1C01A1C1C (NtfsAttachCorruptionSimple.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C01A2124 (NtfsAttachCorruption_BadFRS.c)
 *     NtfsFixupQuota @ 0x1C01CAC18 (NtfsFixupQuota.c)
 */

__int64 __fastcall NtfsInitializeFileInDirectory(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _WORD *a4,
        unsigned __int8 a5,
        unsigned __int8 a6,
        char a7,
        char a8,
        int a9,
        int a10)
{
  __int64 v10; // r15
  __int64 v13; // r12
  __int64 v14; // rsi
  unsigned __int16 v15; // r14
  char IndexEntry; // al
  __int64 v17; // rcx
  char v18; // bl
  __int64 v19; // r9
  unsigned __int8 v20; // si
  char v21; // dl
  __int64 v22; // rax
  volatile signed __int32 *v23; // r8
  __int64 v24; // rsi
  bool v25; // zf
  __int64 v26; // rcx
  __int64 v27; // r8
  __int64 v28; // rbx
  int v29; // r9d
  _DWORD *v30; // rax
  LARGE_INTEGER v31; // rax
  BOOLEAN v32; // al
  __int64 v33; // r8
  __int64 v34; // rcx
  __int64 v35; // r8
  __int64 v36; // rcx
  int v38; // [rsp+90h] [rbp-1E0h]
  int v39; // [rsp+A0h] [rbp-1D0h]
  size_t v40; // [rsp+A8h] [rbp-1C8h]
  _WORD v41[7]; // [rsp+DAh] [rbp-196h] BYREF
  PVOID v42; // [rsp+E8h] [rbp-188h] BYREF
  int v43[2]; // [rsp+F0h] [rbp-180h]
  __int64 v44; // [rsp+F8h] [rbp-178h] BYREF
  __int64 MftRecord; // [rsp+100h] [rbp-170h] BYREF
  PVOID Bcb; // [rsp+108h] [rbp-168h] BYREF
  __int64 v47; // [rsp+110h] [rbp-160h]
  const void **v48; // [rsp+118h] [rbp-158h]
  __int64 v49; // [rsp+120h] [rbp-150h]
  __int64 *v50; // [rsp+128h] [rbp-148h] BYREF
  __int64 v51[3]; // [rsp+130h] [rbp-140h] BYREF
  _QWORD v52[12]; // [rsp+148h] [rbp-128h] BYREF
  __int64 v53[16]; // [rsp+1A8h] [rbp-C8h] BYREF

  v48 = (const void **)a4;
  v10 = a3;
  v49 = a1;
  v42 = 0LL;
  Bcb = 0LL;
  *(_QWORD *)&v41[3] = 0LL;
  v13 = *(_QWORD *)(a2 + 176);
  v51[1] = v13;
  v14 = 0LL;
  *(_QWORD *)v43 = 0LL;
  LODWORD(v44) = 1;
  v47 = 0LL;
  if ( !a3 )
    v10 = *(_QWORD *)(a2 + 168);
  v15 = *a4;
  if ( (unsigned __int16)(*a4 >> 1) > 0x18u )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 213888LL);
    NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 213888LL);
  }
  memset(v53, 0, 0x74uLL);
  v53[0] = *(_QWORD *)(*(_QWORD *)(a2 + 168) + 8LL);
  LOBYTE(v53[8]) = v15 >> 1;
  memmove((char *)&v53[8] + 2, v48[1], v15);
  memset(v52, 0, 0x58uLL);
  IndexEntry = NtfsFindIndexEntry(a1, a2, (int)v53, 0, 0LL, &Bcb, &v50, 0LL);
  v18 = IndexEntry;
  LOBYTE(v41[1]) = IndexEntry;
  if ( IndexEntry || a9 )
  {
    if ( a10 && !IndexEntry )
      NtfsPostVcbIsCorrupt(a1, 3221225522LL, 0LL, 0LL, 0x1000343A8LL);
    if ( !*(_QWORD *)(v10 + 192) )
      NtfsLoadSecurityDescriptor(a1, v10);
    if ( v18 )
    {
      v19 = *v50;
      MftRecord = *v50;
      v20 = a5;
    }
    else
    {
      MftRecord = NtfsAllocateMftRecord(a1, v13, 0);
      NtfsPinMftRecord(a1, v13, (int *)&MftRecord, 1, &v42, (__int64 *)&v41[3], v51);
      NtfsVerifyFileRecordIsNotInUse(a1, 0LL, *(__int64 *)&v41[3], &MftRecord, 0);
      v20 = a5;
      NtfsInitializeMftRecord(a1, v13, (__int64)&MftRecord, *(__int64 *)&v41[3], v42, a5);
      v19 = MftRecord;
    }
    if ( a6 || (v21 = 32, v20) )
      v21 = 34;
    v22 = *(_QWORD *)(a2 + 168);
    v23 = *(volatile signed __int32 **)(v22 + 288);
    if ( !v23 )
      v23 = *(volatile signed __int32 **)(*(_QWORD *)(v22 + 88) + 6368LL);
    v24 = NtfsCreateFcb(a1, v13, v23, v19, v21 | (unsigned __int8)((4 * (v18 == 0)) | (a7 != 0 ? 8 : 0)), &v44);
    *(_QWORD *)v43 = v24;
    v25 = v18 == 0;
    if ( !v18 )
    {
      if ( (v44 & 2) != 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC00000D8, 214025LL);
        NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 214025LL);
      }
      v25 = 1;
    }
    if ( v25 && (v44 & 1) != 0 )
    {
      v51[2] = 0xCC00034418LL;
      NtfsAttachCorruptionSimple(a1, 2, 2, 214040, 0, v38);
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xCC00034418LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 214040LL);
      NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 214040LL);
    }
    if ( !NtfsAcquireExclusiveFcb(a1, v24, 0LL, 2) )
    {
      NtfsReleaseFcb(a1, *(_QWORD *)(a2 + 168), v27);
      NtfsAcquireExclusiveFcb(a1, v24, 0LL, 0);
      NtfsAcquireExclusiveScbEx(a1, a2, 0);
    }
    if ( *(_QWORD *)(v24 + 104) )
    {
      v32 = NtfsAcquirePagingResourceExclusive(v26, v24, 0);
      v34 = 0LL;
      if ( v32 )
        v34 = v24;
      v47 = v34;
      if ( !v34 )
      {
        NtfsReleaseFcb(a1, v24, v33);
        NtfsReleaseFcb(a1, *(_QWORD *)(a2 + 168), v35);
        NtfsAcquirePagingResourceExclusive(v36, v24, 1u);
        v47 = v24;
        NtfsAcquireExclusiveFcb(a1, v24, 0LL, 0);
        NtfsAcquireExclusiveScbEx(a1, a2, 0);
      }
    }
    ExAcquireResourceSharedLite((PERESOURCE)(v13 + 624), 1u);
    _InterlockedDecrement((volatile signed __int32 *)(v24 + 28));
    ExReleaseResourceLite((PERESOURCE)(v13 + 624));
    if ( LOBYTE(v41[1]) )
    {
      v14 = *(_QWORD *)v43;
      v28 = *(_QWORD *)v43 + 8LL;
      LODWORD(v40) = 0;
      if ( !NtfsLookupInFileRecord(
              a1,
              *(__int64 *)v43,
              (_DWORD *)(*(_QWORD *)v43 + 8LL),
              16,
              0LL,
              0LL,
              0,
              0LL,
              v40,
              (__int64)v52) )
      {
        NtfsAttachCorruption_BadFRS(a1, 2, 214256, v29, v28, 0LL);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x4E000344F0LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 214256LL);
        NtfsRaiseStatusInternal(a1, -1073741566, v28, 0, 214256LL);
      }
    }
    else
    {
      LOBYTE(v41[0]) = 0;
      *(_WORD *)(*(_QWORD *)&v41[3] + 22LL) |= 1u;
      KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v13 + 728));
      v14 = *(_QWORD *)v43;
      *(_DWORD *)(*(_QWORD *)v43 + 256LL) = *(_DWORD *)(v10 + 256);
      v30 = *(_DWORD **)(v10 + 192);
      *(_QWORD *)(v14 + 192) = v30;
      ++*v30;
      KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v13 + 728));
      if ( !a7 && !a8 && *(_QWORD *)(v10 + 200) && (*(_DWORD *)(v13 + 4512) & 0x10) != 0 )
      {
        *(_DWORD *)(v14 + 248) = *(_DWORD *)(v10 + 248);
        NtfsFixupQuota(a1, v14);
      }
      NtfsInitializeFcbAndStdInfo(a1, v14, a5, a6, 0, 0, 6, v39, 0LL, 0LL);
      NtfsAddLink(a1, 0, 0, a2, v14, (__int64)v53, (__int64)v41, (_BYTE *)&v41[1] + 1, 0LL, 0LL, 0LL, 0LL);
      if ( *(_QWORD *)(v14 + 288) != *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v14 + 288) + 16LL) + 6368LL) )
        TxfAddTxfDataAttribute(a1, 0, 0, 0LL);
      if ( a7 )
        *(_WORD *)(*(_QWORD *)&v41[3] + 22LL) |= 4u;
      v31 = NtfsWriteLog(
              a1,
              *(_QWORD *)(v13 + 48),
              v42,
              2,
              *(__int64 **)&v41[3],
              *(_DWORD *)(*(_QWORD *)&v41[3] + 24LL),
              0,
              0LL,
              0,
              v51[0],
              0,
              0,
              *(_DWORD *)(v13 + 352));
      *(LARGE_INTEGER *)(*(_QWORD *)&v41[3] + 8LL) = v31;
    }
    *(_WORD *)(v14 + 34) = NtfsSystemFileExId(v48);
    NtfsUpdateFcbInfoFromDisk(a1, 1, 1, v14, 0LL, 0LL);
  }
  NtfsCleanupAttributeContext(v17, v52);
  if ( v42 )
  {
    CcUnpinData(v42);
    v42 = 0LL;
  }
  if ( Bcb )
    CcUnpinData(Bcb);
  return v14;
}
