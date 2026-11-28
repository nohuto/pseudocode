/*
 * XREFs of NtfsWalkUpTree @ 0x1C00A4440
 * Callers:
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x1C00A436C (NtfsBuildNormalizedNameWithTxfIsolation.c)
 *     NtfsFindBySidWorker @ 0x1C0195F40 (NtfsFindBySidWorker.c)
 *     NtfsProcessRepairVerbBadFRS @ 0x1C01B5478 (NtfsProcessRepairVerbBadFRS.c)
 *     TxfPrepareFileForTxfLogging @ 0x1C01D0180 (TxfPrepareFileForTxfLogging.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsGetNextChildScb @ 0x1C000516C (NtfsGetNextChildScb.c)
 *     NtfsIncrementCloseCounts @ 0x1C0007058 (NtfsIncrementCloseCounts.c)
 *     NtfsReleaseFcb @ 0x1C000CF30 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000E760 (NtfsAcquireExclusiveFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memcmp @ 0x1C0027630 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C0027710 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040DC8 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupExternalAttribute @ 0x1C00A1980 (NtfsLookupExternalAttribute.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B1498 (NtfsCleanupAttributeContext.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00B8A10 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsLookupInFileRecord @ 0x1C00B9C60 (NtfsLookupInFileRecord.c)
 *     NtfsCreateScb @ 0x1C00BC280 (NtfsCreateScb.c)
 *     NtfsCreateLcb @ 0x1C00C1D70 (NtfsCreateLcb.c)
 *     NtfsCreateFcb @ 0x1C00C3830 (NtfsCreateFcb.c)
 *     NtfsAttachCorruptionSimple @ 0x1C0182378 (NtfsAttachCorruptionSimple.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C0182894 (NtfsAttachCorruption_BadFRS.c)
 *     NtfsAttachCorruption_IndexEntry @ 0x1C018330C (NtfsAttachCorruption_IndexEntry.c)
 *     NtfsGetIndexEntryValueFromHint @ 0x1C01A7D9C (NtfsGetIndexEntryValueFromHint.c)
 */

