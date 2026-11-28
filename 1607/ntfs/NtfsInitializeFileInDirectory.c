/*
 * XREFs of NtfsInitializeFileInDirectory @ 0x1C0122784
 * Callers:
 *     NtfsInitializeRepairLog @ 0x1C0023960 (NtfsInitializeRepairLog.c)
 *     TxfResetRm @ 0x1C004AA0C (TxfResetRm.c)
 *     NtfsInitializeDeleteDirectory @ 0x1C0120224 (NtfsInitializeDeleteDirectory.c)
 *     NtfsInitializeUsnJournal @ 0x1C0120350 (NtfsInitializeUsnJournal.c)
 *     TxfInitializeTxfSystemDirectory @ 0x1C01220B4 (TxfInitializeTxfSystemDirectory.c)
 *     NtfsCreateCorruptLog @ 0x1C01223F4 (NtfsCreateCorruptLog.c)
 *     TxfInitializeTxfDir @ 0x1C012B424 (TxfInitializeTxfDir.c)
 *     TxfInitializeTopsStream @ 0x1C01316E8 (TxfInitializeTopsStream.c)
 *     NtfsInitializeQuotaFile @ 0x1C01396D8 (NtfsInitializeQuotaFile.c)
 *     NtfsInitializeObjectIdFile @ 0x1C0139764 (NtfsInitializeObjectIdFile.c)
 *     NtfsInitializeReparseFile @ 0x1C01397F8 (NtfsInitializeReparseFile.c)
 *     TxfCreateBackupFileInternal @ 0x1C01CA2F0 (TxfCreateBackupFileInternal.c)
 *     NtfsDeleteUsnSpecial @ 0x1C01FED40 (NtfsDeleteUsnSpecial.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsReleaseFcb @ 0x1C000CF30 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000E760 (NtfsAcquireExclusiveFcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0010AB8 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleasePagingResourcePriv @ 0x1C0017AB4 (NtfsReleasePagingResourcePriv.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0017AD0 (NtfsAcquirePagingResourceExclusive.c)
 *     __security_check_cookie @ 0x1C00272A0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0027740 (memmove.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040DC8 (NtfsAttachRepairInfoPriv.c)
 *     NtfsPostVcbIsCorrupt @ 0x1C0050090 (NtfsPostVcbIsCorrupt.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B1498 (NtfsCleanupAttributeContext.c)
 *     NtfsFindIndexEntry @ 0x1C00B3DD0 (NtfsFindIndexEntry.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00B8A10 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsLookupInFileRecord @ 0x1C00B9C60 (NtfsLookupInFileRecord.c)
 *     NtfsTeardownStructures @ 0x1C00C2740 (NtfsTeardownStructures.c)
 *     NtfsCreateFcb @ 0x1C00C3830 (NtfsCreateFcb.c)
 *     NtfsAllocateMftRecord @ 0x1C00DB9B4 (NtfsAllocateMftRecord.c)
 *     NtfsPinMftRecord @ 0x1C00DC874 (NtfsPinMftRecord.c)
 *     NtfsVerifyFileRecordIsNotInUse @ 0x1C00DCA3C (NtfsVerifyFileRecordIsNotInUse.c)
 *     NtfsInitializeMftRecord @ 0x1C00DCA6C (NtfsInitializeMftRecord.c)
 *     NtfsInitializeFcbAndStdInfo @ 0x1C00DEAAC (NtfsInitializeFcbAndStdInfo.c)
 *     NtfsAddLink @ 0x1C00DFBBC (NtfsAddLink.c)
 *     NtfsWriteLog @ 0x1C00ED4B0 (NtfsWriteLog.c)
 *     NtfsLoadSecurityDescriptor @ 0x1C00F7A84 (NtfsLoadSecurityDescriptor.c)
 *     NtfsSystemFileExId @ 0x1C012301C (NtfsSystemFileExId.c)
 *     NtfsAttachCorruptionSimple @ 0x1C0182378 (NtfsAttachCorruptionSimple.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C0182894 (NtfsAttachCorruption_BadFRS.c)
 *     NtfsFixupQuota @ 0x1C01AC66C (NtfsFixupQuota.c)
 *     TxfAddTxfDataAttribute @ 0x1C01DAF2C (TxfAddTxfDataAttribute.c)
 */

