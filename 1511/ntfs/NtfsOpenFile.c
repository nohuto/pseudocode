/*
 * XREFs of NtfsOpenFile @ 0x1C00C0690
 * Callers:
 *     NtfsCommonCreate @ 0x1C00C6CF0 (NtfsCommonCreate.c)
 * Callees:
 *     TxfLinksVisibleToTransaction @ 0x1C0005630 (TxfLinksVisibleToTransaction.c)
 *     NtfsLookupLastNtfsMcbEntry @ 0x1C000BEDC (NtfsLookupLastNtfsMcbEntry.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000C394 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseScbWithPaging @ 0x1C000C4D0 (NtfsReleaseScbWithPaging.c)
 *     NtfsHandlePagingFile @ 0x1C000C5B0 (NtfsHandlePagingFile.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C000CBC0 (NtfsAcquireFcbWithPaging.c)
 *     NtfsReleaseFcb @ 0x1C000E4D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireSharedFcb @ 0x1C000EAB0 (NtfsAcquireSharedFcb.c)
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     TxfIsCurrentHandleInTransaction @ 0x1C0017848 (TxfIsCurrentHandleInTransaction.c)
 *     __security_check_cookie @ 0x1C0028B40 (__security_check_cookie.c)
 *     memcmp @ 0x1C0028D90 (memcmp.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040E98 (NtfsAttachRepairInfoPriv.c)
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x1C0092C58 (NtfsBuildNormalizedNameWithTxfIsolation.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00A93CC (NtfsCheckpointCurrentTransaction.c)
 *     NtfsPreloadAllocation @ 0x1C00BA1F0 (NtfsPreloadAllocation.c)
 *     NtfsUpdateNormalizedName @ 0x1C00BF800 (NtfsUpdateNormalizedName.c)
 *     NtfsUpdateScbFromMemory @ 0x1C00BFEF0 (NtfsUpdateScbFromMemory.c)
 *     NtfsInsertHashEntry @ 0x1C00C03EC (NtfsInsertHashEntry.c)
 *     NtfsInsertPrefix @ 0x1C00C0520 (NtfsInsertPrefix.c)
 *     NtfsCreateLcb @ 0x1C00C2C10 (NtfsCreateLcb.c)
 *     NtfsEncryptionCreateCallback @ 0x1C00C3830 (NtfsEncryptionCreateCallback.c)
 *     NtfsEffectiveMode @ 0x1C00C3AD0 (NtfsEffectiveMode.c)
 *     NtfsCheckValidAttributeAccess @ 0x1C00C4420 (NtfsCheckValidAttributeAccess.c)
 *     NtfsReleaseSharedResources @ 0x1C00CC170 (NtfsReleaseSharedResources.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00D1840 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00D4290 (NtfsUpdateScbFromAttribute.c)
 *     NtfsTeardownStructures @ 0x1C00DC6B0 (NtfsTeardownStructures.c)
 *     NtfsCreateFcb @ 0x1C00DD8E0 (NtfsCreateFcb.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1C00DE990 (NtfsOpenAttributeInExistingFile.c)
 *     NtfsNameIsStillPresent @ 0x1C00EECA0 (NtfsNameIsStillPresent.c)
 *     NtfsRemoveHashEntry @ 0x1C00F1A68 (NtfsRemoveHashEntry.c)
 *     NtfsUpdateAllInformation @ 0x1C01023F4 (NtfsUpdateAllInformation.c)
 *     NtfsCheckValidFileAccess @ 0x1C0104BA0 (NtfsCheckValidFileAccess.c)
 *     NtfsPrepareForCriticalIo @ 0x1C0121C38 (NtfsPrepareForCriticalIo.c)
 *     NtfsBackoutFailedOpensPriv @ 0x1C013BBDC (NtfsBackoutFailedOpensPriv.c)
 *     TxfCheckOpenThroughDeletedComponent @ 0x1C0145EC4 (TxfCheckOpenThroughDeletedComponent.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C018B3FC (NtfsAttachCorruption_BadFRS.c)
 *     NtfsAttachCorruption_IndexEntry @ 0x1C018BE68 (NtfsAttachCorruption_IndexEntry.c)
 *     NtfsFixupQuota @ 0x1C01B016C (NtfsFixupQuota.c)
 */

