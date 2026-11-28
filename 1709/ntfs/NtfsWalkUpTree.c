/*
 * XREFs of NtfsWalkUpTree @ 0x1C00C0640
 * Callers:
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x1C011D530 (NtfsBuildNormalizedNameWithTxfIsolation.c)
 *     TxfPrepareFileForTxfLogging @ 0x1C015D58C (TxfPrepareFileForTxfLogging.c)
 *     NtfsFindBySidWorker @ 0x1C01C7740 (NtfsFindBySidWorker.c)
 *     NtfsProcessRepairVerbBadFRS @ 0x1C01E46DC (NtfsProcessRepairVerbBadFRS.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsGetNextChildScb @ 0x1C0004F78 (NtfsGetNextChildScb.c)
 *     NtfsIncrementCloseCounts @ 0x1C000AFF0 (NtfsIncrementCloseCounts.c)
 *     NtfsReleaseFcb @ 0x1C000C9D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000D1D0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memcmp @ 0x1C002EA20 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C002EB00 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C00471D0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00BE1E0 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsLookupInFileRecord @ 0x1C00BF460 (NtfsLookupInFileRecord.c)
 *     NtfsCreateFcb @ 0x1C00C5A90 (NtfsCreateFcb.c)
 *     NtfsCreateScb @ 0x1C00C8890 (NtfsCreateScb.c)
 *     NtfsCreateLcb @ 0x1C0101AD0 (NtfsCreateLcb.c)
 *     NtfsCleanupAttributeContext @ 0x1C0103F90 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupExternalAttribute @ 0x1C013BF68 (NtfsLookupExternalAttribute.c)
 *     NtfsAttachCorruptionSimple @ 0x1C01B476C (NtfsAttachCorruptionSimple.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01B4C74 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsAttachCorruption_IndexEntry @ 0x1C01B56F4 (NtfsAttachCorruption_IndexEntry.c)
 *     NtfsGetIndexEntryValueFromHint @ 0x1C01DA284 (NtfsGetIndexEntryValueFromHint.c)
 */

