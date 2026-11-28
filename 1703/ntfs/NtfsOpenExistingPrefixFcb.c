/*
 * XREFs of NtfsOpenExistingPrefixFcb @ 0x1C00F2F80
 * Callers:
 *     NtfsFindStartingNode @ 0x1C00C6F30 (NtfsFindStartingNode.c)
 * Callees:
 *     TxfIsCurrentHandleInTransaction @ 0x1C00050FC (TxfIsCurrentHandleInTransaction.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0008024 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseFcb @ 0x1C000AEC0 (NtfsReleaseFcb.c)
 *     NtfsLookupLastNtfsMcbEntry @ 0x1C0012C30 (NtfsLookupLastNtfsMcbEntry.c)
 *     NtfsHandlePagingFile @ 0x1C0013A38 (NtfsHandlePagingFile.c)
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0043800 (NtfsAttachRepairInfoPriv.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00A48E0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00BA730 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsUpdateNormalizedName @ 0x1C00BDDC0 (NtfsUpdateNormalizedName.c)
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x1C00BF524 (NtfsBuildNormalizedNameWithTxfIsolation.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00BF7F0 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsReleaseSharedResources @ 0x1C00CD6C0 (NtfsReleaseSharedResources.c)
 *     NtfsPreloadAllocation @ 0x1C00D1094 (NtfsPreloadAllocation.c)
 *     NtfsRemoveHashEntry @ 0x1C00EED8C (NtfsRemoveHashEntry.c)
 *     NtfsCheckValidFileAccess @ 0x1C00EEF48 (NtfsCheckValidFileAccess.c)
 *     NtfsUpdateAllInformation @ 0x1C00EF048 (NtfsUpdateAllInformation.c)
 *     NtfsInsertPrefixHashEntry @ 0x1C00EFAAC (NtfsInsertPrefixHashEntry.c)
 *     NtfsUpdateScbFromMemory @ 0x1C00F09C4 (NtfsUpdateScbFromMemory.c)
 *     NtfsEncryptionCreateCallback @ 0x1C00F2780 (NtfsEncryptionCreateCallback.c)
 *     NtfsCheckValidAttributeAccess @ 0x1C00F37D0 (NtfsCheckValidAttributeAccess.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1C00F3DF0 (NtfsOpenAttributeInExistingFile.c)
 *     NtfsEffectiveMode @ 0x1C00F9040 (NtfsEffectiveMode.c)
 *     NtfsPrepareForUpdateDuplicate @ 0x1C00FCC30 (NtfsPrepareForUpdateDuplicate.c)
 *     NtfsBackoutFailedOpensPriv @ 0x1C010DBE8 (NtfsBackoutFailedOpensPriv.c)
 *     NtfsPrepareForCriticalIo @ 0x1C013E15C (NtfsPrepareForCriticalIo.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C01A2124 (NtfsAttachCorruption_BadFRS.c)
 *     NtfsFixupQuota @ 0x1C01CAC18 (NtfsFixupQuota.c)
 */