__int64 __fastcall NtfsInitializeFileInDirectory(
        _QWORD *a1,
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
  __int64 v13; // r14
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
  BOOLEAN v27; // al
  __int64 v28; // rcx
  __int64 v29; // rcx
  __int64 v30; // r12
  struct _FAST_MUTEX *v31; // rbx
  _DWORD *v32; // rax
  LARGE_INTEGER v33; // rax
  int SearchResult; // [rsp+28h] [rbp-1E0h]
  size_t v36; // [rsp+40h] [rbp-1C8h]
  _BYTE v37[2]; // [rsp+73h] [rbp-195h] BYREF
  _BYTE v38[3]; // [rsp+75h] [rbp-193h] BYREF
  TABLE_SEARCH_RESULT v39; // [rsp+78h] [rbp-190h] BYREF
  __int64 *v40; // [rsp+80h] [rbp-188h] BYREF
  PVOID v41; // [rsp+88h] [rbp-180h] BYREF
  _DWORD *v42; // [rsp+90h] [rbp-178h]
  PKGUARDED_MUTEX Mutex; // [rsp+98h] [rbp-170h] BYREF
  int v44[2]; // [rsp+A0h] [rbp-168h] BYREF
  PVOID Bcb; // [rsp+A8h] [rbp-160h] BYREF
  __int64 v46; // [rsp+B0h] [rbp-158h]
  __int64 v47; // [rsp+B8h] [rbp-150h]
  __int64 v48; // [rsp+C0h] [rbp-148h]
  int v49[2]; // [rsp+C8h] [rbp-140h]
  _QWORD *v50; // [rsp+D0h] [rbp-138h]
  __int64 v51; // [rsp+D8h] [rbp-130h] BYREF
  __int64 v52[12]; // [rsp+E0h] [rbp-128h] BYREF
  _QWORD v53[16]; // [rsp+140h] [rbp-C8h] BYREF

  v48 = (__int64)a4;
  v10 = a3;
  v50 = a1;
  v41 = 0LL;
  Bcb = 0LL;
  v40 = 0LL;
  v13 = *(_QWORD *)(a2 + 176);
  *(_QWORD *)v49 = v13;
  v47 = v13;
  v14 = 0LL;
  v42 = 0LL;
  v39 = TableFoundNode;
  v46 = 0LL;
  if ( !a3 )
    v10 = *(_QWORD *)(a2 + 168);
  v15 = *a4;
  if ( (unsigned __int16)(*a4 >> 1) > 0x18u )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC000000D, 214014LL);
    NtfsRaiseStatusInternal((__int64)a1, -1073741811, 0, 0, 214014LL);
  }
  memset(v53, 0, 0x74uLL);
  v53[0] = *(_QWORD *)(*(_QWORD *)(a2 + 168) + 8LL);
  LOBYTE(v53[8]) = v15 >> 1;
  memmove((char *)&v53[8] + 2, *(const void **)(v48 + 8), v15);
  memset(v52, 0, 0x58uLL);
  IndexEntry = NtfsFindIndexEntry((__int64)a1, a2, (int)v53, 0, 0LL, &Bcb, &Mutex, 0LL);
  v18 = IndexEntry;
  if ( IndexEntry || a9 )
  {
    if ( a10 && !IndexEntry )
      NtfsPostVcbIsCorrupt((__int64)a1, 3221225522LL, 0LL, 0LL, 0x100034426LL);
    if ( !*(_QWORD *)(v10 + 192) )
      NtfsLoadSecurityDescriptor((__int64)a1, v10);
    if ( v18 )
    {
      *(_QWORD *)v44 = *(_QWORD *)&Mutex->Count;
      v19 = a5;
    }
    else
    {
      *(_QWORD *)v44 = NtfsAllocateMftRecord(a1, v13, 0);
      NtfsPinMftRecord((__int64)a1, v13, v44, 1, &v41, (__int64 *)&v40, &v51);
      NtfsVerifyFileRecordIsNotInUse((__int64)a1, 0LL, (__int64)v40, (__int64 *)v44, 0);
      v19 = a5;
      NtfsInitializeMftRecord((int)a1, v13, (__int64)v44, (__int64)v40, (__int64)v41, a5);
    }
    Mutex = (PKGUARDED_MUTEX)(v13 + 624);
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v13 + 624));
    v20 = 1;
    if ( a6 || v19 )
      v21 = 2;
    else
      v21 = 0;
    v22 = *(_QWORD *)(a2 + 168);
    v23 = *(volatile signed __int32 **)(v22 + 280);
    if ( !v23 )
      v23 = *(volatile signed __int32 **)(*(_QWORD *)(v22 + 88) + 6320LL);
    Fcb = NtfsCreateFcb(
            (__int64)a1,
            *(__int64 *)v49,
            v23,
            *(__int64 *)v44,
            v21 | (unsigned __int8)((a7 != 0 ? 8 : 0) | (v18 == 0 ? 4 : 0)),
            (char *)&v39);
    v14 = (__int64)Fcb;
    v42 = Fcb;
    if ( !v18 )
    {
      if ( (v39 & 2) != 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC00000D8, 214147LL);
        NtfsRaiseStatusInternal((__int64)a1, -1073741608, 0, 0, 214147LL);
      }
      if ( (v39 & 1) != 0 )
      {
        v48 = 0xCC00034492LL;
        NtfsAttachCorruptionSimple((_DWORD)a1, 2, 2, 214162, 0, SearchResult);
        NtfsAttachRepairInfoPriv((__int64)a1, 0, 0LL, (_LIST_ENTRY *)0xCC00034492LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000032, 214162LL);
        NtfsRaiseStatusInternal((__int64)a1, -1073741774, 0, 0, 214162LL);
      }
    }
    if ( !NtfsAcquireExclusiveFcb((__int64)a1, (__int64)Fcb, 0LL, 2) )
    {
      ++*(_DWORD *)(v14 + 28);
      KeReleaseGuardedMutex(Mutex);
      v20 = 0;
      NtfsReleaseFcb((__int64)a1, *(_QWORD *)(a2 + 168));
      NtfsAcquireExclusiveFcb((__int64)a1, v14, 0LL, 0);
      NtfsAcquireExclusiveScbEx(a1, a2, 0);
    }
    if ( *(_QWORD *)(v14 + 104) )
    {
      v27 = NtfsAcquirePagingResourceExclusive(v25, v14, 0);
      v28 = 0LL;
      if ( v27 )
        v28 = v14;
      v46 = v28;
      if ( !v28 )
      {
        if ( v20 )
        {
          ++*(_DWORD *)(v14 + 28);
          KeReleaseGuardedMutex(Mutex);
          v20 = 0;
        }
        NtfsReleaseFcb((__int64)a1, v14);
        NtfsReleaseFcb((__int64)a1, *(_QWORD *)(a2 + 168));
        NtfsAcquirePagingResourceExclusive(v29, v14, 1u);
        v46 = v14;
        NtfsAcquireExclusiveFcb((__int64)a1, v14, 0LL, 0);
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
      LODWORD(v36) = 0;
      if ( !NtfsLookupInFileRecord((__int64)a1, v14, (_DWORD *)(v14 + 8), 0x10u, 0LL, 0LL, 0, 0LL, v36, (__int64)v52) )
      {
        NtfsAttachCorruption_BadFRS((_DWORD)a1, 2, 214412, v26, v14 + 8, 0LL);
        NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0x4E0003458CLL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 214412LL);
        NtfsRaiseStatusInternal((__int64)a1, -1073741566, v14 + 8, 0, 214412LL);
      }
    }
    else
    {
      v37[0] = 0;
      *((_WORD *)v40 + 11) |= 1u;
      v30 = *(_QWORD *)v49;
      v31 = (struct _FAST_MUTEX *)(*(_QWORD *)v49 + 680LL);
      KeAcquireGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)v49 + 680LL));
      *(_DWORD *)(v14 + 248) = *(_DWORD *)(v10 + 248);
      v32 = *(_DWORD **)(v10 + 192);
      *(_QWORD *)(v14 + 192) = v32;
      ++*v32;
      KeReleaseGuardedMutex(v31);
      if ( !a7 && !a8 && *(_QWORD *)(v10 + 200) && (*(_DWORD *)(v30 + 4464) & 0x10) != 0 )
      {
        *(_DWORD *)(v14 + 240) = *(_DWORD *)(v10 + 240);
        NtfsFixupQuota((int)a1, v14);
      }
      NtfsInitializeFcbAndStdInfo((__int64)a1, v14, a5, a6, 0, 0, 6, 0LL, v36, 0LL);
      NtfsAddLink((__int64)a1, 0LL, 0, a2, v14, (__int64)v53, (__int64)v37, v38, 0LL, 0LL, 0LL, 0LL);
      if ( *(_QWORD *)(v14 + 280) != *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v14 + 280) + 16LL) + 6320LL) )
        TxfAddTxfDataAttribute((_DWORD)a1, 0, 0, 0LL);
      if ( a7 )
        *((_WORD *)v40 + 11) |= 4u;
      v33 = NtfsWriteLog(
              (__int64)a1,
              *(_QWORD *)(v30 + 48),
              v41,
              2,
              v40,
              *((_DWORD *)v40 + 6),
              0,
              0LL,
              0,
              v51,
              0,
              0,
              *(_DWORD *)(v30 + 352));
      v40[1] = v33.QuadPart;
    }
    *(_WORD *)(v14 + 34) = NtfsSystemFileExId(v48);
    NtfsUpdateFcbInfoFromDisk((__int64)a1, 1, 1, v14, 0LL, 0LL);
  }
  NtfsCleanupAttributeContext(v17, v52);
  if ( v41 )
  {
    CcUnpinData(v41);
    v41 = 0LL;
  }
  if ( Bcb )
    CcUnpinData(Bcb);
  return v14;
}