__int64 __fastcall NtfsOpenFile(
        __int64 a1,
        unsigned __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        _WORD *a7,
        int a8,
        _OWORD *a9,
        __int64 a10,
        __int64 *a11)
{
  __int64 v11; // r12
  __int64 v14; // r15
  int v15; // ecx
  __int64 v16; // rsi
  __int64 v17; // r10
  _OWORD *v18; // r13
  int v19; // r8d
  __int64 result; // rax
  bool v21; // r14
  __int64 v22; // rbx
  unsigned __int8 v23; // r14
  __int64 Fcb; // rsi
  char v25; // r14
  NTSTATUS v26; // ebx
  int v27; // edx
  __int64 v28; // r14
  __int64 v29; // rsi
  struct _FAST_MUTEX *v30; // r13
  _QWORD *v31; // r12
  int v32; // edx
  __int64 v33; // r9
  char v34; // r14
  _DWORD *v35; // rcx
  int v36; // r8d
  bool v37; // bl
  unsigned __int8 v38; // al
  int v39; // r8d
  int v40; // ecx
  int v41; // eax
  __int64 v42; // rdx
  __int64 v43; // r8
  __int64 v44; // rbx
  __int16 *v45; // r9
  __int64 Lcb; // rax
  __int64 v47; // r12
  __int64 v48; // rcx
  _QWORD *v49; // r13
  __int64 v50; // rcx
  int v51; // eax
  __int64 v52; // r13
  __int64 v53; // r8
  __int64 v54; // rdx
  _DWORD *PoolWithTag; // rax
  __int64 v56; // rdx
  __int64 v57; // rcx
  __int64 v58; // rdx
  int v59; // r9d
  _OWORD *v60; // rax
  __int64 v61; // r13
  __int64 v62; // r12
  __int64 v63; // rax
  _DWORD *v64; // r12
  __int64 v65; // rcx
  int v66; // eax
  char v67; // [rsp+50h] [rbp-1F8h]
  char v68; // [rsp+50h] [rbp-1F8h]
  int v69; // [rsp+54h] [rbp-1F4h]
  char v70; // [rsp+58h] [rbp-1F0h]
  char v71[7]; // [rsp+59h] [rbp-1EFh] BYREF
  _DWORD *v72; // [rsp+60h] [rbp-1E8h]
  __int64 v73; // [rsp+68h] [rbp-1E0h]
  bool v74; // [rsp+70h] [rbp-1D8h]
  int v75; // [rsp+74h] [rbp-1D4h]
  __int64 v76; // [rsp+78h] [rbp-1D0h]
  int v77; // [rsp+80h] [rbp-1C8h]
  int v78; // [rsp+84h] [rbp-1C4h] BYREF
  __int64 v79; // [rsp+88h] [rbp-1C0h] BYREF
  unsigned __int64 v80; // [rsp+90h] [rbp-1B8h]
  PKGUARDED_MUTEX Mutex; // [rsp+A0h] [rbp-1A8h]
  int v82; // [rsp+A8h] [rbp-1A0h] BYREF
  _DWORD *v83; // [rsp+B0h] [rbp-198h]
  _OWORD *v84; // [rsp+B8h] [rbp-190h]
  __int64 v85; // [rsp+C0h] [rbp-188h]
  __int64 v86; // [rsp+C8h] [rbp-180h]
  __int64 v87; // [rsp+D0h] [rbp-178h]
  LONGLONG v88; // [rsp+D8h] [rbp-170h]
  __int64 v89; // [rsp+E0h] [rbp-168h]
  __int64 *v90; // [rsp+E8h] [rbp-160h]
  __int64 v91; // [rsp+F0h] [rbp-158h]
  _DWORD *v92; // [rsp+F8h] [rbp-150h]
  __int64 v93; // [rsp+100h] [rbp-148h]
  __int64 v94; // [rsp+108h] [rbp-140h]
  __int64 v95; // [rsp+110h] [rbp-138h]
  LONGLONG v96; // [rsp+118h] [rbp-130h] BYREF
  int v97; // [rsp+120h] [rbp-128h]
  int v98; // [rsp+128h] [rbp-120h] BYREF
  __int64 v99; // [rsp+130h] [rbp-118h]
  __int64 v100; // [rsp+138h] [rbp-110h]
  char v101; // [rsp+140h] [rbp-108h]
  __int16 v102; // [rsp+148h] [rbp-100h] BYREF
  char *v103; // [rsp+150h] [rbp-F8h]
  int v104; // [rsp+158h] [rbp-F0h] BYREF
  __int64 v105; // [rsp+160h] [rbp-E8h]
  __int64 v106; // [rsp+168h] [rbp-E0h]
  char v107; // [rsp+170h] [rbp-D8h]
  LONGLONG v108; // [rsp+178h] [rbp-D0h] BYREF
  _BYTE v109[48]; // [rsp+180h] [rbp-C8h] BYREF
  _OWORD v110[4]; // [rsp+1B0h] [rbp-98h] BYREF
  int v111; // [rsp+1F0h] [rbp-58h]

  v11 = a4;
  v76 = a3;
  v80 = a2;
  v95 = a1;
  v83 = (_DWORD *)a3;
  v87 = a4;
  v88 = a5;
  v89 = a6;
  v79 = (__int64)a7;
  v14 = a10;
  v93 = a10;
  v90 = a11;
  v15 = 0;
  v16 = *(_QWORD *)(a3 + 176);
  v94 = v16;
  v91 = v16;
  v85 = 0LL;
  v73 = 0LL;
  v71[0] = 0;
  v82 = 0;
  v17 = *(_QWORD *)(a10 + 176);
  v77 = *(unsigned __int8 *)(v17 + 19);
  v18 = (_OWORD *)(a4 + 16);
  v84 = (_OWORD *)(a4 + 16);
  v19 = *(_DWORD *)(a10 + 160);
  LODWORD(a2) = 0x20000;
  if ( (v19 & 1) != 0 )
    v15 = 0x20000;
  v78 = v15;
  if ( *(_WORD *)(a4 + 4)
    || (a2 = *(__int64 *)(*(_QWORD *)(v16 + 48) + 32LL) >> *(_BYTE *)(v16 + 476),
        (*(_QWORD *)a4 & 0xFFFFFFFFFFFFuLL) >= a2) )
  {
    NtfsAttachCorruption_IndexEntry(a1, a2, 663038, (int)a7, a3, *(_WORD *)(a4 + 10), (void *)(a4 + 16));
    NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x171000A1DFELL);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741566, 663038);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a3 + 168) + 8, *(_QWORD *)(a3 + 168), 663038LL);
  }
  if ( *(_DWORD *)a4 == 3 )
  {
    if ( !*a7 && (v19 & 0x8000) == 0 )
    {
      *(_DWORD *)(a1 + 8) |= 0x300u;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741608, 663061);
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 663061LL);
    }
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741811, 663054);
    return 3221225485LL;
  }
  result = NtfsCheckValidAttributeAccess(
             -1,
             v17,
             v16,
             (int)a4 + 24,
             (__int64)&v79,
             (__int64)&a8,
             v19,
             (__int64)&v78,
             (__int64)v71);
  if ( (int)result < 0 )
    return result;
  v21 = (*(_DWORD *)(v11 + 72) & 0x10000000) != 0;
  v22 = *(_QWORD *)v11;
  v70 = *(_BYTE *)(v11 + 81);
  Mutex = (PKGUARDED_MUTEX)(v16 + 616);
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v16 + 616));
  v23 = (16 * v21) | 1;
  Fcb = NtfsCreateFcb(
          a1,
          v16,
          0,
          v22,
          (*(unsigned __int8 *)(*(_QWORD *)(v14 + 176) + 2LL) >> 1) & 1 | (v23 >> 3) & 2u,
          (__int64)&v82);
  v73 = Fcb;
  v92 = (_DWORD *)(Fcb + 28);
  ++*(_DWORD *)(Fcb + 28);
  v25 = v23 | 0x20;
  v67 = v25;
  v75 = v82 & 1;
  if ( (v82 & 1) != 0 )
  {
    *v90 = 0LL;
    *(_QWORD *)(v14 + 104) = *(_QWORD *)(v14 + 112);
    *(_QWORD *)(v14 + 112) = Fcb;
  }
  else
  {
    v85 = Fcb;
  }
  v26 = 0;
  v69 = 0;
  v72 = (_DWORD *)(Fcb + 4);
  v27 = *(_DWORD *)(Fcb + 4);
  if ( (v27 & 0x100) != 0 && ((*(_DWORD *)(*(_QWORD *)(v76 + 168) + 4LL) & 0x100) == 0 || (v27 & 0x8000) != 0) )
  {
    KeReleaseGuardedMutex(Mutex);
    NtfsAcquireFcbWithPaging(a1, Fcb, 0LL, 8);
    KeAcquireGuardedMutex(Mutex);
    v25 = v25 & 0xFE | 1;
  }
  else if ( !(unsigned __int8)NtfsAcquireFcbWithPaging(a1, Fcb, 0LL, 2) )
  {
    v28 = v76;
    ++*(_DWORD *)(*(_QWORD *)(v76 + 168) + 28LL);
    _InterlockedIncrement((volatile signed __int32 *)(v28 + 192));
    v29 = v73;
    if ( *(_QWORD *)(v73 + 104) )
      *(_DWORD *)(a1 + 4) |= 0x10000u;
    v30 = Mutex;
    KeReleaseGuardedMutex(Mutex);
    v110[0] = *v84;
    v110[1] = v84[1];
    v110[2] = v84[2];
    v110[3] = v84[3];
    v111 = *((_DWORD *)v84 + 16);
    v84 = v110;
    v31 = (_QWORD *)v88;
    if ( *(_QWORD *)v88 )
    {
      CcUnpinData(*(PVOID *)v88);
      *v31 = 0LL;
    }
    v87 = 0LL;
    NtfsReleaseScbWithPaging(a1, v28);
    *(_DWORD *)(v14 + 160) &= ~0x400u;
    NtfsAcquireFcbWithPaging(a1, v29, 0LL, 0);
    v32 = *v72;
    if ( (*v72 & 0x20000) != 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741790, 663227);
      v69 = -1073741790;
    }
    else if ( (v32 & 0x100) != 0 && ((*(_DWORD *)(*(_QWORD *)(v28 + 168) + 4LL) & 0x100) == 0 || (v32 & 0x8000) != 0)
           || v77 == 1
           || v77 == 2 && !*(_WORD *)v79 )
    {
      NtfsAcquireSharedFcb(a1, *(_QWORD *)(v28 + 168), v28, 0);
      *(_DWORD *)(v14 + 160) |= 0x400u;
    }
    else
    {
      NtfsAcquireExclusiveScbEx(a1, v28, 0);
    }
    KeAcquireGuardedMutex(v30);
    _InterlockedDecrement((volatile signed __int32 *)(v28 + 192));
    --*(_DWORD *)(*(_QWORD *)(v28 + 168) + 28LL);
    v26 = v69;
    Fcb = v73;
    v25 = v67 & 0xFA | 5;
    v18 = v84;
    v11 = v87;
  }
  --*v92;
  KeReleaseGuardedMutex(Mutex);
  v34 = v25 & 0xDE;
  v68 = v34;
  v35 = v72;
  if ( (*v72 & 1) != 0 )
  {
    v26 = -1073741533;
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, -1073741533, 663280);
      v35 = v72;
    }
    v69 = -1073741533;
    Fcb = v73;
    v18 = v84;
    v11 = v87;
  }
  if ( (*v35 & 0x80u) != 0 )
  {
    v26 = -1073741202;
    if ( !(_BYTE)NtfsStatusDebugFlags )
    {
LABEL_185:
      v69 = v26;
      Fcb = v73;
      v34 = v68;
      goto LABEL_186;
    }
    v36 = 663285;
LABEL_47:
    NtfsStatusTraceAndDebugInternal(0LL, v26, v36);
    goto LABEL_185;
  }
  if ( v26 >= 0 )
  {
    *(_DWORD *)(a1 + 4) |= 0x20000000u;
    v37 = (v34 & 4) != 0;
    v74 = v37;
    if ( (v34 & 4) != 0 && (*(_DWORD *)(v14 + 160) & 0x100000) == 0 )
    {
      v104 = 1;
      v105 = v76;
      v106 = v89;
      v107 = v70;
      if ( !(unsigned __int8)NtfsNameIsStillPresent(a1, Fcb, *((unsigned __int8 *)v18 + 65), (__int64)&v104) )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, -1073741608, 663331);
        NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 663331LL);
      }
    }
    if ( v75 )
    {
      v26 = NtfsHandlePagingFile(a1, v80, Fcb);
      v69 = v26;
      if ( v26 < 0 )
        goto LABEL_186;
      v37 = v74;
    }
    if ( (*v72 & 0x20100) != 0 && *(_DWORD *)(Fcb + 8) != 3 )
    {
      v38 = NtfsEffectiveMode(v80);
      if ( !(unsigned __int8)NtfsCheckValidFileAccess(Fcb, *(_QWORD *)(v14 + 176), v38, &v78) )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
        {
          v39 = 663379;
LABEL_183:
          NtfsStatusTraceAndDebugInternal(0LL, -1073741790, v39);
          goto LABEL_184;
        }
        goto LABEL_184;
      }
    }
    if ( (*v72 & 8) == 0 )
    {
      if ( v37 )
      {
        v98 = 1;
        v99 = v76;
        v100 = v89;
        v101 = v70;
      }
      else
      {
        v98 = 8;
        v99 = v76;
        v100 = v11;
      }
      v34 ^= (v34 ^ (8 * NtfsUpdateFcbInfoFromDisk(a1, (__int64)&v98, (__int64)v109))) & 8;
      v68 = v34;
      *(_QWORD *)(Fcb + 136) = *((_QWORD *)v18 + 4);
      if ( (*(_DWORD *)(*(_QWORD *)(Fcb + 88) + 4456LL) & 0x10) != 0 )
        NtfsFixupQuota(a1, Fcb);
      if ( *(_DWORD *)(a1 + 20) )
      {
        NtfsCheckpointCurrentTransaction(a1);
        if ( *(_WORD *)(a1 + 26) )
          NtfsReleaseSharedResources(a1);
      }
    }
    if ( (v34 & 4) != 0 && v75 && !(unsigned int)TxfLinksVisibleToTransaction(a1, Fcb, *(_QWORD *)(v14 + 184), 0LL, 0) )
    {
      v26 = -1073741738;
      if ( !(_BYTE)NtfsStatusDebugFlags )
        goto LABEL_185;
      v36 = 663450;
      goto LABEL_47;
    }
    v40 = *(_DWORD *)(Fcb + 168);
    v75 = v40;
    v97 = v40;
    if ( *(_QWORD *)(Fcb + 112) != *((_QWORD *)v18 + 1)
      || *(_QWORD *)(Fcb + 120) != *((_QWORD *)v18 + 2)
      || *(_QWORD *)(Fcb + 128) != *((_QWORD *)v18 + 3) )
    {
      v34 |= 2u;
      v68 = v34;
      if ( *(_QWORD *)(Fcb + 112) != *((_QWORD *)v18 + 1) )
        *(_DWORD *)(Fcb + 168) = v40 | 0x40;
      if ( *(_QWORD *)(Fcb + 120) != *((_QWORD *)v18 + 2) )
        *(_DWORD *)(Fcb + 168) |= 0x10u;
      if ( *(_QWORD *)(Fcb + 128) != *((_QWORD *)v18 + 3) )
        *(_DWORD *)(Fcb + 168) |= 0x80000000;
    }
    if ( memcmp((const void *)(Fcb + 144), (char *)v18 + 40, 0x16uLL) )
    {
      v34 |= 2u;
      v68 = v34;
      if ( *(_QWORD *)(Fcb + 144) != *((_QWORD *)v18 + 5) )
        *(_DWORD *)(Fcb + 168) |= 0x40000000u;
      if ( *(_QWORD *)(Fcb + 152) != *((_QWORD *)v18 + 6) )
        *(_DWORD *)(Fcb + 168) |= 8u;
      if ( *(_DWORD *)(Fcb + 160) != *((_DWORD *)v18 + 14) )
        *(_DWORD *)(Fcb + 168) |= 4u;
      if ( *(_WORD *)(Fcb + 164) != *((_WORD *)v18 + 30) )
        *(_DWORD *)(Fcb + 168) |= 0x80u;
    }
    v41 = *(_DWORD *)(Fcb + 168);
    if ( v41 != v75 )
      *(_DWORD *)(Fcb + 168) = v41 | 0x10000000;
    v42 = *(_QWORD *)(Fcb + 136);
    v43 = *(_QWORD *)(Fcb + 176);
    if ( v42 + NtfsLastAccess < v43 || v43 < v42 )
    {
      *(_DWORD *)(Fcb + 168) |= 0x20u;
      v34 |= 2u;
      v68 = v34;
    }
    v44 = v76;
    if ( (*(_DWORD *)(v14 + 160) & 0x100000) != 0 )
    {
      v102 = 2 * *((unsigned __int8 *)v18 + 64);
      v103 = (char *)v18 + 66;
      v45 = &v102;
    }
    else
    {
      LODWORD(v45) = v89;
    }
    Lcb = NtfsCreateLcb(a1, v76, Fcb, (_DWORD)v45, *((_BYTE *)v18 + 65), 0LL);
    v86 = Lcb;
    v47 = Lcb;
    v85 = 0LL;
    *v90 = Lcb;
    *(_QWORD *)(v14 + 112) = Fcb;
    v48 = *(_QWORD *)(Lcb + 24);
    if ( v48 )
    {
      FsRtlAcquireHeaderMutex(v48 + 104);
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v47 + 24) + 144LL));
      ++*(_DWORD *)(v86 + 192);
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v47 + 24) + 144LL));
      FsRtlReleaseHeaderMutex(*(_QWORD *)(v47 + 24) + 104LL);
      v47 = v86;
      *(_QWORD *)(v14 + 136) = v86;
      Fcb = v73;
      v34 = v68;
    }
    v83 = (_DWORD *)(v47 + 4);
    if ( ((*(_DWORD *)(v47 + 4) & 1) != 0
       || (*(_BYTE *)(*(_QWORD *)(v47 + 208) + 65LL) & 3) != 0 && (*(_DWORD *)(*(_QWORD *)(v47 + 40) + 4LL) & 0x20) != 0
       || !*(_WORD *)(Fcb + 172))
      && !(unsigned __int8)TxfCheckOpenThroughDeletedComponent(a1, v14, Fcb) )
    {
      v26 = -1073741738;
      if ( !(_BYTE)NtfsStatusDebugFlags )
        goto LABEL_185;
      v36 = 663603;
      goto LABEL_47;
    }
    if ( (*(_DWORD *)(a1 + 396) & 0x80008) == 0
      && *(int *)(*(_QWORD *)(v44 + 168) + 160LL) < 0
      && (*(_DWORD *)(v14 + 160) & 0x100000) == 0
      && !(unsigned int)TxfLinksVisibleToTransaction(a1, Fcb, *(_QWORD *)(v14 + 184), 0LL, 0) )
    {
      if ( _InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)(Fcb + 280) + 132LL), 4, 4) )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
        {
          v39 = 663629;
          goto LABEL_183;
        }
