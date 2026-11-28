/*
 * XREFs of NtfsOpenFile @ 0x1C00D8B90
 * Callers:
 *     NtfsCommonCreate @ 0x1C00CA680 (NtfsCommonCreate.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireSharedFcb @ 0x1C000CA60 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcb @ 0x1C000CF30 (NtfsReleaseFcb.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C000E520 (NtfsAcquireFcbWithPaging.c)
 *     TxfLinksVisibleToTransaction @ 0x1C000EF64 (TxfLinksVisibleToTransaction.c)
 *     NtfsReleaseScbWithPaging @ 0x1C000F020 (NtfsReleaseScbWithPaging.c)
 *     NtfsHandlePagingFile @ 0x1C000F6B0 (NtfsHandlePagingFile.c)
 *     NtfsLookupLastNtfsMcbEntry @ 0x1C00101C4 (NtfsLookupLastNtfsMcbEntry.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0010AB8 (NtfsAcquireExclusiveScbEx.c)
 *     TxfIsCurrentHandleInTransaction @ 0x1C0017630 (TxfIsCurrentHandleInTransaction.c)
 *     __security_check_cookie @ 0x1C00272A0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memcmp @ 0x1C0027630 (memcmp.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040DC8 (NtfsAttachRepairInfoPriv.c)
 *     NtfsRemoveHashEntry @ 0x1C00A2E18 (NtfsRemoveHashEntry.c)
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x1C00A436C (NtfsBuildNormalizedNameWithTxfIsolation.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00B8A10 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1C00BCDD0 (NtfsOpenAttributeInExistingFile.c)
 *     NtfsCreateLcb @ 0x1C00C1D70 (NtfsCreateLcb.c)
 *     NtfsTeardownStructures @ 0x1C00C2740 (NtfsTeardownStructures.c)
 *     NtfsCreateFcb @ 0x1C00C3830 (NtfsCreateFcb.c)
 *     NtfsReleaseSharedResources @ 0x1C00C7DB0 (NtfsReleaseSharedResources.c)
 *     NtfsCheckValidAttributeAccess @ 0x1C00D07D0 (NtfsCheckValidAttributeAccess.c)
 *     NtfsBackoutFailedOpensPriv @ 0x1C00D6F40 (NtfsBackoutFailedOpensPriv.c)
 *     NtfsNameIsStillPresent @ 0x1C00D725C (NtfsNameIsStillPresent.c)
 *     NtfsCheckValidFileAccess @ 0x1C00D74F4 (NtfsCheckValidFileAccess.c)
 *     NtfsUpdateNormalizedName @ 0x1C00D7DA0 (NtfsUpdateNormalizedName.c)
 *     NtfsInsertPrefix @ 0x1C00D9F58 (NtfsInsertPrefix.c)
 *     NtfsInsertHashEntry @ 0x1C00DA0C0 (NtfsInsertHashEntry.c)
 *     NtfsEncryptionCreateCallback @ 0x1C00DA1F0 (NtfsEncryptionCreateCallback.c)
 *     NtfsUpdateScbFromMemory @ 0x1C00DA9B8 (NtfsUpdateScbFromMemory.c)
 *     NtfsEffectiveMode @ 0x1C00DB900 (NtfsEffectiveMode.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00DF250 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00E7864 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsUpdateAllInformation @ 0x1C00F641C (NtfsUpdateAllInformation.c)
 *     NtfsPrepareForCriticalIo @ 0x1C01448EC (NtfsPrepareForCriticalIo.c)
 *     TxfCheckOpenThroughDeletedComponent @ 0x1C01452DC (TxfCheckOpenThroughDeletedComponent.c)
 *     NtfsPreloadAllocationInternal @ 0x1C0173924 (NtfsPreloadAllocationInternal.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C0182894 (NtfsAttachCorruption_BadFRS.c)
 *     NtfsAttachCorruption_IndexEntry @ 0x1C018330C (NtfsAttachCorruption_IndexEntry.c)
 *     NtfsFixupQuota @ 0x1C01AC66C (NtfsFixupQuota.c)
 */

