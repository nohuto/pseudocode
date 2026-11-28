/*
 * XREFs of NtfsWalkUpTree @ 0x1C00BCB00
 * Callers:
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x1C00BF524 (NtfsBuildNormalizedNameWithTxfIsolation.c)
 *     TxfPrepareFileForTxfLogging @ 0x1C01513B0 (TxfPrepareFileForTxfLogging.c)
 *     NtfsFindBySidWorker @ 0x1C01B4C20 (NtfsFindBySidWorker.c)
 *     NtfsProcessRepairVerbBadFRS @ 0x1C01D28E0 (NtfsProcessRepairVerbBadFRS.c)
 * Callees:
 *     NtfsAcquireExclusiveFcb @ 0x1C00097A0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcb @ 0x1C000AEC0 (NtfsReleaseFcb.c)
 *     NtfsGetNextChildScb @ 0x1C0013508 (NtfsGetNextChildScb.c)
 *     NtfsIncrementCloseCounts @ 0x1C0013AB0 (NtfsIncrementCloseCounts.c)
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memcmp @ 0x1C002A140 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C002A220 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0043800 (NtfsAttachRepairInfoPriv.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00BA730 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsLookupInFileRecord @ 0x1C00BB9D0 (NtfsLookupInFileRecord.c)
 *     NtfsLookupExternalAttribute @ 0x1C00BF050 (NtfsLookupExternalAttribute.c)
 *     NtfsCreateLcb @ 0x1C00C2D70 (NtfsCreateLcb.c)
 *     NtfsCreateFcb @ 0x1C00C3370 (NtfsCreateFcb.c)
 *     NtfsCreateScb @ 0x1C00C4F10 (NtfsCreateScb.c)
 *     NtfsCleanupAttributeContext @ 0x1C00D18D4 (NtfsCleanupAttributeContext.c)
 *     NtfsAttachCorruptionSimple @ 0x1C01A1C1C (NtfsAttachCorruptionSimple.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C01A2124 (NtfsAttachCorruption_BadFRS.c)
 *     NtfsAttachCorruption_IndexEntry @ 0x1C01A2B74 (NtfsAttachCorruption_IndexEntry.c)
 *     NtfsGetIndexEntryValueFromHint @ 0x1C01C68FC (NtfsGetIndexEntryValueFromHint.c)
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
  __int64 v21; // r8
  int v22; // r9d
  unsigned int v23; // edi
  __int64 v24; // r15
  __int64 v25; // rdi
  _QWORD *v26; // rcx
  __int64 v27; // r13
  __int64 v28; // r8
  __int64 v29; // rcx
  __int64 v30; // r9
  __int64 Fcb; // rbx
  unsigned __int8 v32; // al
  _QWORD *NextChildScb; // rax
  int v34; // edx
  int v35; // r9d
  PVOID v36; // rsi
  __int64 v37; // rdi
  _QWORD *v38; // rdi
  int IgnoreCase; // [rsp+28h] [rbp-160h]
  size_t Size; // [rsp+38h] [rbp-150h]
  size_t v42; // [rsp+40h] [rbp-148h]
  char v43; // [rsp+53h] [rbp-135h]
  char v44; // [rsp+54h] [rbp-134h]
  char v45; // [rsp+56h] [rbp-132h]
  char v46; // [rsp+57h] [rbp-131h] BYREF
  char v47; // [rsp+58h] [rbp-130h] BYREF
  __int64 v48; // [rsp+60h] [rbp-128h]
  __int64 v49; // [rsp+68h] [rbp-120h]
  __int16 v50; // [rsp+74h] [rbp-114h] BYREF
  int v51; // [rsp+78h] [rbp-110h]
  _QWORD *v52; // [rsp+80h] [rbp-108h]
  __int64 v53; // [rsp+88h] [rbp-100h]
  __int64 v54; // [rsp+90h] [rbp-F8h] BYREF
  PVOID P; // [rsp+98h] [rbp-F0h] BYREF
  __int64 v56; // [rsp+A0h] [rbp-E8h] BYREF
  __int64 v57; // [rsp+A8h] [rbp-E0h]
  _WORD v58[4]; // [rsp+B0h] [rbp-D8h] BYREF
  __int64 v59; // [rsp+B8h] [rbp-D0h]
  int v60; // [rsp+C0h] [rbp-C8h] BYREF
  __int64 v61; // [rsp+C8h] [rbp-C0h]
  __int64 v62; // [rsp+D0h] [rbp-B8h]
  __int64 v63[21]; // [rsp+E0h] [rbp-A8h] BYREF

  v5 = a3;
  v6 = a2;
  v7 = a1;
  v8 = a2;
  v49 = a2;
  v48 = 0LL;
  Scb = 0LL;
  v52 = 0LL;
  v43 = 0;
  v44 = 0;
  v10 = 0LL;
  v53 = 0LL;
  if ( (*(_DWORD *)(a2 + 4) & 8) != 0 && (*(_DWORD *)(a2 + 160) & 0x10000000) != 0 )
  {
    do
    {
      NextChildScb = NtfsGetNextChildScb(v6, Scb, 0);
      Scb = (__int64)NextChildScb;
      v52 = NextChildScb;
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
      v60 = 6;
      v61 = 0LL;
      v62 = v12;
    }
    else
    {
      v60 = 0;
    }
    memset(v63, 0, 0x58uLL);
    v63[10] = (__int64)&v60;
    v44 = 1;
    LODWORD(v42) = 0;
    v13 = NtfsLookupInFileRecord(v7, v8, (_DWORD *)(v8 + 8), 48, 0LL, 0LL, 0, 0LL, v42, (__int64)v63);
    while ( v13 )
    {
      v15 = v63[0] + *(unsigned __int16 *)(v63[0] + 20);
      v63[12] = v15;
      v16 = *(_BYTE *)(v15 + 65);
      if ( (v16 & 3) != 2 )
      {
        v10 = (__int64 *)v15;
        v53 = v15;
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
            && (v32 = *(_BYTE *)(v17 + 64), v32 == *(_BYTE *)(v15 + 64))
            && !memcmp((const void *)(v17 + 66), (const void *)(v15 + 66), 2LL * v32) )
          {
            *(_QWORD *)(a4 + 40) = 0LL;
LABEL_11:
            v7 = a1;
            break;
          }
        }
        v29 = *(_QWORD *)(v6 + 288);
        if ( v29 )
        {
          if ( _InterlockedCompareExchange((volatile signed __int32 *)(v29 + 132), 4, 4) == 2
            && *(_DWORD *)v17 == *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v6 + 288) + 80LL) + 168LL) + 8LL) )
          {
            v10 = (__int64 *)v17;
            v53 = v17;
            *(_QWORD *)(a4 + 40) = 0LL;
            v8 = v49;
            Scb = (__int64)v52;
            goto LABEL_11;
          }
          v8 = v49;
          Scb = (__int64)v52;
          v10 = (__int64 *)v53;
        }
        v7 = a1;
      }
      if ( v63[5] )
      {
        LODWORD(Size) = 0;
        v13 = NtfsLookupExternalAttribute(v7, v8, 0LL, 0, 0LL, Size, (__int64)v63);
      }
      else
      {
        LODWORD(v42) = 0;
        v13 = NtfsLookupInFileRecord(v7, v8, 0LL, 48, 0LL, 0LL, 0, 0LL, v42, (__int64)v63);
      }
    }
    if ( ((*(_DWORD *)a4 - 1) & 0xFFFFFFFD) == 0 && *(_QWORD *)(a4 + 40) )
    {
      if ( !(unsigned __int8)NtfsGetIndexEntryValueFromHint(
                               v7,
                               (unsigned int)&v60,
                               (unsigned int)&v54,
                               (unsigned int)&v47,
                               (__int64)&P,
                               (__int64)&v50,
                               (__int64)&v46) )
      {
        v63[13] = 0x15000221C9FLL;
        NtfsAttachCorruptionSimple(v7, 2, 2, 2235551, 0, IgnoreCase);
        NtfsAttachRepairInfoPriv(v7, 0, 0LL, (_LIST_ENTRY *)0x15000221C9FLL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(v7, 0xC0000032, 2235551LL);
        NtfsRaiseStatusInternal(v7, -1073741774, 0, 0, 2235551LL);
      }
      v36 = P;
      v37 = v54;
      NtfsAttachCorruption_IndexEntry(a1, v34, 2235551, v35, v54, v50, P);
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x15000221C9FLL);
      if ( v46 )
        ExFreePoolWithTag(v36, 0);
      if ( v47 )
      {
        v56 = *(_QWORD *)(*(_QWORD *)(v37 + 168) + 8LL);
        ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(a1 + 64) + 624LL), 1u);
        _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v37 + 168) + 28LL));
        ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 64) + 624LL));
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 2235551LL);
        NtfsRaiseStatusInternal(a1, -1073741566, (int)&v56, 0, 2235551LL);
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 2235551LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v54 + 168) + 8, *(_QWORD *)(v54 + 168), 2235551LL);
    }
    if ( !v10 )
    {
      NtfsAttachCorruption_BadFRS(a1, 2, 2235565, v14, v8 + 8, v8);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x9600221CADLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 2235565LL);
      NtfsRaiseStatusInternal(a1, -1073741566, v8 + 8, v49, 2235565LL);
    }
    v18 = 0;
    v45 = 0;
    v19 = a3(v7, v8, Scb, v10, a4);
    v23 = v19;
    v51 = v19;
    if ( v19 == 31 )
    {
      v24 = a2;
      if ( !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(a2 + 88) + 2232LL)) )
      {
        *(_DWORD *)(a1 + 8) |= 0x100u;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC00000D8, 2235612LL);
        NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 2235612LL);
      }
      v18 = 1;
      v45 = 1;
      v57 = *(_QWORD *)(a4 + 64);
    }
    else
    {
      if ( v19 < 0 )
        goto LABEL_104;
      v24 = a2;
    }
    if ( ((*v10 ^ *(_QWORD *)(v8 + 8)) & 0xFFFFFFFFFFFFLL) == 0 )
    {
      NtfsAttachCorruption_BadFRS(a1, 2, 2235642, v22, v24 + 8, v24);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x9800221CFALL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 2235642LL);
      NtfsRaiseStatusInternal(a1, -1073741566, v24 + 8, v24, 2235642LL);
    }
    if ( v18 )
    {
      LODWORD(v30) = v57;
      goto LABEL_47;
    }
    if ( (*(_DWORD *)(v8 + 160) & 0x10000000) == 0 )
      goto LABEL_46;
    ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v8 + 96) + 8LL));
    v25 = 0LL;
    v26 = (_QWORD *)(v8 + 40);
    if ( (_QWORD *)*v26 == v26 )
      goto LABEL_25;
    while ( !v25 )
    {
      v25 = *v26 - 48LL;
LABEL_24:
      if ( (*(_DWORD *)(v25 + 4) & 2) == 0 )
        goto LABEL_25;
    }
    v38 = *(_QWORD **)(v25 + 48);
    if ( v38 != v26 )
    {
      v25 = (__int64)(v38 - 6);
      goto LABEL_24;
    }
    v25 = 0LL;
LABEL_25:
    ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v8 + 96) + 8LL));
    if ( v25 )
    {
      Scb = *(_QWORD *)(v25 + 24);
      v52 = (_QWORD *)Scb;
      v27 = *(_QWORD *)(Scb + 168);
      v48 = v27;
      v7 = a1;
      NtfsAcquireExclusiveFcb(a1, v27, 0LL, 1);
      if ( *(_DWORD *)a4 == 3 && !*(_QWORD *)(a4 + 72) )
      {
        *(_QWORD *)(a4 + 72) = Scb;
        NtfsIncrementCloseCounts(Scb, 0, 0);
      }
      goto LABEL_27;
    }
LABEL_46:
    v30 = *v10;
LABEL_47:
    v7 = a1;
    Fcb = NtfsCreateFcb(a1, *(_QWORD *)(v24 + 88), 0, v30, 34, 0LL);
    v48 = Fcb;
    if ( !NtfsAcquireExclusiveFcb(a1, Fcb, 0LL, 3) )
    {
      if ( (*(_DWORD *)(a1 + 396) & 0x8000) != 0
        && !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v24 + 88) + 2232LL)) )
      {
        *(_DWORD *)(a1 + 8) |= 0x100u;
        ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(v24 + 88) + 624LL), 1u);
        _InterlockedDecrement((volatile signed __int32 *)(Fcb + 28));
        ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v24 + 88) + 624LL));
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC00000D8, 2235758LL);
        NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 2235758LL);
      }
      NtfsAcquireExclusiveFcb(a1, Fcb, 0LL, 1);
    }
    ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(v24 + 88) + 624LL), 1u);
    _InterlockedDecrement((volatile signed __int32 *)(Fcb + 28));
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v24 + 88) + 624LL));
    v27 = v48;
    if ( (*(_DWORD *)(v48 + 4) & 8) == 0 )
      NtfsUpdateFcbInfoFromDisk(a1, 1, 0, v48, 0LL, 0LL);
    Scb = NtfsCreateScb(a1, v48, 160, (unsigned int)&NtfsFileNameIndex, 0, 0LL, 0LL);
    v52 = (_QWORD *)Scb;
    if ( *(_DWORD *)a4 == 3 && !*(_QWORD *)(a4 + 72) )
    {
      *(_QWORD *)(a4 + 72) = Scb;
      NtfsIncrementCloseCounts(Scb, 0, 0);
    }
    v10 = (__int64 *)v53;
    if ( v45 )
    {
      v8 = v49;
    }
    else
    {
      v59 = v53 + 66;
      v58[0] = 2 * *(unsigned __int8 *)(v53 + 64);
      v58[1] = v58[0];
      v8 = v49;
      NtfsCreateLcb(a1, Scb, v49, (unsigned int)v58, *(_BYTE *)(v53 + 65), 0LL);
    }
LABEL_27:
    if ( v63[2] )
    {
      CcUnpinData((PVOID)v63[2]);
      v63[2] = 0LL;
    }
    if ( v63[5] )
    {
      CcUnpinData((PVOID)v63[5]);
      v63[5] = 0LL;
    }
    if ( v63[9] )
    {
      CcUnpinData((PVOID)v63[9]);
      v63[9] = 0LL;
    }
    v44 = 0;
    if ( v43 )
      NtfsReleaseFcb(v7, v8, v28);
    v8 = v27;
    v49 = v27;
    v43 = 1;
    v6 = a2;
    v5 = a3;
  }
  v23 = v5(v7, v8, v11, 0LL, a4);
  v51 = v23;
LABEL_104:
  if ( v43 )
    NtfsReleaseFcb(a1, v8, v21);
  if ( v44 )
    NtfsCleanupAttributeContext(v20, v63);
  return v23;
}