LABEL_184:
        v26 = -1073741790;
        goto LABEL_185;
      }
      Fcb = v73;
      v47 = v86;
      v34 = v68;
    }
    v49 = (_QWORD *)v88;
    if ( *(_QWORD *)v88 )
    {
      CcUnpinData(*(PVOID *)v88);
      *v49 = 0LL;
    }
    v87 = 0LL;
    if ( v77 == 1 || (v50 = v79, v77 == 2) && !*(_WORD *)v79 )
    {
      if ( (*v72 & 0x100) == 0 || (*(_DWORD *)(*(_QWORD *)(v44 + 168) + 4LL) & 0x100) != 0 && (*v72 & 0x8000) == 0 )
      {
        NtfsReleaseScbWithPaging(a1, v44);
        *(_DWORD *)(v14 + 160) &= ~0x400u;
      }
      v50 = v79;
    }
    v51 = NtfsOpenAttributeInExistingFile((PVOID)a1, v50, a8, v78, v14);
    v26 = v51;
    v69 = v51;
    *(_DWORD *)(a1 + 4) &= ~0x20000000u;
    if ( v51 > -1 && (unsigned int)(v51 - 259) > 1 && v51 != 871 )
    {
      v52 = *(_QWORD *)(v14 + 120);
      if ( *(_WORD *)v52 == 1795 && !*(_WORD *)(v52 + 632) )
      {
        v53 = *(_QWORD *)(v14 + 120);
        if ( *(_WORD *)(v76 + 632) )
          NtfsUpdateNormalizedName(a1, v76, v53, *(unsigned __int8 **)(v47 + 208), 0);
        else
          NtfsBuildNormalizedNameWithTxfIsolation(a1, *(_QWORD *)(v52 + 168), v53, 0, 0LL, 0LL, (_OWORD *)(v52 + 632));
      }
      v54 = *(_QWORD *)(v47 + 40);
      if ( (*(_DWORD *)(v54 + 4) & 0x20100) == 0 && (*(_DWORD *)(v14 + 160) & 0x300000) == 0 )
      {
        if ( *(_DWORD *)(v14 + 92) && (v78 & 0x20000) == 0 && (*(_BYTE *)(*(_QWORD *)(v47 + 208) + 65LL) & 3) != 2 )
        {
          if ( (*(_BYTE *)v83 & 0x20) != 0 )
          {
            NtfsRemoveHashEntry(*(_QWORD *)(v54 + 88) + 4976LL, *(unsigned int *)(v47 + 200), v47);
            *(_DWORD *)(v47 + 200) = 0;
            *v83 &= ~0x20u;
          }
          v77 = *(_DWORD *)(v14 + 88);
          v75 = *(_DWORD *)(v14 + 92);
          PoolWithTag = ExAllocatePoolWithTag(PagedPool, 0x18uLL, 0x3066744Eu);
          if ( PoolWithTag )
          {
            PoolWithTag[4] = v77;
            PoolWithTag[5] = v75;
            *((_QWORD *)PoolWithTag + 1) = v47;
            NtfsInsertHashEntry((unsigned int *)(v94 + 4976), v56, (__int64)PoolWithTag);
            *(_DWORD *)(v47 + 200) = v77;
            *v83 |= 0x20u;
          }
        }
        NtfsInsertPrefix(v47, *(_DWORD *)(v14 + 160));
      }
      if ( !v71[0] )
      {
        if ( (*(_DWORD *)(v52 + 184) & 0x20) == 0 )
        {
          if ( (v34 & 8) == 0 || a8 != 128 || *(_WORD *)v79 || (*(_DWORD *)(a1 + 4) & 4) != 0 )
            NtfsUpdateScbFromAttribute(a1, v52, 0LL);
          else
            NtfsUpdateScbFromMemory(v52, (__int64)v109);
        }
        v57 = *(_QWORD *)(v14 + 176);
        if ( (*(_DWORD *)(v57 + 16) & 8) == 0 )
          *(_DWORD *)(*(_QWORD *)(v57 + 48) + 80LL) |= 0x40u;
      }
      if ( (*v72 & 4) != 0 )
      {
        v58 = *(_QWORD *)(v52 + 24);
        if ( v58 )
        {
          if ( (*(_DWORD *)(v52 + 184) & 8) == 0 )
          {
            v88 = v58 >> *(_DWORD *)(*(_QWORD *)(v52 + 176) + 472LL);
            NtfsPreloadAllocation(a1, v52, 0LL, v88);
            if ( !NtfsLookupLastNtfsMcbEntry(v52 + 384, &v96, &v108) || v96 + 1 != v88 )
            {
              NtfsAttachCorruption_BadFRS(a1, 2, 663850, v59, Fcb + 8, Fcb);
              NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x68000A212ALL);
              if ( (_BYTE)NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, -1073741566, 663850);
              NtfsRaiseStatusInternal(a1, -1073741566, Fcb + 8, v73, 663850LL);
            }
            NtfsPrepareForCriticalIo(a1, v80, v52, 0, *(_QWORD *)(v94 + 7792), 3);
          }
        }
      }
      v60 = a9;
      *(_OWORD *)(v47 + 168) = *a9;
      *(_QWORD *)(v47 + 184) = *((_QWORD *)v60 + 2);
      if ( *(_QWORD *)(v14 + 152) )
      {
        if ( (*(_WORD *)(*(_QWORD *)(v14 + 120) + 444LL) & 0x4000) != 0
          && TxfIsCurrentHandleInTransaction(a1, *(_QWORD *)(v14 + 128)) )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, -1072103362, 663913);
          NtfsRaiseStatusInternal(a1, -1072103362, 0, 0, 663913LL);
        }
        v62 = v80;
        v61 = v76;
      }
      else
      {
        v61 = v76;
        v62 = v80;
        NtfsEncryptionCreateCallback(
          a1,
          v80,
          *(_QWORD *)(v14 + 120),
          *(_QWORD *)(v14 + 128),
          *(_QWORD *)(v76 + 168),
          v14,
          0);
      }
      if ( (v34 & 2) != 0 || (v63 = *(_QWORD *)(v62 + 56), (v63 & 0xFFFFFFFFFFFFFFFCuLL) == 0) && v63 != 1 )
      {
        v64 = v72;
        if ( (*v72 & 0x100) == 0 || *(_DWORD *)(*(_QWORD *)(v61 + 168) + 8LL) != 5 )
        {
          if ( (*(_DWORD *)(v14 + 160) & 0x400) != 0 )
          {
            NtfsReleaseFcb(a1, *(_QWORD *)(v61 + 168));
            *(_DWORD *)(v14 + 160) &= ~0x400u;
          }
          NtfsUpdateAllInformation(
            a1,
            v80,
            *(_QWORD *)(*(_QWORD *)(v14 + 176) + 48LL),
            Fcb,
            *(_QWORD *)(v14 + 120),
            *(_QWORD *)(v14 + 128),
            *v90,
            v61);
        }
        goto LABEL_187;
      }
    }
  }