__int64 __fastcall NtfsOpenFile(
        __int64 a1,
        unsigned __int64 a2,
        __int64 a3,
        __int64 a4,
        PVOID *a5,
        const void **a6,
        _WORD *a7,
        unsigned int a8,
        _OWORD *a9,
        __int64 a10,
        __int64 *a11)
{
  __int64 v11; // r14
  __int64 v14; // rdi
  __int64 v15; // r12
  __int64 v16; // r10
  _OWORD *v17; // r15
  int v18; // r8d
  __int64 result; // rax
  bool v20; // si
  __int64 v21; // rbx
  unsigned __int8 v22; // si
  _DWORD *Fcb; // r10
  char v24; // si
  __int32 v25; // r12d
  signed __int32 v26; // ebx
  unsigned __int8 v27; // si
  _DWORD *v28; // rcx
  _DWORD *v29; // r12
  __int64 v30; // r14
  int v31; // r12d
  __int64 v32; // rax
  __int64 v33; // rcx
  __int64 v34; // rbx
  int v35; // eax
  __int64 v36; // rdx
  __int64 v37; // r8
  __int64 v38; // r12
  const void **v39; // r15
  __int64 Lcb; // rax
  __int64 v41; // r14
  __int64 v42; // rcx
  PVOID *v43; // rbx
  UNICODE_STRING *v44; // rcx
  int v45; // r9d
  int v46; // r15d
  int v47; // eax
  __int64 v48; // r12
  __int64 v49; // rdx
  const void **v50; // r15
  int v51; // r15d
  int v52; // r12d
  _DWORD *PoolWithTag; // rax
  __int64 v54; // rdx
  __int64 v55; // rcx
  _IRP *v56; // r15
  _OWORD *v57; // rax
  __int64 v58; // r14
  __int64 v59; // rax
  __int64 v60; // r14
  char v61; // al
  __int64 v62; // r10
  __int64 v63; // r15
  PVOID *v64; // r14
  __int64 v65; // r15
  __int64 v66; // r15
  int v67; // r9d
  __int64 v68; // r8
  __int64 v69; // rdx
  __int64 v70; // r8
  struct _FAST_MUTEX *v71; // r15
  __int64 v72; // rcx
  int v73; // eax
  __int64 v74; // r9
  char v75; // [rsp+88h] [rbp-218h]
  __int64 v76; // [rsp+A0h] [rbp-200h]
  unsigned __int8 v77; // [rsp+B8h] [rbp-1E8h]
  __int64 v78; // [rsp+C0h] [rbp-1E0h]
  int v79; // [rsp+C8h] [rbp-1D8h]
  char v80; // [rsp+CCh] [rbp-1D4h]
  char v81[3]; // [rsp+CDh] [rbp-1D3h] BYREF
  _DWORD *v82; // [rsp+D0h] [rbp-1D0h]
  __int64 v83; // [rsp+D8h] [rbp-1C8h]
  int v84; // [rsp+E0h] [rbp-1C0h] BYREF
  PKGUARDED_MUTEX Mutex; // [rsp+E8h] [rbp-1B8h]
  TABLE_SEARCH_RESULT SearchResult; // [rsp+F4h] [rbp-1ACh] BYREF
  __int64 v87; // [rsp+F8h] [rbp-1A8h] BYREF
  _IRP *v88; // [rsp+100h] [rbp-1A0h]
  const void **v89; // [rsp+108h] [rbp-198h]
  int v90; // [rsp+110h] [rbp-190h]
  PVOID *v91; // [rsp+118h] [rbp-188h]
  _OWORD *v92; // [rsp+120h] [rbp-180h]
  __int64 v93; // [rsp+128h] [rbp-178h]
  _DWORD *v94; // [rsp+130h] [rbp-170h]
  __int64 *v95; // [rsp+138h] [rbp-168h]
  __int64 v96; // [rsp+140h] [rbp-160h]
  __int64 v97; // [rsp+148h] [rbp-158h]
  __int64 v98; // [rsp+150h] [rbp-150h]
  _DWORD *v99; // [rsp+158h] [rbp-148h]
  __int64 v100; // [rsp+160h] [rbp-140h]
  __int64 v101; // [rsp+168h] [rbp-138h]
  int v102; // [rsp+170h] [rbp-130h]
  __int64 v103; // [rsp+178h] [rbp-128h]
  LONGLONG v104; // [rsp+180h] [rbp-120h] BYREF
  __int64 v105; // [rsp+188h] [rbp-118h] BYREF
  __int64 v106; // [rsp+190h] [rbp-110h]
  const void **v107; // [rsp+198h] [rbp-108h]
  char v108; // [rsp+1A0h] [rbp-100h]
  const void *v109[2]; // [rsp+1A8h] [rbp-F8h] BYREF
  __int64 v110[3]; // [rsp+1B8h] [rbp-E8h] BYREF
  char v111; // [rsp+1D0h] [rbp-D0h]
  LONGLONG v112; // [rsp+1D8h] [rbp-C8h] BYREF
  __int64 v113[5]; // [rsp+1E0h] [rbp-C0h] BYREF
  _OWORD v114[4]; // [rsp+208h] [rbp-98h] BYREF
  int v115; // [rsp+248h] [rbp-58h]

  v11 = a4;
  v83 = a3;
  v88 = (_IRP *)a2;
  v100 = a1;
  v103 = a3;
  v93 = a4;
  v91 = a5;
  v89 = a6;
  v87 = (__int64)a7;
  v14 = a10;
  v101 = a10;
  v95 = a11;
  v84 = 0;
  v15 = *(_QWORD *)(a3 + 176);
  v98 = v15;
  v96 = v15;
  v94 = 0LL;
  v81[0] = 0;
  SearchResult = TableEmptyTree;
  v16 = *(_QWORD *)(a10 + 176);
  v90 = *(unsigned __int8 *)(v16 + 19);
  v17 = (_OWORD *)(a4 + 16);
  v92 = (_OWORD *)(a4 + 16);
  v18 = *(_DWORD *)(a10 + 160);
  if ( (v18 & 1) != 0 )
    v84 = 0x20000;
  if ( *(_WORD *)(a4 + 4)
    || (a2 = *(__int64 *)(*(_QWORD *)(v15 + 48) + 32LL) >> *(_BYTE *)(v15 + 484),
        (*(_QWORD *)a4 & 0xFFFFFFFFFFFFuLL) >= a2) )
  {
    NtfsAttachCorruption_IndexEntry(a1, a2, 663208, (int)a7, a3, *(_WORD *)(a4 + 10), (void *)(a4 + 16));
    NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x171000A1EA8LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 663208LL);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a3 + 168) + 8, *(_QWORD *)(a3 + 168), 663208LL);
  }
  if ( *(_DWORD *)a4 != 3 )
  {
    result = NtfsCheckValidAttributeAccess(
               0xFFFFFFFFFFFFLL,
               v16,
               v15,
               a4 + 24,
               (PCUNICODE_STRING *)&v87,
               &a8,
               v18,
               &v84,
               v81);
    if ( (int)result < 0 )
      return result;
    v20 = (*(_DWORD *)(v11 + 72) & 0x10000000) != 0;
    v21 = *(_QWORD *)v11;
    v80 = *(_BYTE *)(v11 + 81);
    Mutex = (PKGUARDED_MUTEX)(v15 + 624);
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v15 + 624));
    v22 = (16 * v20) | 1;
    Fcb = NtfsCreateFcb(
            a1,
            v15,
            0LL,
            v21,
            ((*(_BYTE *)(*(_QWORD *)(v14 + 176) + 2LL) & 2) != 0) | (unsigned __int8)((v22 >> 3) & 2),
            (char *)&SearchResult);
    v78 = (__int64)Fcb;
    v99 = Fcb + 7;
    ++Fcb[7];
    v24 = v22 | 0x20;
    v25 = SearchResult & 1;
    if ( (SearchResult & 1) != 0 )
    {
      *v95 = 0LL;
      *(_QWORD *)(v14 + 104) = *(_QWORD *)(v14 + 112);
      *(_QWORD *)(v14 + 112) = Fcb;
    }
    else
    {
      v94 = Fcb;
    }
    v26 = 0;
    v79 = 0;
    v82 = Fcb + 1;
    if ( (Fcb[1] & 0x100) == 0 || (*(_DWORD *)(*(_QWORD *)(v83 + 168) + 4LL) & 0x100) != 0 && (Fcb[1] & 0x8000) == 0 )
    {
      if ( !(unsigned __int8)NtfsAcquireFcbWithPaging(a1, (__int64)Fcb, 0LL, 2) )
      {
        v63 = v83;
        ++*(_DWORD *)(*(_QWORD *)(v83 + 168) + 28LL);
        _InterlockedIncrement((volatile signed __int32 *)(v63 + 192));
        if ( *(_QWORD *)(v78 + 104) )
          *(_DWORD *)(a1 + 4) |= 0x10000u;
        KeReleaseGuardedMutex(Mutex);
        v114[0] = *v92;
        v114[1] = v92[1];
        v114[2] = v92[2];
        v114[3] = v92[3];
        v115 = *((_DWORD *)v92 + 16);
        v92 = v114;
        v64 = v91;
        if ( *v91 )
        {
          CcUnpinData(*v91);
          *v64 = 0LL;
        }
        v93 = 0LL;
        NtfsReleaseScbWithPaging(a1, v63);
        *(_DWORD *)(v14 + 160) &= ~0x400u;
        NtfsAcquireFcbWithPaging(a1, v78, 0LL, 0);
        if ( (*v82 & 0x20000) != 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 663397LL);
          v79 = -1073741790;
        }
        else if ( (*v82 & 0x100) != 0
               && ((*(_DWORD *)(*(_QWORD *)(v63 + 168) + 4LL) & 0x100) == 0 || (*v82 & 0x8000) != 0)
               || v90 == 1
               || v90 == 2 && !*(_WORD *)v87 )
        {
          NtfsAcquireSharedFcb(a1, *(_QWORD *)(v63 + 168), v63, 0);
          *(_DWORD *)(v14 + 160) |= 0x400u;
        }
        else
        {
          NtfsAcquireExclusiveScbEx((_QWORD *)a1, v63, 0);
        }
        KeAcquireGuardedMutex(Mutex);
        _InterlockedDecrement((volatile signed __int32 *)(v63 + 192));
        --*(_DWORD *)(*(_QWORD *)(v63 + 168) + 28LL);
        v26 = v79;
        v24 = v24 & 0xFA | 5;
        v17 = v92;
        v11 = v93;
      }
    }
    else
    {
      KeReleaseGuardedMutex(Mutex);
      NtfsAcquireFcbWithPaging(a1, v78, 0LL, 8);
      KeAcquireGuardedMutex(Mutex);
      v24 = v24 & 0xFE | 1;
    }
    --*v99;
    KeReleaseGuardedMutex(Mutex);
    v27 = v24 & 0xDE;
    v77 = v27;
    v28 = v82;
    if ( (*v82 & 1) != 0 )
    {
      v26 = -1073741533;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000123, 663450LL);
        v28 = v82;
      }
      v17 = v92;
      v11 = v93;
    }
    if ( (*v28 & 0x80u) != 0 )
    {
      v26 = -1073741202;
      if ( NtfsStatusDebugFlags )
      {
        v68 = 663455LL;
LABEL_164:
        NtfsStatusTraceAndDebugInternal(0LL, v26, v68);
      }
    }
    else
    {
      if ( v26 < 0 )
        goto LABEL_82;
      *(_DWORD *)(a1 + 4) |= 0x20000000u;
      if ( ((v27 >> 2) & ((*(_DWORD *)(v14 + 160) & 0x100000) == 0)) != 0 )
      {
        LODWORD(v110[0]) = 1;
        v110[1] = v83;
        v110[2] = (__int64)v89;
        v111 = v80;
        if ( !NtfsNameIsStillPresent(
                a1,
                v78,
                v89,
                (_DWORD *)(*(_QWORD *)(v83 + 168) + 8LL),
                *((unsigned __int8 *)v17 + 65),
                (__int64)v110) )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC00000D8, 663501LL);
          NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 663501LL);
        }
      }
      if ( v25 )
      {
        v26 = NtfsHandlePagingFile(a1, (__int64)v88, v78);
        if ( v26 < 0 )
          goto LABEL_82;
      }
      v29 = v82;
      if ( (*v82 & 0x20100) != 0 && *(_DWORD *)(v78 + 8) != 3 )
      {
        v61 = NtfsEffectiveMode(v88);
        if ( !NtfsCheckValidFileAccess(v62, *(_QWORD *)(v14 + 176), v61, &v84) )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 663549LL);
          v26 = -1073741790;
          goto LABEL_83;
        }
      }
      if ( (*v29 & 8) != 0 )
      {
        v30 = v78;
      }
      else
      {
        if ( (v27 & 4) != 0 )
        {
          LODWORD(v105) = 1;
          v106 = v83;
          v107 = v89;
          v108 = v80;
        }
        else
        {
          LODWORD(v105) = 8;
          v106 = v83;
          v107 = (const void **)v11;
        }
        v30 = v78;
        v27 ^= (v27 ^ (8 * NtfsUpdateFcbInfoFromDisk(a1, 1, 0, v78, (__int64)&v105, (__int64)v113))) & 8;
        v77 = v27;
        *(_QWORD *)(v78 + 136) = *((_QWORD *)v17 + 4);
        if ( (*(_DWORD *)(*(_QWORD *)(v78 + 88) + 4464LL) & 0x10) != 0 )
          NtfsFixupQuota(a1, v78);
        if ( *(_DWORD *)(a1 + 20) )
        {
          NtfsCheckpointCurrentTransaction(a1);
          if ( *(_WORD *)(a1 + 26) )
            NtfsReleaseSharedResources(a1, v69, v70);
        }
      }
      if ( (((SearchResult & 1) != 0) & (v27 >> 2)) != 0
        && !(unsigned int)TxfLinksVisibleToTransaction(a1, v30, *(_QWORD *)(v14 + 184), 0LL, 0) )
      {
        v26 = -1073741738;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000056, 663620LL);
        v27 = v77;
        goto LABEL_83;
      }
      v31 = *(_DWORD *)(v30 + 168);
      v102 = v31;
      v32 = *((_QWORD *)v17 + 1);
      v33 = *(_QWORD *)(v30 + 112) - v32;
      if ( !v33 )
      {
        v33 = *(_QWORD *)(v30 + 120) - *((_QWORD *)v17 + 2);
        if ( !v33 )
          v33 = *(_QWORD *)(v30 + 128) - *((_QWORD *)v17 + 3);
      }
      if ( v33 )
      {
        v27 |= 2u;
        v77 = v27;
        if ( *(_QWORD *)(v30 + 112) != v32 )
          *(_DWORD *)(v30 + 168) = v31 | 0x40;
        if ( *(_QWORD *)(v30 + 120) != *((_QWORD *)v17 + 2) )
          *(_DWORD *)(v30 + 168) |= 0x10u;
        if ( *(_QWORD *)(v30 + 128) != *((_QWORD *)v17 + 3) )
          *(_DWORD *)(v30 + 168) |= 0x80000000;
      }
      if ( !memcmp((const void *)(v30 + 144), (char *)v17 + 40, 0x16uLL) )
      {
        v34 = v78;
      }
      else
      {
        v27 |= 2u;
        v77 = v27;
        v34 = v78;
        if ( *(_QWORD *)(v30 + 144) != *((_QWORD *)v17 + 5) )
          *(_DWORD *)(v78 + 168) |= 0x40000000u;
        if ( *(_QWORD *)(v78 + 152) != *((_QWORD *)v17 + 6) )
          *(_DWORD *)(v78 + 168) |= 8u;
        if ( *(_DWORD *)(v78 + 160) != *((_DWORD *)v17 + 14) )
          *(_DWORD *)(v78 + 168) |= 4u;
        if ( *(_WORD *)(v78 + 164) != *((_WORD *)v17 + 30) )
          *(_DWORD *)(v78 + 168) |= 0x80u;
      }
      v35 = *(_DWORD *)(v34 + 168);
      if ( v35 != v31 )
        *(_DWORD *)(v34 + 168) = v35 | 0x10000000;
      v36 = *(_QWORD *)(v34 + 136);
      v37 = *(_QWORD *)(v34 + 176);
      if ( v36 + NtfsLastAccess < v37 || v37 < v36 )
      {
        *(_DWORD *)(v34 + 168) |= 0x20u;
        v27 |= 2u;
        v77 = v27;
      }
      v38 = v83;
      if ( (*(_DWORD *)(v14 + 160) & 0x100000) != 0 )
      {
        LOWORD(v109[0]) = 2 * *((unsigned __int8 *)v17 + 64);
        v109[1] = (char *)v17 + 66;
        Lcb = NtfsCreateLcb(a1, v83, v34, v109, *((_BYTE *)v17 + 65), 0LL);
        v39 = v89;
      }
      else
      {
        v75 = *((_BYTE *)v17 + 65);
        v39 = v89;
        Lcb = NtfsCreateLcb(a1, v83, v34, v89, v75, 0LL);
      }
      v97 = Lcb;
      v41 = Lcb;
      v94 = 0LL;
      *v95 = Lcb;
      *(_QWORD *)(v14 + 112) = v34;
      v42 = *(_QWORD *)(Lcb + 24);
      if ( v42 )
      {
        FsRtlAcquireHeaderMutex(v42 + 104, v42 + 144);
        ++*(_DWORD *)(v41 + 192);
        FsRtlReleaseHeaderMutex(*(_QWORD *)(v41 + 24) + 104LL, *(_QWORD *)(v41 + 24) + 144LL);
        *(_QWORD *)(v14 + 136) = v41;
      }
      v89 = (const void **)(v41 + 4);
      if ( (*(_DWORD *)(v41 + 4) & 1) == 0
        && ((*(_BYTE *)(*(_QWORD *)(v41 + 208) + 65LL) & 3) == 0
         || (*(_DWORD *)(*(_QWORD *)(v41 + 40) + 4LL) & 0x20) == 0)
        && *(_WORD *)(v34 + 172)
        || (unsigned __int8)TxfCheckOpenThroughDeletedComponent(a1, v14, v34) )
      {
        if ( (*(_DWORD *)(a1 + 396) & 0x80008) == 0
          && *(int *)(*(_QWORD *)(v38 + 168) + 160LL) < 0
          && (*(_DWORD *)(v14 + 160) & 0x100000) == 0
          && !(unsigned int)TxfLinksVisibleToTransaction(a1, v34, *(_QWORD *)(v14 + 184), 0LL, 0) )
        {
          if ( _InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)(v34 + 280) + 132LL), 4, 4) )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 663799LL);
            v26 = -1073741790;
            goto LABEL_166;
          }
          v41 = v97;
          v27 = v77;
        }
        v43 = v91;
        if ( *v91 )
        {
          CcUnpinData(*v91);
          *v43 = 0LL;
        }
        v93 = 0LL;
        if ( v90 == 1 || (v44 = (UNICODE_STRING *)v87, v90 == 2) && !*(_WORD *)v87 )
        {
          v29 = v82;
          if ( (*v82 & 0x100) == 0 || (*(_DWORD *)(*(_QWORD *)(v83 + 168) + 4LL) & 0x100) != 0 && (*v82 & 0x8000) == 0 )
          {
            NtfsReleaseScbWithPaging(a1, v83);
            *(_DWORD *)(v14 + 160) &= ~0x400u;
          }
          v44 = (UNICODE_STRING *)v87;
        }
        else
        {
          v29 = v82;
        }
        if ( (*(_DWORD *)(v14 + 160) & 0x40) != 0 )
          v45 = 0;
        else
          v45 = *(unsigned __int16 *)(v14 + 16) - *(unsigned __int16 *)v39;
        v46 = v84;
        v47 = NtfsOpenAttributeInExistingFile(a1, v88, v41, v45, v44, a8, v84, v14);
        v26 = v47;
        *(_DWORD *)(a1 + 4) &= ~0x20000000u;
        if ( v47 <= -1 || (unsigned int)(v47 - 259) <= 1 || v47 == 871 )
          goto LABEL_83;
        v48 = *(_QWORD *)(v14 + 120);
        v91 = (PVOID *)v48;
        if ( *(_WORD *)v48 == 1795 && !*(_WORD *)(v48 + 632) )
        {
          if ( *(_WORD *)(v83 + 632) )
            NtfsUpdateNormalizedName(a1, v83, v48, *(unsigned __int8 **)(v41 + 208), 0);
          else
            NtfsBuildNormalizedNameWithTxfIsolation(a1, *(_QWORD *)(v48 + 168), v48, 0, 0LL, 0LL, (_OWORD *)(v48 + 632));
        }
        v49 = *(_QWORD *)(v41 + 40);
        if ( (*(_DWORD *)(v49 + 4) & 0x20100) == 0 && (*(_DWORD *)(v14 + 160) & 0x300000) == 0 )
        {
          if ( *(_DWORD *)(v14 + 92) && (v46 & 0x20000) == 0 && (*(_BYTE *)(*(_QWORD *)(v41 + 208) + 65LL) & 3) != 2 )
          {
            v50 = v89;
            if ( (*(_BYTE *)v89 & 0x20) != 0 )
            {
              NtfsRemoveHashEntry((_DWORD *)(*(_QWORD *)(v49 + 88) + 4984LL), *(unsigned int *)(v41 + 200), v41);
              *(_DWORD *)(v41 + 200) = 0;
              *(_DWORD *)v50 &= ~0x20u;
            }
            v51 = *(_DWORD *)(v14 + 88);
            v52 = *(_DWORD *)(v14 + 92);
            PoolWithTag = ExAllocatePoolWithTag(PagedPool, 0x18uLL, 0x3066744Eu);
            if ( PoolWithTag )
            {
              PoolWithTag[4] = v51;
              PoolWithTag[5] = v52;
              *((_QWORD *)PoolWithTag + 1) = v41;
              NtfsInsertHashEntry(v98 + 4984, v54, PoolWithTag);
              *(_DWORD *)(v41 + 200) = v51;
              *(_DWORD *)v89 |= 0x20u;
            }
            v48 = (__int64)v91;
          }
          NtfsInsertPrefix(v41, *(unsigned int *)(v14 + 160));
        }
        if ( !v81[0] )
        {
          if ( (*(_DWORD *)(v48 + 184) & 0x20) == 0 )
          {
            if ( (v27 & 8) == 0 || a8 != 128 || *(_WORD *)v87 || (*(_DWORD *)(a1 + 4) & 4) != 0 )
              NtfsUpdateScbFromAttribute(a1);
            else
              NtfsUpdateScbFromMemory(a1, v48, v113);
          }
          v55 = *(_QWORD *)(v14 + 176);
          if ( (*(_DWORD *)(v55 + 16) & 8) == 0 )
            *(_DWORD *)(*(_QWORD *)(v55 + 48) + 80LL) |= 0x40u;
        }
        if ( (*v82 & 4) != 0 && (v65 = *(_QWORD *)(v48 + 24)) != 0 && (*(_DWORD *)(v48 + 184) & 8) == 0 )
        {
          v66 = v65 >> *(_DWORD *)(*(_QWORD *)(v48 + 176) + 480LL);
          NtfsPreloadAllocationInternal(a1, v48, 0, 0, v66, 0LL);
          if ( !NtfsLookupLastNtfsMcbEntry(v48 + 384, &v104, &v112) || v104 + 1 != v66 )
          {
            NtfsAttachCorruption_BadFRS(a1, 2, 664020, v67, v78 + 8, v78);
            NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x68000A21D4LL);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 664020LL);
            NtfsRaiseStatusInternal(a1, -1073741566, v78 + 8, v78, 664020LL);
          }
          v56 = v88;
          NtfsPrepareForCriticalIo(a1, v88, v48, 0LL, *(_QWORD *)(v98 + 7800), 3);
        }
        else
        {
          v56 = v88;
        }
        v57 = a9;
        *(_OWORD *)(v41 + 168) = *a9;
        *(_QWORD *)(v41 + 184) = *((_QWORD *)v57 + 2);
        if ( *(_QWORD *)(v14 + 152) )
        {
          if ( (*(_WORD *)(*(_QWORD *)(v14 + 120) + 444LL) & 0x4000) != 0
            && TxfIsCurrentHandleInTransaction(a1, *(_QWORD *)(v14 + 128)) )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 0xC019003E, 664083LL);
            NtfsRaiseStatusInternal(a1, -1072103362, 0, 0, 664083LL);
          }
          v58 = v83;
        }
        else
        {
          v58 = v83;
          NtfsEncryptionCreateCallback(
            a1,
            (_DWORD)v56,
            *(_QWORD *)(v14 + 120),
            *(_QWORD *)(v14 + 128),
            *(_QWORD *)(v83 + 168),
            v14,
            0);
        }
        if ( (v27 & 2) != 0 || (v59 = *((_QWORD *)v56 + 7), (v59 & 0xFFFFFFFFFFFFFFFCuLL) == 0) && v59 != 1 )
        {
          v29 = v82;
          if ( (*v82 & 0x100) == 0 || *(_DWORD *)(*(_QWORD *)(v58 + 168) + 8LL) != 5 )
          {
            if ( (*(_DWORD *)(v14 + 160) & 0x400) != 0 )
            {
              NtfsReleaseFcb(a1, *(_QWORD *)(v58 + 168));
              *(_DWORD *)(v14 + 160) &= ~0x400u;
            }
            v76 = v58;
            v60 = v78;
            NtfsUpdateAllInformation(a1, *(_QWORD *)(v14 + 120), *(_QWORD *)(v14 + 128), *v95, v76);
            goto LABEL_193;
          }
LABEL_83:
          v60 = v78;
LABEL_193:
          if ( v26 != 871 )
            *(_DWORD *)(a1 + 4) &= ~0x20000000u;
          v71 = Mutex;
          if ( (v27 & 0x20) != 0 )
          {
            if ( (v27 & 1) == 0 )
            {
              KeAcquireGuardedMutex(Mutex);
              v27 |= 1u;
            }
            --*v99;
          }
          if ( (v27 & 1) != 0 )
            KeReleaseGuardedMutex(v71);
          if ( v26 != 871 && v26 != 259 )
          {
            v72 = *(_QWORD *)(v14 + 136);
            if ( v72 )
            {
              FsRtlAcquireHeaderMutex(*(_QWORD *)(v72 + 24) + 104LL, *(_QWORD *)(v72 + 24) + 144LL);
              --*(_DWORD *)(*(_QWORD *)(v14 + 136) + 192LL);
              FsRtlReleaseHeaderMutex(
                *(_QWORD *)(*(_QWORD *)(v14 + 136) + 24LL) + 104LL,
                *(_QWORD *)(*(_QWORD *)(v14 + 136) + 24LL) + 144LL);
              *(_QWORD *)(v14 + 136) = 0LL;
            }
          }
          if ( v26 < 0 )
          {
            v73 = *(_DWORD *)(v14 + 196);
            if ( v73 )
            {
              *(_DWORD *)(v60 + 160) ^= v73;
              if ( (*v29 & 8) != 0 )
                *v29 |= 0x10u;
            }
            *(_DWORD *)(v14 + 196) = 0;
            v74 = *(_QWORD *)(v14 + 120);
            if ( v74 && *(_QWORD *)(v14 + 128) )
              NtfsBackoutFailedOpensPriv(
                a1,
                *(_QWORD *)(*(_QWORD *)(v14 + 176) + 48LL),
                v60,
                v74,
                (__int64 *)(v14 + 128));
          }
          if ( v94 && v26 != 259 && v26 != 871 )
            NtfsTeardownStructures(a1, v60, 0LL, *(_DWORD *)(a1 + 20) != 0, 0LL);
          return (unsigned int)v26;
        }
LABEL_82:
        v29 = v82;
        goto LABEL_83;
      }
      v26 = -1073741738;
      if ( NtfsStatusDebugFlags )
      {
        v68 = 663773LL;
        goto LABEL_164;
      }
    }
LABEL_166:
    v27 = v77;
    goto LABEL_82;
  }
  if ( !*a7 && (v18 & 0x8000) == 0 )
  {
    *(_DWORD *)(a1 + 8) |= 0x300u;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC00000D8, 663231LL);
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 663231LL);
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 663224LL);
  return 3221225485LL;
}
