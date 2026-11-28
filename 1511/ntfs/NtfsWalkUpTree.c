/*
 * XREFs of NtfsWalkUpTree @ 0x1C00D4970
 * Callers:
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x1C0092C58 (NtfsBuildNormalizedNameWithTxfIsolation.c)
 *     TxfPrepareFileForTxfLogging @ 0x1C0138A68 (TxfPrepareFileForTxfLogging.c)
 *     NtfsFindBySidWorker @ 0x1C019B530 (NtfsFindBySidWorker.c)
 *     NtfsProcessRepairVerbBadFRS @ 0x1C01B7004 (NtfsProcessRepairVerbBadFRS.c)
 * Callees:
 *     NtfsGetNextChildScb @ 0x1C000C038 (NtfsGetNextChildScb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000CE00 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcb @ 0x1C000E4D0 (NtfsReleaseFcb.c)
 *     NtfsIncrementCloseCounts @ 0x1C0016500 (NtfsIncrementCloseCounts.c)
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     memcmp @ 0x1C0028D90 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C0028E70 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040E98 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCleanupAttributeContext @ 0x1C00AB0E8 (NtfsCleanupAttributeContext.c)
 *     NtfsCreateLcb @ 0x1C00C2C10 (NtfsCreateLcb.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00D1840 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsLookupInFileRecord @ 0x1C00D29F0 (NtfsLookupInFileRecord.c)
 *     NtfsCreateFcb @ 0x1C00DD8E0 (NtfsCreateFcb.c)
 *     NtfsCreateScb @ 0x1C00E2620 (NtfsCreateScb.c)
 *     NtfsLookupExternalAttribute @ 0x1C00EEEC0 (NtfsLookupExternalAttribute.c)
 *     NtfsAttachCorruptionSimple @ 0x1C018AEE8 (NtfsAttachCorruptionSimple.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C018B3FC (NtfsAttachCorruption_BadFRS.c)
 *     NtfsAttachCorruption_IndexEntry @ 0x1C018BE68 (NtfsAttachCorruption_IndexEntry.c)
 *     NtfsGetIndexEntryValueFromHint @ 0x1C01ABFC4 (NtfsGetIndexEntryValueFromHint.c)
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
  __int64 v27; // r9
  __int64 Scb; // rax
  unsigned __int8 v29; // al
  _QWORD *NextChildScb; // rax
  int v31; // edx
  int v32; // r9d
  PVOID v33; // rsi
  __int64 v34; // rdi
  int v36; // [rsp+28h] [rbp-170h]
  size_t Size; // [rsp+38h] [rbp-160h]
  char v38; // [rsp+53h] [rbp-145h]
  char v39; // [rsp+54h] [rbp-144h]
  char v40; // [rsp+57h] [rbp-141h] BYREF
  char v41; // [rsp+58h] [rbp-140h] BYREF
  __int16 v42; // [rsp+5Ch] [rbp-13Ch] BYREF
  _QWORD *v43; // [rsp+60h] [rbp-138h]
  __int64 v44; // [rsp+68h] [rbp-130h]
  _QWORD *v45; // [rsp+70h] [rbp-128h]
  __int64 v46; // [rsp+78h] [rbp-120h]
  __int64 v47; // [rsp+80h] [rbp-118h] BYREF
  _QWORD *v48; // [rsp+88h] [rbp-110h]
  __int64 v49; // [rsp+90h] [rbp-108h] BYREF
  __int64 v50; // [rsp+98h] [rbp-100h]
  PVOID P; // [rsp+A0h] [rbp-F8h] BYREF
  int v52; // [rsp+A8h] [rbp-F0h]
  const void *v53[2]; // [rsp+B0h] [rbp-E8h] BYREF
  int v54; // [rsp+C0h] [rbp-D8h] BYREF
  __int64 v55; // [rsp+C8h] [rbp-D0h]
  __int64 v56; // [rsp+D0h] [rbp-C8h]
  __int64 v57[23]; // [rsp+E0h] [rbp-B8h] BYREF

  v5 = a3;
  v6 = a2;
  v8 = a2;
  v46 = a2;
  v44 = 0LL;
  v9 = 0LL;
  v45 = 0LL;
  v38 = 0;
  v39 = 0;
  v10 = 0LL;
  v43 = 0LL;
  if ( (*(_DWORD *)(a2 + 4) & 8) != 0 && (*(_DWORD *)(a2 + 160) & 0x10000000) != 0 )
  {
    do
    {
      NextChildScb = NtfsGetNextChildScb(v6, v9, 0);
      v9 = (__int64)NextChildScb;
      v45 = NextChildScb;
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
      v54 = 6;
      v55 = 0LL;
      v56 = v12;
    }
    else
    {
      v54 = 0;
    }
    memset(v57, 0, 0x58uLL);
    v57[10] = (__int64)&v54;
    v39 = 1;
    v13 = NtfsLookupInFileRecord(a1, v8, (_DWORD *)(v8 + 8), 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v57);
    while ( v13 )
    {
      v15 = v57[0] + *(unsigned __int16 *)(v57[0] + 20);
      v57[14] = v15;
      v16 = *(_BYTE *)(v15 + 65);
      if ( (v16 & 3) != 2 )
      {
        v10 = (_QWORD *)v15;
        v43 = (_QWORD *)v15;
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
            && (v29 = *((_BYTE *)v10 + 64), v29 == *(_BYTE *)(v15 + 64))
            && !memcmp((char *)v10 + 66, (const void *)(v15 + 66), 2LL * v29) )
          {
            *(_QWORD *)(a4 + 40) = 0LL;
LABEL_11:
            v10 = v43;
            break;
          }
        }
        v26 = *(_QWORD *)(v6 + 280);
        if ( v26 )
        {
          if ( _InterlockedCompareExchange((volatile signed __int32 *)(v26 + 132), 4, 4) == 2
            && *(_DWORD *)v10 == *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v6 + 280) + 80LL) + 168LL) + 8LL) )
          {
            v43 = v10;
            v48 = v10;
            *(_QWORD *)(a4 + 40) = 0LL;
            v8 = v46;
            v9 = (__int64)v45;
            break;
          }
          v8 = v46;
          v9 = (__int64)v45;
          v10 = v48;
          v43 = v48;
        }
        else
        {
          v10 = v43;
        }
      }
      if ( v57[5] )
      {
        LODWORD(Size) = 0;
        v13 = NtfsLookupExternalAttribute(a1, v8, 48, 0LL, 0, 0LL, Size, (__int64)v57);
      }
      else
      {
        v13 = NtfsLookupInFileRecord(a1, v8, 0LL, 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v57);
      }
    }
    if ( ((*(_DWORD *)a4 - 1) & 0xFFFFFFFD) == 0 && *(_QWORD *)(a4 + 40) )
    {
      if ( !(unsigned __int8)NtfsGetIndexEntryValueFromHint(
                               a1,
                               (unsigned int)&v54,
                               (unsigned int)&v47,
                               (unsigned int)&v41,
                               (__int64)&P,
                               (__int64)&v42,
                               (__int64)&v40) )
      {
        v57[12] = 0x15000221AC3LL;
        NtfsAttachCorruptionSimple(a1, 2, 2, 2235075, 0, v36);
        NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x15000221AC3LL);
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, -1073741774, 2235075);
        NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 2235075LL);
      }
      v33 = P;
      v34 = v47;
      NtfsAttachCorruption_IndexEntry(a1, v31, 2235075, v32, v47, v42, P);
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x15000221AC3LL);
      if ( v40 )
        ExFreePoolWithTag(v33, 0);
      if ( v41 )
      {
        v49 = *(_QWORD *)(*(_QWORD *)(v34 + 168) + 8LL);
        KeAcquireGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a1 + 64) + 616LL));
        --*(_DWORD *)(*(_QWORD *)(v34 + 168) + 28LL);
        KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a1 + 64) + 616LL));
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, -1073741566, 2235075);
        NtfsRaiseStatusInternal(a1, -1073741566, (int)&v49, 0, 2235075LL);
      }
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741566, 2235075);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v47 + 168) + 8, *(_QWORD *)(v47 + 168), 2235075LL);
    }
    if ( !v10 )
    {
      NtfsAttachCorruption_BadFRS(a1, 2, 2235089, v14, v8 + 8, v8);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x9600221AD1LL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741566, 2235089);
      NtfsRaiseStatusInternal(a1, -1073741566, v8 + 8, v46, 2235089LL);
    }
    v17 = 0;
    v18 = a3(a1, v8, v9, v10, a4);
    v21 = v18;
    v52 = v18;
    if ( v18 == 31 )
    {
      v22 = a2;
      if ( !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(a2 + 88) + 2176LL)) )
      {
        *(_DWORD *)(a1 + 8) |= 0x100u;
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, -1073741608, 2235136);
        NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 2235136LL);
      }
      v17 = 1;
      v50 = *(_QWORD *)(a4 + 64);
    }
    else
    {
      if ( v18 < 0 )
        goto LABEL_98;
      v22 = a2;
    }
    v10 = v43;
    if ( ((*v43 ^ *(_QWORD *)(v8 + 8)) & 0xFFFFFFFFFFFFLL) == 0 )
    {
      NtfsAttachCorruption_BadFRS(a1, 2, 2235166, v20, v22 + 8, v22);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x9800221B1ELL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741566, 2235166);
      NtfsRaiseStatusInternal(a1, -1073741566, v22 + 8, v22, 2235166LL);
    }
    if ( v17
      || (v23 = (_QWORD *)(v8 + 40), (_QWORD *)*v23 == v23)
      || (*(_DWORD *)(v8 + 160) & 0x10000000) == 0
      || (v24 = (_QWORD *)*v23, (*(_DWORD *)(*v23 - 44LL) & 2) != 0) )
    {
      KeAcquireGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(v22 + 88) + 616LL));
      if ( v17 )
        LODWORD(v27) = v50;
      else
        v27 = *v43;
      Fcb = NtfsCreateFcb(a1, *(_QWORD *)(v22 + 88), 0, v27, 2, 0LL);
      v44 = Fcb;
      ++*(_DWORD *)(Fcb + 28);
      if ( !NtfsAcquireExclusiveFcb(a1, Fcb, 0LL, 3) )
      {
        if ( (*(_DWORD *)(a1 + 396) & 0x8000) != 0
          && !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v22 + 88) + 2176LL)) )
        {
          *(_DWORD *)(a1 + 8) |= 0x100u;
          --*(_DWORD *)(Fcb + 28);
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, -1073741608, 2235287);
          NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 2235287LL);
        }
        KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(v22 + 88) + 616LL));
        NtfsAcquireExclusiveFcb(a1, Fcb, 0LL, 1);
        KeAcquireGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(v22 + 88) + 616LL));
      }
      --*(_DWORD *)(Fcb + 28);
      KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(v22 + 88) + 616LL));
      if ( (*(_DWORD *)(Fcb + 4) & 8) == 0 )
        NtfsUpdateFcbInfoFromDisk(a1, 1, 0, Fcb, 0LL, 0LL);
      Scb = NtfsCreateScb(a1, Fcb, 160, (unsigned int)&NtfsFileNameIndex, 0, 0LL, 0LL);
      v9 = Scb;
      v45 = (_QWORD *)Scb;
      if ( *(_DWORD *)a4 == 3 && !*(_QWORD *)(a4 + 72) )
      {
        *(_QWORD *)(a4 + 72) = Scb;
        NtfsIncrementCloseCounts(Scb, 0, 0);
      }
      if ( !v17 )
      {
        v53[1] = (char *)v10 + 66;
        LOWORD(v53[0]) = 2 * *((unsigned __int8 *)v10 + 64);
        WORD1(v53[0]) = v53[0];
        NtfsCreateLcb(a1, v9, v8, v53, *((_BYTE *)v10 + 65), 0LL);
      }
    }
    else
    {
      v57[13] = (__int64)(v24 - 6);
      v9 = *(v24 - 3);
      v45 = (_QWORD *)v9;
      Fcb = *(_QWORD *)(v9 + 168);
      v44 = Fcb;
      NtfsAcquireExclusiveFcb(a1, Fcb, 0LL, 1);
      if ( *(_DWORD *)a4 == 3 && !*(_QWORD *)(a4 + 72) )
      {
        *(_QWORD *)(a4 + 72) = v9;
        NtfsIncrementCloseCounts(v9, 0, 0);
      }
    }
    if ( v57[2] )
    {
      CcUnpinData((PVOID)v57[2]);
      v57[2] = 0LL;
    }
    if ( v57[5] )
    {
      CcUnpinData((PVOID)v57[5]);
      v57[5] = 0LL;
    }
    if ( v57[9] )
    {
      CcUnpinData((PVOID)v57[9]);
      v57[9] = 0LL;
    }
    v39 = 0;
    if ( v38 )
      NtfsReleaseFcb(a1, v8);
    v8 = Fcb;
    v46 = Fcb;
    v38 = 1;
    v6 = a2;
    v5 = a3;
  }
  v21 = v5(a1, v8, v11, 0LL, a4);
LABEL_98:
  if ( v38 )
    NtfsReleaseFcb(a1, v8);
  if ( v39 )
    NtfsCleanupAttributeContext(v19, v57);
  return v21;
}