__int64 __fastcall NtfsWalkUpTree(
        __int64 a1,
        __int64 a2,
        __int64 (__fastcall *a3)(__int64, __int64, __int64, _QWORD, __int64),
        __int64 a4)
{
  __int64 (__fastcall *v5)(__int64, __int64, __int64, _QWORD, __int64); // r10
  __int64 v6; // rsi
  __int64 v7; // rdi
  __int64 v8; // rbx
  __int64 Scb; // r15
  __int64 *v10; // r12
  __int64 v11; // r8
  __int64 v12; // rax
  char v13; // al
  int v14; // r9d
  __int64 v15; // rdx
  char v16; // r8
  __int64 v17; // rdi
  char v18; // si
  int v19; // eax
  __int64 v20; // rcx
  int v21; // r9d
  unsigned int v22; // edi
  __int64 v23; // r15
  _QWORD *v24; // rdi
  _QWORD *v25; // rcx
  _QWORD *v26; // rdi
  __int64 v27; // r13
  __int64 v28; // rcx
  __int64 v29; // r9
  __int64 Fcb; // rbx
  unsigned __int8 v31; // al
  _QWORD *NextChildScb; // rax
  int v33; // edx
  int v34; // r9d
  PVOID v35; // rsi
  __int64 v36; // rdi
  int IgnoreCase; // [rsp+28h] [rbp-160h]
  size_t Size; // [rsp+38h] [rbp-150h]
  char v40; // [rsp+53h] [rbp-135h]
  char v41; // [rsp+54h] [rbp-134h]
  char v42; // [rsp+56h] [rbp-132h]
  char v43; // [rsp+57h] [rbp-131h] BYREF
  char v44; // [rsp+58h] [rbp-130h] BYREF
  __int64 v45; // [rsp+60h] [rbp-128h]
  __int64 v46; // [rsp+68h] [rbp-120h]
  __int16 v47; // [rsp+74h] [rbp-114h] BYREF
  int v48; // [rsp+78h] [rbp-110h]
  _QWORD *v49; // [rsp+80h] [rbp-108h]
  __int64 v50; // [rsp+88h] [rbp-100h]
  __int64 v51; // [rsp+90h] [rbp-F8h] BYREF
  PVOID P; // [rsp+98h] [rbp-F0h] BYREF
  __int64 v53; // [rsp+A0h] [rbp-E8h] BYREF
  __int64 v54; // [rsp+A8h] [rbp-E0h]
  _WORD v55[4]; // [rsp+B0h] [rbp-D8h] BYREF
  __int64 v56; // [rsp+B8h] [rbp-D0h]
  int v57; // [rsp+C0h] [rbp-C8h] BYREF
  __int64 v58; // [rsp+C8h] [rbp-C0h]
  __int64 v59; // [rsp+D0h] [rbp-B8h]
  __int64 v60[21]; // [rsp+E0h] [rbp-A8h] BYREF

  v5 = a3;
  v6 = a2;
  v7 = a1;
  v8 = a2;
  v46 = a2;
  v45 = 0LL;
  Scb = 0LL;
  v49 = 0LL;
  v40 = 0;
  v41 = 0;
  v10 = 0LL;
  v50 = 0LL;
  if ( (*(_DWORD *)(a2 + 4) & 8) != 0 && (*(_DWORD *)(a2 + 160) & 0x10000000) != 0 )
  {
    do
    {
      NextChildScb = NtfsGetNextChildScb(v6, Scb, 0);
      Scb = (__int64)NextChildScb;
      v49 = NextChildScb;
    }
    while ( NextChildScb && *((_DWORD *)NextChildScb + 60) != 160 );
  }
  while ( 1 )
  {
    v11 = *(_QWORD *)(*(_QWORD *)(v8 + 88) + 32LL);
    if ( v8 == *(_QWORD *)(v11 + 168) )
      break;
    v12 = *(_QWORD *)(a4 + 40);
    if ( v12 )
    {
      v57 = 6;
      v58 = 0LL;
      v59 = v12;
    }
    else
    {
      v57 = 0;
    }
    memset(v60, 0, 0x58uLL);
    v60[10] = (__int64)&v57;
    v41 = 1;
    v13 = NtfsLookupInFileRecord(v7, v8, (_DWORD *)(v8 + 8), 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v60);
    while ( v13 )
    {
      v15 = v60[0] + *(unsigned __int16 *)(v60[0] + 20);
      v60[12] = v15;
      v16 = *(_BYTE *)(v15 + 65);
      if ( (v16 & 3) != 2 )
      {
        v10 = (__int64 *)v15;
        v50 = v15;
        if ( ((*(_DWORD *)a4 - 1) & 0xFFFFFFFD) != 0 )
          break;
        v17 = *(_QWORD *)(a4 + 40);
        if ( !v17 )
          goto LABEL_11;
        if ( *(_DWORD *)v17 == *(_DWORD *)v15 )
        {
          v14 = *(unsigned __int8 *)(v17 + 65);
          if ( (v14 & 3) != 0 && (v16 & 3) != 0
            || (LOBYTE(v14) = v16 | v14, (v14 & 3) == 0)
            && (v31 = *(_BYTE *)(v17 + 64), v31 == *(_BYTE *)(v15 + 64))
            && !memcmp((const void *)(v17 + 66), (const void *)(v15 + 66), 2LL * v31) )
          {
            *(_QWORD *)(a4 + 40) = 0LL;
LABEL_11:
            v7 = a1;
            break;
          }
        }
        v28 = *(_QWORD *)(v6 + 288);
        if ( v28 )
        {
          if ( _InterlockedCompareExchange((volatile signed __int32 *)(v28 + 132), 4, 4) == 2
            && *(_DWORD *)v17 == *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v6 + 288) + 80LL) + 168LL) + 8LL) )
          {
            v10 = (__int64 *)v17;
            v50 = v17;
            *(_QWORD *)(a4 + 40) = 0LL;
            v8 = v46;
            Scb = (__int64)v49;
            goto LABEL_11;
          }
          v8 = v46;
          Scb = (__int64)v49;
          v10 = (__int64 *)v50;
        }
        v7 = a1;
      }
      if ( v60[5] )
      {
        LODWORD(Size) = 0;
        v13 = NtfsLookupExternalAttribute(v7, v8, 0LL, 0, 0LL, Size, (__int64)v60);
      }
      else
      {
        v13 = NtfsLookupInFileRecord(v7, v8, 0LL, 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v60);
      }
    }
    if ( ((*(_DWORD *)a4 - 1) & 0xFFFFFFFD) == 0 && *(_QWORD *)(a4 + 40) )
    {
      if ( !(unsigned __int8)NtfsGetIndexEntryValueFromHint(
                               v7,
                               (unsigned int)&v57,
                               (unsigned int)&v51,
                               (unsigned int)&v44,
                               (__int64)&P,
                               (__int64)&v47,
                               (__int64)&v43) )
      {
        v60[13] = 0x15000221CF1LL;
        NtfsAttachCorruptionSimple(v7, 2, 2, 2235633, 0, IgnoreCase);
        NtfsAttachRepairInfoPriv(v7, 0, 0LL, (_LIST_ENTRY *)0x15000221CF1LL);
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(v7, 3221225522LL, 2235633LL);
        NtfsRaiseStatusInternal(v7, -1073741774, 0, 0, 2235633LL);
      }
      v35 = P;
      v36 = v51;
      NtfsAttachCorruption_IndexEntry(a1, v33, 2235633, v34, v51, v47, P);
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x15000221CF1LL);
      if ( v43 )
        ExFreePoolWithTag(v35, 0);
      if ( v44 )
      {
        v53 = *(_QWORD *)(*(_QWORD *)(v36 + 168) + 8LL);
        ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(a1 + 64) + 624LL), 1u);
        _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v36 + 168) + 28LL));
        ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 64) + 624LL));
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 2235633LL);
        NtfsRaiseStatusInternal(a1, -1073741566, (int)&v53, 0, 2235633LL);
      }
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 2235633LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v51 + 168) + 8, *(_QWORD *)(v51 + 168), 2235633LL);
    }
    if ( !v10 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 2235647, v14, v8 + 8, v8, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x9600221CFFLL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 2235647LL);
      NtfsRaiseStatusInternal(a1, -1073741566, v8 + 8, v46, 2235647LL);
    }
    v18 = 0;
    v42 = 0;
    v19 = a3(v7, v8, Scb, v10, a4);
    v22 = v19;
    v48 = v19;
    if ( v19 == 31 )
    {
      v23 = a2;
      if ( !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(a2 + 88) + 2232LL)) )
      {
        *(_DWORD *)(a1 + 8) |= 0x100u;
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 2235694LL);
        NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 2235694LL);
      }
      v18 = 1;
      v42 = 1;
      v54 = *(_QWORD *)(a4 + 64);
    }
    else
    {
      if ( v19 < 0 )
        goto LABEL_103;
      v23 = a2;
    }
    if ( ((*v10 ^ *(_QWORD *)(v8 + 8)) & 0xFFFFFFFFFFFFLL) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 2235724, v21, v23 + 8, v23, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x9800221D4CLL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 2235724LL);
      NtfsRaiseStatusInternal(a1, -1073741566, v23 + 8, v23, 2235724LL);
    }
    if ( v18 )
    {
      LODWORD(v29) = v54;
      goto LABEL_48;
    }
    if ( (*(_DWORD *)(v8 + 160) & 0x10000000) == 0 )
      goto LABEL_47;
    ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v8 + 96) + 8LL));
    v24 = 0LL;
    v25 = (_QWORD *)(v8 + 40);
    if ( (_QWORD *)*v25 == v25 )
      goto LABEL_25;
    while ( !v24 )
    {
      v26 = (_QWORD *)*v25;
LABEL_24:
      v24 = v26 - 7;
      if ( (*((_DWORD *)v24 + 1) & 2) == 0 )
        goto LABEL_25;
    }
    v26 = (_QWORD *)v24[7];
    if ( v26 != v25 )
      goto LABEL_24;
    v24 = 0LL;