__int64 __fastcall NtfsOpenExistingPrefixFcb(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        _WORD *a5,
        int a6,
        __int64 a7)
{
  __int64 v7; // rsi
  __int64 v10; // rbx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 result; // rax
  __int64 v14; // r8
  __int64 v15; // r10
  int v16; // r15d
  __int64 v17; // rcx
  int v18; // edi
  __int64 v19; // r8
  __int64 v20; // r9
  int v21; // eax
  _WORD *v22; // r15
  int v23; // eax
  int v24; // r9d
  __int64 v25; // r12
  __int64 v26; // rcx
  char v27; // r15
  __int64 v28; // rax
  __int64 v29; // r12
  __int64 v30; // rax
  __int64 v31; // rax
  __int64 v32; // r15
  LONGLONG v33; // r15
  int v34; // r9d
  __int64 v35; // rdx
  __int64 v36; // rdx
  __int64 v37; // r8
  __int64 v39; // rcx
  __int64 v40; // rax
  int v41; // ecx
  __int64 v42; // r8
  char v43; // al
  __int64 v44; // r10
  __int64 v45; // rcx
  int v46; // eax
  char updated; // [rsp+A8h] [rbp-88h]
  char v48; // [rsp+A9h] [rbp-87h] BYREF
  char v49; // [rsp+AAh] [rbp-86h]
  int v50; // [rsp+ACh] [rbp-84h] BYREF
  int v51; // [rsp+B0h] [rbp-80h]
  __int64 v52; // [rsp+B8h] [rbp-78h] BYREF
  int v53; // [rsp+C0h] [rbp-70h]
  LONGLONG v54; // [rsp+C8h] [rbp-68h] BYREF
  LONGLONG v55; // [rsp+D0h] [rbp-60h] BYREF
  _BYTE v56[48]; // [rsp+D8h] [rbp-58h] BYREF
  __int64 v57; // [rsp+148h] [rbp+18h] BYREF

  v57 = a3;
  v7 = a3;
  updated = 0;
  v52 = 0LL;
  v10 = a7;
  v11 = *(_QWORD *)(a7 + 112);
  if ( (*(_DWORD *)(v11 + 4) & 0x80u) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 662736LL);
    return 3221226094LL;
  }
  else
  {
    if ( (*(_DWORD *)(a7 + 172) & 1) != 0 )
      v50 = 0x20000;
    else
      v50 = 0;
    if ( *(int *)(v11 + 160) < 0 )
    {
      v11 = *(_QWORD *)(v11 + 288);
      if ( _InterlockedCompareExchange((volatile signed __int32 *)(v11 + 132), 4, 4)
        && (*(_DWORD *)(a1 + 396) & 0x80008) == 0 )
      {
        if ( NtfsStatusDebugFlags )
        {
          v42 = 662756LL;
LABEL_122:
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, v42);
        }
        return 3221225506LL;
      }
      v7 = v57;
    }
    v12 = *(_QWORD *)(v10 + 112);
    if ( *(_DWORD *)(v12 + 8) == 3 )
    {
      if ( !*a5 && (*(_DWORD *)(v10 + 172) & 0x8000) == 0 )
      {
        *(_DWORD *)(a1 + 8) |= 0x300u;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC00000D8, 662778LL);
        NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 662778LL);
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 662772LL);
      return 3221225485LL;
    }
    else
    {
      if ( v7 )
        v52 = *(_QWORD *)(v7 + 24);
      result = NtfsCheckValidAttributeAccess(
                 v11,
                 *(_QWORD *)(v10 + 192),
                 *(_QWORD *)(v12 + 88),
                 (int)v12 + 112,
                 (__int64)&a5,
                 (__int64)&a6,
                 *(_DWORD *)(v10 + 172),
                 (__int64)&v50,
                 (__int64)&v48);
      v51 = result;
      if ( (int)result >= 0 )
      {
        v15 = *(_QWORD *)(v10 + 112);
        if ( (*(_DWORD *)(v15 + 4) & 0x20100) != 0 && *(_DWORD *)(v15 + 8) != 3 )
        {
          v43 = NtfsEffectiveMode(a2);
          if ( !NtfsCheckValidFileAccess(v44, *(_QWORD *)(v10 + 192), v43, &v50) )
          {
            if ( NtfsStatusDebugFlags )
            {
              v42 = 662811LL;
              goto LABEL_122;
            }
            return 3221225506LL;
          }
        }
        v16 = *(unsigned __int8 *)(*(_QWORD *)(v10 + 192) + 19LL);
        v53 = v16;
        if ( v7 )
        {
          v17 = *(_QWORD *)(v7 + 24);
          if ( v17 )
          {
            FsRtlAcquireHeaderMutex(v17 + 104, v17 + 144, v14);
            ++*(_DWORD *)(v7 + 192);
            FsRtlReleaseHeaderMutex(*(_QWORD *)(v7 + 24) + 104LL, *(_QWORD *)(v7 + 24) + 144LL);
            *(_QWORD *)(v10 + 136) = v7;
          }
        }
        v18 = NtfsHandlePagingFile(a1, a2, *(_QWORD *)(v10 + 112));
        v51 = v18;
        if ( v18 < 0 )
          goto LABEL_86;
        v20 = *(_QWORD *)(v10 + 112);
        v21 = *(_DWORD *)(v20 + 4);
        if ( (v21 & 0x10000) != 0 )
        {
          *(_DWORD *)(a1 + 8) |= 0x200000u;
          KeClearEvent(&NtfsEncryptionPendingEvent);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC00000D8, 662874LL);
          NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 662874LL);
        }
        if ( (v21 & 8) == 0 )
        {
          updated = NtfsUpdateFcbInfoFromDisk(a1, 1, 0, v20, 0LL, (__int64)v56);
          v35 = *(_QWORD *)(v10 + 112);
          if ( (*(_DWORD *)(*(_QWORD *)(v35 + 88) + 4512LL) & 0x10) != 0 )
            NtfsFixupQuota(a1, v35);
        }
        if ( *(_DWORD *)(a1 + 20) )
        {
          NtfsCheckpointCurrentTransaction(a1);
          if ( *(_WORD *)(a1 + 26) )
            NtfsReleaseSharedResources(a1, v36, v37);
        }
        if ( (v16 & 0xFFFFFFFA) != 0 || v16 == 1 )
        {
          v22 = a5;
          if ( !*a5 || (unsigned int)(v53 - 2) > 1 )
          {
LABEL_19:
            v23 = NtfsOpenAttributeInExistingFile((PVOID)a1, (__int64)v22, a6, v50, v10);
            v18 = v23;
            v51 = v23;
            if ( v23 > -1 && (unsigned int)(v23 - 259) > 1 && v23 != 871 )
            {
              v25 = *(_QWORD *)(v10 + 120);
              if ( *(_WORD *)v25 == 1795 && !*(_WORD *)(v25 + 632) )
              {
                if ( v52 && *(_WORD *)(v52 + 632) )
                  NtfsUpdateNormalizedName(a1, v52, v25, 0LL, 0);
                else
                  NtfsBuildNormalizedNameWithTxfIsolation(
                    a1,
                    *(_QWORD *)(v25 + 168),
                    v25,
                    0,
                    0LL,
                    0LL,
                    (_OWORD *)(v25 + 632));
              }
              if ( !v48 )
              {
                if ( (*(_DWORD *)(v25 + 184) & 0x20) == 0 )
                {
                  if ( !updated || a6 != 128 || *v22 || (*(_DWORD *)(a1 + 4) & 4) != 0 )
                    NtfsUpdateScbFromAttribute(a1, v25, 0LL, v24);
                  else
                    NtfsUpdateScbFromMemory(v25, (__int64)v56);
                }
                v26 = *(_QWORD *)(v10 + 192);
                if ( (*(_DWORD *)(v26 + 16) & 8) == 0 )
                  *(_DWORD *)(*(_QWORD *)(v26 + 48) + 80LL) |= 0x40u;
              }
              if ( (*(_DWORD *)(*(_QWORD *)(v10 + 112) + 4LL) & 4) != 0 )
              {
                v32 = *(_QWORD *)(v25 + 24);
                if ( v32 )
                {
                  if ( (*(_DWORD *)(v25 + 184) & 8) == 0 )
                  {
                    v33 = v32 >> *(_DWORD *)(*(_QWORD *)(v25 + 176) + 480LL);
                    NtfsPreloadAllocation(a1, v25, 0LL, v33);
                    if ( !NtfsLookupLastNtfsMcbEntry(v25 + 384, &v54, &v55) || v54 + 1 != v33 )
                    {
                      NtfsAttachCorruption_BadFRS(
                        a1,
                        2,
                        663066,
                        v34,
                        *(_QWORD *)(v25 + 168) + 8LL,
                        *(_QWORD *)(v10 + 112));
                      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x66000A1E1ALL);
                      if ( NtfsStatusDebugFlags )
                        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 663066LL);
                      NtfsRaiseStatusInternal(
                        a1,
                        -1073741566,
                        *(_QWORD *)(v25 + 168) + 8,
                        *(_QWORD *)(v10 + 112),
                        663066LL);
                    }
                    NtfsPrepareForCriticalIo(a1, a2, v25, 0LL, *(_QWORD *)(*(_QWORD *)(v25 + 176) + 7848LL), 3);
                  }
                }
              }
              if ( *(_QWORD *)(v10 + 152) )
              {
                if ( (*(_WORD *)(*(_QWORD *)(v10 + 120) + 444LL) & 0x4000) != 0 )
                {
                  if ( TxfIsCurrentHandleInTransaction(a1, *(_QWORD *)(v10 + 128)) )
                  {
                    if ( NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(a1, 0xC019003E, 663137LL);
                    NtfsRaiseStatusInternal(a1, -1072103362, 0, 0, 663137LL);
                  }
                }
              }
              else
              {
                v27 = 0;
                v49 = 0;
                v28 = *(_QWORD *)(a2 + 56);
                v29 = v52;
                if ( (v28 & 0xFFFFFFFFFFFFFFFCuLL) != 0 || v28 == 1 || !v52 )
                {
                  v30 = 0LL;
                }
                else
                {
                  NtfsAcquireExclusiveScbEx(a1, v52, 0);
                  v27 = 1;
                  v49 = 1;
                  v30 = *(_QWORD *)(v29 + 168);
                }
                NtfsEncryptionCreateCallback(a1, a2, *(_QWORD *)(v10 + 120), *(_QWORD *)(v10 + 128), v30, v10, 0);
                if ( v27 )
                  NtfsReleaseFcb(a1, *(_QWORD *)(v29 + 168), v19);
              }
              if ( *(_DWORD *)(v10 + 92)
                && (v50 & 0x20000) == 0
                && v7
                && (*(_BYTE *)(*(_QWORD *)(v7 + 208) + 65LL) & 3) != 2 )
              {
                if ( (*(_BYTE *)(v7 + 4) & 0x20) != 0 )
                {
                  NtfsRemoveHashEntry(
                    (_DWORD *)(*(_QWORD *)(*(_QWORD *)(v7 + 40) + 88LL) + 5032LL),
                    *(_DWORD *)(v7 + 200),
                    v7);
                  *(_DWORD *)(v7 + 200) = 0;
                  *(_DWORD *)(v7 + 4) &= ~0x20u;
                }
                NtfsInsertPrefixHashEntry(
                  *(_QWORD *)(*(_QWORD *)(v10 + 112) + 88LL) + 5032LL,
                  v7,
                  *(_DWORD *)(v10 + 92),
                  *(_DWORD *)(v10 + 88));
              }
              v31 = *(_QWORD *)(a2 + 56);
              if ( (v31 & 0xFFFFFFFFFFFFFFFCuLL) == 0 && v31 != 1 )
                NtfsUpdateAllInformation(
                  (_QWORD *)a1,
                  a2,
                  *(_QWORD *)(*(_QWORD *)(v10 + 192) + 48LL),
                  *(_QWORD *)(v10 + 112),
                  *(_QWORD *)(v10 + 120),
                  *(_QWORD *)(v10 + 128),
                  v7,
                  v52);
            }
LABEL_86:
            if ( v18 != 871 && v18 != 259 )
            {
              v39 = *(_QWORD *)(v10 + 136);
              if ( v39 )
              {
                FsRtlAcquireHeaderMutex(*(_QWORD *)(v39 + 24) + 104LL, *(_QWORD *)(v39 + 24) + 144LL, v19);
                --*(_DWORD *)(*(_QWORD *)(v10 + 136) + 192LL);
                FsRtlReleaseHeaderMutex(
                  *(_QWORD *)(*(_QWORD *)(v10 + 136) + 24LL) + 104LL,
                  *(_QWORD *)(*(_QWORD *)(v10 + 136) + 24LL) + 144LL);
                *(_QWORD *)(v10 + 136) = 0LL;
              }
            }
            if ( v18 < 0 )
            {
              v40 = *(_QWORD *)(v10 + 112);
              if ( v40 )
              {
                v41 = *(_DWORD *)(v10 + 212);
                if ( v41 )
                {
                  *(_DWORD *)(v40 + 160) ^= v41;
                  v45 = *(_QWORD *)(v10 + 112);
                  v46 = *(_DWORD *)(v45 + 4);
                  if ( (v46 & 8) != 0 )
                    *(_DWORD *)(v45 + 4) = v46 | 0x10;
                }
              }
              *(_DWORD *)(v10 + 212) = 0;
              if ( *(_QWORD *)(v10 + 120) )
              {
                if ( *(_QWORD *)(v10 + 128) )
                  NtfsBackoutFailedOpensPriv(a1, *(_QWORD *)(*(_QWORD *)(v10 + 192) + 48LL), *(_QWORD *)(v10 + 112));
              }
            }
            return (unsigned int)v18;
          }
        }
        else
        {
          v22 = a5;
        }
        NtfsPrepareForUpdateDuplicate(a1, *(_QWORD *)(v10 + 112), (unsigned int)&v57, (unsigned int)&v52, 0, 0);
        v7 = v57;
        goto LABEL_19;
      }
    }
  }
  return result;
}
