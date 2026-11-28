/*
 * XREFs of NtfsInitializeFileInDirectory @ 0x1C011E7F4
 * Callers:
 *     NtfsInitializeRepairLog @ 0x1C001F0A8 (NtfsInitializeRepairLog.c)
 *     TxfResetRm @ 0x1C004F4BC (TxfResetRm.c)
 *     NtfsInitializeUsnJournal @ 0x1C00A7FBC (NtfsInitializeUsnJournal.c)
 *     NtfsInitializeQuotaFile @ 0x1C01164F4 (NtfsInitializeQuotaFile.c)
 *     NtfsInitializeObjectIdFile @ 0x1C011658C (NtfsInitializeObjectIdFile.c)
 *     NtfsInitializeReparseFile @ 0x1C011662C (NtfsInitializeReparseFile.c)
 *     TxfInitializeTxfSystemDirectory @ 0x1C011CC74 (TxfInitializeTxfSystemDirectory.c)
 *     NtfsCreateCorruptLog @ 0x1C011E438 (NtfsCreateCorruptLog.c)
 *     TxfInitializeTopsStream @ 0x1C0120A94 (TxfInitializeTopsStream.c)
 *     NtfsInitializeDeletedDirectory @ 0x1C0122A58 (NtfsInitializeDeletedDirectory.c)
 *     TxfInitializeTxfDir @ 0x1C01291DC (TxfInitializeTxfDir.c)
 *     TxfCreateBackupFileInternal @ 0x1C01F738C (TxfCreateBackupFileInternal.c)
 *     NtfsDeleteUsnSpecial @ 0x1C021A730 (NtfsDeleteUsnSpecial.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0008D7C (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsReleaseFcb @ 0x1C000C9D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000D1D0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000DD78 (NtfsAcquireExclusiveScbEx.c)
 *     __security_check_cookie @ 0x1C002E180 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002EB40 (memmove.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C00471D0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsPostVcbIsCorrupt @ 0x1C0053D00 (NtfsPostVcbIsCorrupt.c)
 *     NtfsFindIndexEntry @ 0x1C00B9B30 (NtfsFindIndexEntry.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00BE1E0 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsLookupInFileRecord @ 0x1C00BF460 (NtfsLookupInFileRecord.c)
 *     NtfsTeardownStructures @ 0x1C00C3FE0 (NtfsTeardownStructures.c)
 *     NtfsCreateFcb @ 0x1C00C5A90 (NtfsCreateFcb.c)
 *     NtfsVerifyFileRecordIsNotInUse @ 0x1C00EB148 (NtfsVerifyFileRecordIsNotInUse.c)
 *     NtfsInitializeMftRecord @ 0x1C00EB180 (NtfsInitializeMftRecord.c)
 *     NtfsAllocateMftRecord @ 0x1C00ED5D8 (NtfsAllocateMftRecord.c)
 *     NtfsPinMftRecord @ 0x1C00EE628 (NtfsPinMftRecord.c)
 *     NtfsInitializeFcbAndStdInfo @ 0x1C00EEF0C (NtfsInitializeFcbAndStdInfo.c)
 *     NtfsAddLink @ 0x1C00EF1CC (NtfsAddLink.c)
 *     NtfsLoadSecurityDescriptor @ 0x1C00FD000 (NtfsLoadSecurityDescriptor.c)
 *     NtfsWriteLog @ 0x1C0102060 (NtfsWriteLog.c)
 *     NtfsCleanupAttributeContext @ 0x1C0103F90 (NtfsCleanupAttributeContext.c)
 *     NtfsSystemFileExId @ 0x1C011F064 (NtfsSystemFileExId.c)
 *     TxfAddTxfDataAttribute @ 0x1C015E018 (TxfAddTxfDataAttribute.c)
 *     NtfsAttachCorruptionSimple @ 0x1C01B476C (NtfsAttachCorruptionSimple.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01B4C74 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsFixupQuota @ 0x1C01DE6CC (NtfsFixupQuota.c)
 */