LABEL_186:
  v64 = v72;
LABEL_187:
  if ( v26 != 871 )
    *(_DWORD *)(a1 + 4) &= ~0x20000000u;
  if ( (v34 & 0x20) != 0 )
  {
    if ( (v34 & 1) == 0 )
    {
      KeAcquireGuardedMutex(Mutex);
      v34 |= 1u;
    }
    --*v92;
  }
  if ( (v34 & 1) != 0 )
    KeReleaseGuardedMutex(Mutex);
  if ( v26 != 871 && v26 != 259 )
  {
    v65 = *(_QWORD *)(v14 + 136);
    if ( v65 )
    {
      FsRtlAcquireHeaderMutex(*(_QWORD *)(v65 + 24) + 104LL);
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v14 + 136) + 24LL) + 144LL));
      --*(_DWORD *)(*(_QWORD *)(v14 + 136) + 192LL);
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v14 + 136) + 24LL) + 144LL));
      FsRtlReleaseHeaderMutex(*(_QWORD *)(*(_QWORD *)(v14 + 136) + 24LL) + 104LL);
      *(_QWORD *)(v14 + 136) = 0LL;
      v26 = v69;
      Fcb = v73;
    }
  }
  if ( v26 < 0 )
  {
    v66 = *(_DWORD *)(v14 + 200);
    if ( v66 )
    {
      *(_DWORD *)(Fcb + 160) ^= v66;
      if ( (*v64 & 8) != 0 )
        *v64 |= 0x10u;
    }
    *(_DWORD *)(v14 + 200) = 0;
    v33 = *(_QWORD *)(v14 + 120);
    if ( v33 && *(_QWORD *)(v14 + 128) )
      NtfsBackoutFailedOpensPriv(a1, *(_QWORD *)(*(_QWORD *)(v14 + 176) + 48LL), Fcb);
  }
  if ( v85 && v26 != 259 && v26 != 871 )
  {
    LOBYTE(v33) = *(_DWORD *)(a1 + 20) != 0;
    NtfsTeardownStructures(a1, Fcb, 0, v33, 0LL);
  }
  return (unsigned int)v26;
}