LABEL_25:
    ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v8 + 96) + 8LL));
    if ( v24 )
    {
      Scb = v24[3];
      v49 = (_QWORD *)Scb;
      v27 = *(_QWORD *)(Scb + 168);
      v45 = v27;
      v7 = a1;
      NtfsAcquireExclusiveFcb(a1, v27, 0LL, 1);
      if ( *(_DWORD *)a4 == 3 && !*(_QWORD *)(a4 + 72) )
      {
        *(_QWORD *)(a4 + 72) = Scb;
        NtfsIncrementCloseCounts(Scb, 0, 0);
      }
      goto LABEL_27;
    }
LABEL_47:
    v29 = *v10;
LABEL_48:
    v7 = a1;
    Fcb = NtfsCreateFcb(a1, *(_QWORD *)(v23 + 88), 0, v29, 34, 0LL);
    v45 = Fcb;
    if ( !NtfsAcquireExclusiveFcb(a1, Fcb, 0LL, 3) )
    {
      if ( (*(_DWORD *)(a1 + 396) & 0x8000) != 0
        && !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v23 + 88) + 2232LL)) )
      {
        *(_DWORD *)(a1 + 8) |= 0x100u;
        ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(v23 + 88) + 624LL), 1u);
        _InterlockedDecrement((volatile signed __int32 *)(Fcb + 28));
        ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v23 + 88) + 624LL));
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 2235840LL);
        NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 2235840LL);
      }
      NtfsAcquireExclusiveFcb(a1, Fcb, 0LL, 1);
    }
    ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(v23 + 88) + 624LL), 1u);
    _InterlockedDecrement((volatile signed __int32 *)(Fcb + 28));
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v23 + 88) + 624LL));
    v27 = v45;
    if ( (*(_DWORD *)(v45 + 4) & 8) == 0 )
      NtfsUpdateFcbInfoFromDisk(a1, 1, 0, v45, 0LL, 0LL);
    Scb = NtfsCreateScb(a1, v45, 160, (unsigned int)&NtfsFileNameIndex, 0, 0LL, 0LL);
    v49 = (_QWORD *)Scb;
    if ( *(_DWORD *)a4 == 3 && !*(_QWORD *)(a4 + 72) )
    {
      *(_QWORD *)(a4 + 72) = Scb;
      NtfsIncrementCloseCounts(Scb, 0, 0);
    }
    v10 = (__int64 *)v50;
    if ( v42 )
    {
      v8 = v46;
    }
    else
    {
      v56 = v50 + 66;
      v55[0] = 2 * *(unsigned __int8 *)(v50 + 64);
      v55[1] = v55[0];
      v8 = v46;
      NtfsCreateLcb(a1, Scb, v46, (unsigned int)v55, *(_BYTE *)(v50 + 65), 0LL);
    }
LABEL_27:
    if ( v60[2] )
    {
      CcUnpinData((PVOID)v60[2]);
      v60[2] = 0LL;
    }
    if ( v60[5] )
    {
      CcUnpinData((PVOID)v60[5]);
      v60[5] = 0LL;
    }
    if ( v60[9] )
    {
      CcUnpinData((PVOID)v60[9]);
      v60[9] = 0LL;
    }
    v41 = 0;
    if ( v40 )
      NtfsReleaseFcb(v7, v8);
    v8 = v27;
    v46 = v27;
    v40 = 1;
    v6 = a2;
    v5 = a3;
  }
  v22 = v5(v7, v8, v11, 0LL, a4);
  v48 = v22;
LABEL_103:
  if ( v40 )
    NtfsReleaseFcb(a1, v8);
  if ( v41 )
    NtfsCleanupAttributeContext(v20, v60);
  return v22;
}