__int64 __fastcall NtfsInitializeFileInDirectory(
        _DWORD *a1,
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
  char v21; // r10
  __int64 v22; // rax
  volatile signed __int32 *v23; // r8
  __int64 v24; // rsi
  bool v25; // zf
  __int64 v26; // rbx
  int v27; // r9d
  _DWORD *v28; // rax
  __int64 v29; // rdx
  LARGE_INTEGER v30; // rax
  BOOLEAN v31; // al
  __int64 v32; // rcx
  int v34; // [rsp+90h] [rbp-1E0h]
  int v35; // [rsp+A0h] [rbp-1D0h]
  _BYTE v36[2]; // [rsp+DAh] [rbp-196h] BYREF
  char v37; // [rsp+DCh] [rbp-194h]
  char v38[3]; // [rsp+DDh] [rbp-193h] BYREF
  _DWORD *v39; // [rsp+E0h] [rbp-190h] BYREF
  PVOID v40; // [rsp+E8h] [rbp-188h] BYREF
  int v41[2]; // [rsp+F0h] [rbp-180h]
  __int64 v42; // [rsp+F8h] [rbp-178h] BYREF
  __int64 MftRecord; // [rsp+100h] [rbp-170h] BYREF
  PVOID Bcb; // [rsp+108h] [rbp-168h] BYREF
  __int64 v45; // [rsp+110h] [rbp-160h]
  const void **v46; // [rsp+118h] [rbp-158h]
  _DWORD *v47; // [rsp+120h] [rbp-150h]
  __int64 *v48; // [rsp+128h] [rbp-148h] BYREF
  __int64 v49[3]; // [rsp+130h] [rbp-140h] BYREF
  _QWORD v50[12]; // [rsp+148h] [rbp-128h] BYREF
  _QWORD v51[16]; // [rsp+1A8h] [rbp-C8h] BYREF

  v46 = (const void **)a4;
  v10 = a3;
  v47 = a1;
  v40 = 0LL;
  Bcb = 0LL;
  v39 = 0LL;
  v13 = *(_QWORD *)(a2 + 176);
  v49[1] = v13;
  v14 = 0LL;
  *(_QWORD *)v41 = 0LL;
  LODWORD(v42) = 1;
  v45 = 0LL;
  if ( !a3 )
    v10 = *(_QWORD *)(a2 + 168);
  v15 = *a4;
  if ( (unsigned __int16)(*a4 >> 1) > 0x18u )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225485LL, 213984LL);
    NtfsRaiseStatusInternal((__int64)a1, -1073741811, 0, 0, 213984LL);
  }
  memset(v51, 0, 0x74uLL);
  v51[0] = *(_QWORD *)(*(_QWORD *)(a2 + 168) + 8LL);
  LOBYTE(v51[8]) = v15 >> 1;
  memmove((char *)&v51[8] + 2, v46[1], v15);
  memset(v50, 0, 0x58uLL);
  IndexEntry = NtfsFindIndexEntry((__int64)a1, a2, (int)v51, 0, 0LL, &Bcb, &v48, 0LL);
  v18 = IndexEntry;
  v37 = IndexEntry;
  if ( IndexEntry || a9 )
  {
    if ( a10 && !IndexEntry )
      NtfsPostVcbIsCorrupt((__int64)a1, 3221225522LL, 0LL, 0LL, 0x100034408LL);
    if ( !*(_QWORD *)(v10 + 192) )
      NtfsLoadSecurityDescriptor(a1, v10);
    if ( v18 )
    {
      v19 = *v48;
      MftRecord = *v48;
      v20 = a5;
    }
    else
    {
      MftRecord = NtfsAllocateMftRecord(a1, v13, 0);
      NtfsPinMftRecord((__int64)a1, v13, (int *)&MftRecord, 1, &v40, &v39, v49);
      NtfsVerifyFileRecordIsNotInUse((__int64)a1, 0LL, (__int64)v39, &MftRecord, 0);
      v20 = a5;
      NtfsInitializeMftRecord((int)a1, v13, (__int64)&MftRecord, (__int64)v39, (__int64)v40, a5);
      v19 = MftRecord;
    }
    if ( a6 || (v21 = 32, v20) )
      v21 = 34;
    v22 = *(_QWORD *)(a2 + 168);
    v23 = *(volatile signed __int32 **)(v22 + 288);
    if ( !v23 )
      v23 = *(volatile signed __int32 **)(*(_QWORD *)(v22 + 88) + 6304LL);
    v24 = NtfsCreateFcb((__int64)a1, v13, v23, v19, (v18 == 0 ? 4 : 0) | v21 | (unsigned __int8)(a7 != 0 ? 8 : 0), &v42);
    *(_QWORD *)v41 = v24;
    v25 = v18 == 0;
    if ( !v18 )
    {
      if ( (v42 & 2) != 0 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225688LL, 214121LL);
        NtfsRaiseStatusInternal((__int64)a1, -1073741608, 0, 0, 214121LL);
      }
      v25 = 1;
    }
    if ( v25 && (v42 & 1) != 0 )
    {
      v49[2] = 0xCC00034478LL;
      NtfsAttachCorruptionSimple((_DWORD)a1, 2, 2, 214136, 0, v34);
      NtfsAttachRepairInfoPriv((__int64)a1, 0, 0LL, (_LIST_ENTRY *)0xCC00034478LL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225522LL, 214136LL);
      NtfsRaiseStatusInternal((__int64)a1, -1073741774, 0, 0, 214136LL);
    }
    if ( !NtfsAcquireExclusiveFcb((__int64)a1, v24, 0LL, 2) )
    {
      NtfsReleaseFcb((__int64)a1, *(_QWORD *)(a2 + 168));
      NtfsAcquireExclusiveFcb((__int64)a1, v24, 0LL, 0);
      NtfsAcquireExclusiveScbEx(a1, a2, 0);
    }
    if ( *(_QWORD *)(v24 + 104) )
    {
      v31 = NtfsAcquirePagingResourceExclusive((__int64)a1, v24, 0);
      v32 = 0LL;
      if ( v31 )
        v32 = v24;
      v45 = v32;
      if ( !v32 )
      {
        NtfsReleaseFcb((__int64)a1, v24);
        NtfsReleaseFcb((__int64)a1, *(_QWORD *)(a2 + 168));
        NtfsAcquirePagingResourceExclusive((__int64)a1, v24, 1u);
        v45 = v24;
        NtfsAcquireExclusiveFcb((__int64)a1, v24, 0LL, 0);
        NtfsAcquireExclusiveScbEx(a1, a2, 0);
      }
    }
    ExAcquireResourceSharedLite((PERESOURCE)(v13 + 624), 1u);
    _InterlockedDecrement((volatile signed __int32 *)(v24 + 28));
    ExReleaseResourceLite((PERESOURCE)(v13 + 624));
    if ( v37 )
    {
      v14 = *(_QWORD *)v41;
      v26 = *(_QWORD *)v41 + 8LL;
      if ( !NtfsLookupInFileRecord(
              (__int64)a1,
              *(__int64 *)v41,
              (_DWORD *)(*(_QWORD *)v41 + 8LL),
              16,
              0LL,
              0LL,
              0,
              0LL,
              0,
              (__int64)v50) )
      {
        NtfsAttachCorruption_BadOrOrphanFRS((_DWORD)a1, 2, 214352, v27, v26, 0LL, 0);
        NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0x4E00034550LL);
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225730LL, 214352LL);
        NtfsRaiseStatusInternal((__int64)a1, -1073741566, v26, 0, 214352LL);
      }
    }
    else
    {
      v36[0] = 0;
      *((_WORD *)v39 + 11) |= 1u;
      KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v13 + 728));
      v14 = *(_QWORD *)v41;
      *(_DWORD *)(*(_QWORD *)v41 + 256LL) = *(_DWORD *)(v10 + 256);
      v28 = *(_DWORD **)(v10 + 192);
      *(_QWORD *)(v14 + 192) = v28;
      ++*v28;
      KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v13 + 728));
      if ( !a7 && !a8 && *(_QWORD *)(v10 + 200) && (*(_DWORD *)(v13 + 4512) & 0x10) != 0 )
      {
        *(_DWORD *)(v14 + 248) = *(_DWORD *)(v10 + 248);
        NtfsFixupQuota((int)a1, v14);
      }
      NtfsInitializeFcbAndStdInfo((__int64)a1, v14, a5, a6, 0, 0, 6, v35, 0LL, 0LL);
      NtfsAddLink((__int64)a1, 0LL, 0, a2, v14, (__int64)v51, (__int64)v36, v38, 0LL, 0LL, 0LL, 0LL);
      v29 = *(_QWORD *)(v14 + 288);
      if ( v29 != *(_QWORD *)(*(_QWORD *)(v29 + 16) + 6304LL) )
        TxfAddTxfDataAttribute((_DWORD)a1, v29, v14, (unsigned int)v36, 0, 0, 0LL);
      if ( a7 )
        *((_WORD *)v39 + 11) |= 4u;
      v30 = NtfsWriteLog(
              (__int64)a1,
              *(_QWORD *)(v13 + 48),
              v40,
              2,
              (__int64 *)v39,
              v39[6],
              0,
              0LL,
              0,
              v49[0],
              0,
              0,
              *(_DWORD *)(v13 + 352));
      *((LARGE_INTEGER *)v39 + 1) = v30;
    }
    *(_WORD *)(v14 + 34) = NtfsSystemFileExId(v46);
    NtfsUpdateFcbInfoFromDisk((__int64)a1, 1, 1, v14, 0LL, 0LL);
  }
  NtfsCleanupAttributeContext(v17, v50);
  if ( v40 )
  {
    CcUnpinData(v40);
    v40 = 0LL;
  }
  if ( Bcb )
    CcUnpinData(Bcb);
  return v14;
}