__int64 __fastcall NtfsWalkUpTree(
        __int64 a1,
        __int64 a2,
        __int64 (__fastcall *a3)(__int64, __int64, __int64, _QWORD, __int64),
        __int64 a4)
{
  __int64 (__fastcall *v5)(__int64, __int64, __int64, _QWORD, __int64); // r10
  __int64 v6; // rsi
  __int64 v8; // rbx
  __int64 v9; // r12
  _QWORD *v10; // rdi
  __int64 v11; // r8
  __int64 v12; // rax
  char v13; // al
  int v14; // r9d
  __int64 v15; // rdx
  char v16; // r8
  char v17; // si
  int v18; // eax
  __int64 v19; // rcx
  int v20; // r9d
  unsigned int v21; // edi
  __int64 v22; // r12
  _QWORD *v23; // rcx
  _QWORD *v24; // rdx
  __int64 Fcb; // r15
  __int64 v26; // rcx
  unsigned __int8 v27; // al
  __int64 v28; // r9
  __int64 Scb; // rax
  _QWORD *NextChildScb; // rax
  int v31; // edx
  int v32; // r9d
  PVOID v33; // rsi
  __int64 v34; // rdi
  int SearchResult; // [rsp+28h] [rbp-170h]
  size_t Size; // [rsp+38h] [rbp-160h]
  size_t v38; // [rsp+40h] [rbp-158h]
  char v39; // [rsp+53h] [rbp-145h]
  char v40; // [rsp+54h] [rbp-144h]
  _BYTE v41[2]; // [rsp+56h] [rbp-142h] BYREF
  char v42; // [rsp+58h] [rbp-140h]
  __int16 v43; // [rsp+5Ch] [rbp-13Ch] BYREF
  _QWORD *v44; // [rsp+60h] [rbp-138h]
  __int64 v45; // [rsp+68h] [rbp-130h]
  _QWORD *v46; // [rsp+70h] [rbp-128h]
  __int64 v47; // [rsp+78h] [rbp-120h]
  _QWORD *v48; // [rsp+80h] [rbp-118h]
  __int64 v49; // [rsp+88h] [rbp-110h]
  int v50; // [rsp+90h] [rbp-108h]
  PVOID P; // [rsp+98h] [rbp-100h] BYREF
  __int64 v52; // [rsp+A0h] [rbp-F8h] BYREF
  __int64 v53; // [rsp+A8h] [rbp-F0h]
  _WORD v54[4]; // [rsp+B0h] [rbp-E8h] BYREF
  char *v55; // [rsp+B8h] [rbp-E0h]
  int v56; // [rsp+C0h] [rbp-D8h] BYREF
  __int64 v57; // [rsp+C8h] [rbp-D0h]
  __int64 v58; // [rsp+D0h] [rbp-C8h]
  __int64 v59[23]; // [rsp+E0h] [rbp-B8h] BYREF

  v5 = a3;
  v6 = a2;
  v8 = a2;
  v47 = a2;
  v45 = 0LL;
  v9 = 0LL;
  v46 = 0LL;
  v39 = 0;
  v40 = 0;
  v10 = 0LL;
  v44 = 0LL;
  if ( (*(_DWORD *)(a2 + 4) & 8) != 0 && (*(_DWORD *)(a2 + 160) & 0x10000000) != 0 )
  {
    do
    {
      NextChildScb = NtfsGetNextChildScb(v6, v9, 0);
      v9 = (__int64)NextChildScb;
      v46 = NextChildScb;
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
      v56 = 6;
      v57 = 0LL;
      v58 = v12;
    }
    else
    {
      v56 = 0;
    }
    memset(v59, 0, 0x58uLL);
    v59[10] = (__int64)&v56;
    v40 = 1;
    LODWORD(v38) = 0;
    v13 = NtfsLookupInFileRecord(a1, v8, 0, 0LL, 0, 0LL, v38, (__int64)v59);
    while ( v13 )
    {
      v15 = v59[0] + *(unsigned __int16 *)(v59[0] + 20);
      v59[12] = v15;
      v16 = *(_BYTE *)(v15 + 65);
      if ( (v16 & 3) != 2 )
      {
        v10 = (_QWORD *)v15;
        v44 = (_QWORD *)v15;
        v48 = (_QWORD *)v15;
        if ( ((*(_DWORD *)a4 - 1) & 0xFFFFFFFD) != 0 )
          break;
        v10 = *(_QWORD **)(a4 + 40);
        if ( !v10 )
          goto LABEL_11;
        if ( *(_DWORD *)v10 == *(_DWORD *)v15 )
        {
          v14 = *((unsigned __int8 *)v10 + 65);
          if ( (v14 & 3) != 0 && (v16 & 3) != 0
            || (LOBYTE(v14) = v16 | v14, (v14 & 3) == 0)
            && (v27 = *((_BYTE *)v10 + 64), v27 == *(_BYTE *)(v15 + 64))
            && !memcmp((char *)v10 + 66, (const void *)(v15 + 66), 2LL * v27) )
          {
            *(_QWORD *)(a4 + 40) = 0LL;
LABEL_11:
            v10 = v44;
            break;
          }
        }
        v26 = *(_QWORD *)(v6 + 280);
        if ( v26 )
        {
          if ( _InterlockedCompareExchange((volatile signed __int32 *)(v26 + 132), 4, 4) == 2
            && *(_DWORD *)v10 == *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v6 + 280) + 80LL) + 168LL) + 8LL) )
          {
            v44 = v10;
            v48 = v10;
            *(_QWORD *)(a4 + 40) = 0LL;
            v8 = v47;
            v9 = (__int64)v46;
            break;
          }
          v8 = v47;
          v9 = (__int64)v46;
          v10 = v48;
          v44 = v48;
        }
        else
        {
          v10 = v44;
        }
      }
      if ( v59[5] )
      {
        LODWORD(Size) = 0;
        v13 = NtfsLookupExternalAttribute(a1, v8, 0x30u, 0LL, 0LL, 0, 0LL, Size, (__int64)v59);
      }
      else
      {
        LODWORD(v38) = 0;
        v13 = NtfsLookupInFileRecord(a1, v8, 0, 0LL, 0, 0LL, v38, (__int64)v59);
      }
    }
    if ( ((*(_DWORD *)a4 - 1) & 0xFFFFFFFD) == 0 && *(_QWORD *)(a4 + 40) )
    {
      if ( !(unsigned __int8)NtfsGetIndexEntryValueFromHint(a1, (__int64)&P, (__int64)&v43, (__int64)v41) )
      {
        v59[13] = 0x15000221BB3LL;
        NtfsAttachCorruptionSimple(a1, 2, 2, 2235315, 0, SearchResult);
        NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x15000221BB3LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 2235315LL);
        NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 2235315LL);
      }
      v33 = P;
      v34 = v49;
      NtfsAttachCorruption_IndexEntry(a1, v31, 2235315, v32, v49, v43, P);
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x15000221BB3LL);
      if ( v41[0] )
        ExFreePoolWithTag(v33, 0);
      if ( v41[1] )
      {
        v52 = *(_QWORD *)(*(_QWORD *)(v34 + 168) + 8LL);
        KeAcquireGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a1 + 64) + 624LL));
        --*(_DWORD *)(*(_QWORD *)(v34 + 168) + 28LL);
        KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a1 + 64) + 624LL));
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 2235315LL);
        NtfsRaiseStatusInternal(a1, -1073741566, (int)&v52, 0, 2235315LL);
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 2235315LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v49 + 168) + 8, *(_QWORD *)(v49 + 168), 2235315LL);
    }
    if ( !v10 )
    {
      NtfsAttachCorruption_BadFRS(a1, 2, 2235329, v14, v8 + 8, v8);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x9600221BC1LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 2235329LL);
      NtfsRaiseStatusInternal(a1, -1073741566, v8 + 8, v47, 2235329LL);
    }
    v17 = 0;
    v42 = 0;
    v18 = a3(a1, v8, v9, v10, a4);
    v21 = v18;
    v50 = v18;
    if ( v18 == 31 )
    {
      v22 = a2;
      if ( !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(a2 + 88) + 2184LL)) )
      {
        *(_DWORD *)(a1 + 8) |= 0x100u;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC00000D8, 2235376LL);
        NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 2235376LL);
      }
      v17 = 1;
      v42 = 1;
      v53 = *(_QWORD *)(a4 + 64);
    }
    else
    {
      if ( v18 < 0 )
        goto LABEL_97;
      v22 = a2;
    }
    v10 = v44;
    if ( ((*v44 ^ *(_QWORD *)(v8 + 8)) & 0xFFFFFFFFFFFFLL) == 0 )
    {
      NtfsAttachCorruption_BadFRS(a1, 2, 2235406, v20, v22 + 8, v22);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x9800221C0ELL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 2235406LL);
      NtfsRaiseStatusInternal(a1, -1073741566, v22 + 8, v22, 2235406LL);
    }
    if ( v17
      || (v23 = (_QWORD *)(v8 + 40), (_QWORD *)*v23 == v23)
      || (*(_DWORD *)(v8 + 160) & 0x10000000) == 0
      || (v24 = (_QWORD *)*v23, (*(_DWORD *)(*v23 - 44LL) & 2) != 0) )
    {
      KeAcquireGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(v22 + 88) + 624LL));
      if ( v17 )
        LODWORD(v28) = v53;
      else
        v28 = *v44;
      Fcb = NtfsCreateFcb(a1, *(_QWORD *)(v22 + 88), 0, v28, 2, TableEmptyTree);
      v45 = Fcb;
      ++*(_DWORD *)(Fcb + 28);
      if ( !NtfsAcquireExclusiveFcb(a1, Fcb, 0LL, 3) )
      {
        if ( (*(_DWORD *)(a1 + 396) & 0x8000) != 0
          && !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v22 + 88) + 2184LL)) )
        {
          *(_DWORD *)(a1 + 8) |= 0x100u;
          --*(_DWORD *)(Fcb + 28);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC00000D8, 2235527LL);
          NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 2235527LL);
        }
        KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(v22 + 88) + 624LL));
        NtfsAcquireExclusiveFcb(a1, Fcb, 0LL, 1);
        KeAcquireGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(v22 + 88) + 624LL));
      }
      --*(_DWORD *)(Fcb + 28);
      KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(v22 + 88) + 624LL));
      if ( (*(_DWORD *)(Fcb + 4) & 8) == 0 )
        NtfsUpdateFcbInfoFromDisk(a1, 0LL, 0LL);
      Scb = NtfsCreateScb(a1, Fcb, 160, (unsigned int)&NtfsFileNameIndex, 0, 0LL, 0LL);
      v9 = Scb;
      v46 = (_QWORD *)Scb;
      if ( *(_DWORD *)a4 == 3 && !*(_QWORD *)(a4 + 72) )
      {
        *(_QWORD *)(a4 + 72) = Scb;
        NtfsIncrementCloseCounts(Scb, 0, 0);
      }
      if ( !v17 )
      {
        v55 = (char *)v10 + 66;
        v54[0] = 2 * *((unsigned __int8 *)v10 + 64);
        v54[1] = v54[0];
        NtfsCreateLcb(a1, v9, v8, (unsigned int)v54, *((_BYTE *)v10 + 65), 0LL);
      }
    }
    else
    {
      v59[14] = (__int64)(v24 - 6);
      v9 = *(v24 - 3);
      v46 = (_QWORD *)v9;
      Fcb = *(_QWORD *)(v9 + 168);
      v45 = Fcb;
      NtfsAcquireExclusiveFcb(a1, Fcb, 0LL, 1);
      if ( *(_DWORD *)a4 == 3 && !*(_QWORD *)(a4 + 72) )
      {
        *(_QWORD *)(a4 + 72) = v9;
        NtfsIncrementCloseCounts(v9, 0, 0);
      }
    }
    if ( v59[2] )
    {
      CcUnpinData((PVOID)v59[2]);
      v59[2] = 0LL;
    }
    if ( v59[5] )
    {
      CcUnpinData((PVOID)v59[5]);
      v59[5] = 0LL;
    }
    if ( v59[9] )
    {
      CcUnpinData((PVOID)v59[9]);
      v59[9] = 0LL;
    }
    v40 = 0;
    if ( v39 )
      NtfsReleaseFcb(a1, v8);
    v8 = Fcb;
    v47 = Fcb;
    v39 = 1;
    v6 = a2;
    v5 = a3;
  }
  v21 = v5(a1, v8, v11, 0LL, a4);
LABEL_97:
  if ( v39 )
    NtfsReleaseFcb(a1, v8);
  if ( v40 )
    NtfsCleanupAttributeContext(v19, v59);
  return v21;
}
