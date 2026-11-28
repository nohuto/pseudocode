/*
 * XREFs of NtfsOpenExistingPrefixFcb @ 0x1C00C7180
 * Callers:
 *     NtfsFindStartingNode @ 0x1C00D7EF0 (NtfsFindStartingNode.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsHandlePagingFile @ 0x1C000ABB4 (NtfsHandlePagingFile.c)
 *     NtfsReleaseFcb @ 0x1C000C9D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000DD78 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsLookupLastNtfsMcbEntry @ 0x1C0016284 (NtfsLookupLastNtfsMcbEntry.c)
 *     TxfIsCurrentHandleInTransaction @ 0x1C001D6C8 (TxfIsCurrentHandleInTransaction.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C00471D0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00BE1E0 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsUpdateNormalizedName @ 0x1C00C1920 (NtfsUpdateNormalizedName.c)
 *     NtfsRemoveHashEntry @ 0x1C00C3C94 (NtfsRemoveHashEntry.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00C64A0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsEncryptionCreateCallback @ 0x1C00C6F40 (NtfsEncryptionCreateCallback.c)
 *     NtfsCheckValidAttributeAccess @ 0x1C00C7A00 (NtfsCheckValidAttributeAccess.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1C00C9850 (NtfsOpenAttributeInExistingFile.c)
 *     NtfsReleaseSharedResources @ 0x1C00D1E40 (NtfsReleaseSharedResources.c)
 *     NtfsUpdateAllInformation @ 0x1C00E9CF4 (NtfsUpdateAllInformation.c)
 *     NtfsEffectiveMode @ 0x1C00F0560 (NtfsEffectiveMode.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00F2B84 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsPrepareForUpdateDuplicate @ 0x1C00F75A4 (NtfsPrepareForUpdateDuplicate.c)
 *     NtfsUpdateScbFromMemory @ 0x1C00FFF58 (NtfsUpdateScbFromMemory.c)
 *     NtfsPreloadAllocation @ 0x1C0103FE8 (NtfsPreloadAllocation.c)
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x1C011D530 (NtfsBuildNormalizedNameWithTxfIsolation.c)
 *     NtfsCheckValidFileAccess @ 0x1C014BA34 (NtfsCheckValidFileAccess.c)
 *     NtfsInsertPrefixHashEntry @ 0x1C014E76C (NtfsInsertPrefixHashEntry.c)
 *     NtfsPrepareForCriticalIo @ 0x1C015A77C (NtfsPrepareForCriticalIo.c)
 *     NtfsBackoutFailedOpensPriv @ 0x1C0167FC0 (NtfsBackoutFailedOpensPriv.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01B4C74 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsFixupQuota @ 0x1C01DE6CC (NtfsFixupQuota.c)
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
  __int64 v14; // rcx
  int v15; // r15d
  __int64 v16; // rcx
  int v17; // edi
  __int64 v18; // r9
  int v19; // eax
  _WORD *v20; // r15
  int v21; // eax
  int v22; // r9d
  __int64 v23; // r12
  __int64 v24; // rcx
  char v25; // r15
  __int64 v26; // rax
  __int64 v27; // r12
  __int64 v28; // rax
  __int64 v29; // rax
  __int64 v30; // r15
  __int64 v31; // r15
  int v32; // r9d
  __int64 v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // rax
  int v36; // ecx
  __int64 v37; // r9
  __int64 v38; // r8
  unsigned __int8 v39; // al
  __int64 v40; // rcx
  int v41; // eax
  char updated; // [rsp+A8h] [rbp-88h]
  char v43; // [rsp+A9h] [rbp-87h] BYREF
  char v44; // [rsp+AAh] [rbp-86h]
  int v45; // [rsp+ACh] [rbp-84h] BYREF
  int v46; // [rsp+B0h] [rbp-80h]
  __int64 v47; // [rsp+B8h] [rbp-78h] BYREF
  int v48; // [rsp+C0h] [rbp-70h]
  LONGLONG v49; // [rsp+C8h] [rbp-68h] BYREF
  LONGLONG v50; // [rsp+D0h] [rbp-60h] BYREF
  __int64 v51[6]; // [rsp+D8h] [rbp-58h] BYREF
  __int64 v52; // [rsp+148h] [rbp+18h] BYREF

  v52 = a3;
  v7 = a3;
  updated = 0;
  v47 = 0LL;
  v10 = a7;
  v11 = *(_QWORD *)(a7 + 112);
  if ( (*(_DWORD *)(v11 + 4) & 0x80u) != 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 662918LL);
    return 3221226094LL;
  }
  else
  {
    if ( (*(_DWORD *)(a7 + 172) & 1) != 0 )
      v45 = 0x20000;
    else
      v45 = 0;
    if ( *(int *)(v11 + 160) < 0 )
    {
      v11 = *(_QWORD *)(v11 + 288);
      if ( _InterlockedCompareExchange((volatile signed __int32 *)(v11 + 132), 4, 4)
        && (*(_DWORD *)(a1 + 396) & 0x80008) == 0 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
        {
          v38 = 662938LL;
LABEL_123:
          NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, v38);
        }
        return 3221225506LL;
      }
      v7 = v52;
    }
    v12 = *(_QWORD *)(v10 + 112);
    if ( *(_DWORD *)(v12 + 8) == 3 )
    {
      if ( !*a5 && (*(_DWORD *)(v10 + 172) & 0x8000) == 0 )
      {
        *(_DWORD *)(a1 + 8) |= 0x300u;
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 662960LL);
        NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 662960LL);
      }
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 662954LL);
      return 3221225485LL;
    }
    else
    {
      if ( v7 )
        v47 = *(_QWORD *)(v7 + 24);
      result = NtfsCheckValidAttributeAccess(
                 v11,
                 *(_QWORD *)(v10 + 192),
                 *(_QWORD *)(v12 + 88),
                 (int)v12 + 112,
                 (__int64)&a5,
                 (__int64)&a6,
                 *(_DWORD *)(v10 + 172),
                 (__int64)&v45,
                 (__int64)&v43);
      v46 = result;
      if ( (int)result >= 0 )
      {
        v14 = *(_QWORD *)(v10 + 112);
        if ( (*(_DWORD *)(v14 + 4) & 0x20100) != 0 && *(_DWORD *)(v14 + 8) != 3 )
        {
          v39 = NtfsEffectiveMode(a2);
          if ( !(unsigned __int8)NtfsCheckValidFileAccess(*(_QWORD *)(v10 + 112), *(_QWORD *)(v10 + 192), v39, &v45) )
          {
            if ( (_BYTE)NtfsStatusDebugFlags )
            {
              v38 = 662993LL;
              goto LABEL_123;
            }
            return 3221225506LL;
          }
        }
        v15 = *(unsigned __int8 *)(*(_QWORD *)(v10 + 192) + 19LL);
        v48 = v15;
        if ( v7 )
        {
          v16 = *(_QWORD *)(v7 + 24);
          if ( v16 )
          {
            FsRtlAcquireHeaderMutex(v16 + 104, v16 + 144);
            ++*(_DWORD *)(v7 + 200);
            FsRtlReleaseHeaderMutex(*(_QWORD *)(v7 + 24) + 104LL, *(_QWORD *)(v7 + 24) + 144LL);
            *(_QWORD *)(v10 + 136) = v7;
          }
        }
        v17 = NtfsHandlePagingFile(a1, a2, *(_QWORD *)(v10 + 112));
        v46 = v17;
        if ( v17 < 0 )
          goto LABEL_87;
        v18 = *(_QWORD *)(v10 + 112);
        v19 = *(_DWORD *)(v18 + 4);
        if ( (v19 & 0x10000) != 0 )
        {
          *(_DWORD *)(a1 + 8) |= 0x200000u;
          KeClearEvent(&NtfsEncryptionPendingEvent);
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 663056LL);
          NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 663056LL);
        }
        if ( (v19 & 8) == 0 )
        {
          updated = NtfsUpdateFcbInfoFromDisk(a1, 1, 0, v18, 0LL, (__int64)v51);
          v33 = *(_QWORD *)(v10 + 112);
          if ( (*(_DWORD *)(*(_QWORD *)(v33 + 88) + 4512LL) & 0x10) != 0 )
            NtfsFixupQuota(a1, v33);
        }
        if ( *(_DWORD *)(a1 + 20) )
        {
          NtfsCheckpointCurrentTransaction(a1);
          if ( *(_WORD *)(a1 + 26) )
            NtfsReleaseSharedResources(a1);
        }
        if ( (v15 & 0xFFFFFFFA) != 0 || v15 == 1 )
        {
          v20 = a5;
          if ( !*a5 || (unsigned int)(v48 - 2) > 1 )
          {
LABEL_19:
            v21 = NtfsOpenAttributeInExistingFile(a1, (__int64)v20, a6, v45, v10);
            v17 = v21;
            v46 = v21;
            if ( v21 > -1 && (unsigned int)(v21 - 259) > 1 && v21 != 871 )
            {
              v23 = *(_QWORD *)(v10 + 120);
              if ( *(_WORD *)v23 == 1795 && !*(_WORD *)(v23 + 640) )
              {
                if ( v47 && *(_WORD *)(v47 + 640) )
                  NtfsUpdateNormalizedName(a1, v47, v23, 0LL, 0);
                else
                  NtfsBuildNormalizedNameWithTxfIsolation(a1, *(_QWORD *)(v23 + 168), v23, 0, 0LL, 0LL, v23 + 640);
              }
              if ( !v43 )
              {
                if ( (*(_DWORD *)(v23 + 184) & 0x20) == 0 )
                {
                  if ( !updated || a6 != 128 || *v20 || (*(_DWORD *)(a1 + 4) & 4) != 0 )
                    NtfsUpdateScbFromAttribute(a1, v23, 0LL, v22);
                  else
                    NtfsUpdateScbFromMemory(v23, v51);
                }
                v24 = *(_QWORD *)(v10 + 192);
                if ( (*(_DWORD *)(v24 + 16) & 8) == 0 )
                  *(_DWORD *)(*(_QWORD *)(v24 + 48) + 80LL) |= 0x40u;
              }
              if ( (*(_DWORD *)(*(_QWORD *)(v10 + 112) + 4LL) & 4) != 0 )
              {
                v30 = *(_QWORD *)(v23 + 24);
                if ( v30 )
                {
                  if ( (*(_DWORD *)(v23 + 184) & 8) == 0 )
                  {
                    v31 = v30 >> *(_DWORD *)(*(_QWORD *)(v23 + 176) + 480LL);
                    NtfsPreloadAllocation(a1, v23, 0LL, v31);
                    if ( !NtfsLookupLastNtfsMcbEntry(v23 + 384, &v49, &v50) || v49 + 1 != v31 )
                    {
                      NtfsAttachCorruption_BadOrOrphanFRS(
                        a1,
                        2,
                        663248,
                        v32,
                        *(_QWORD *)(v23 + 168) + 8LL,
                        *(_QWORD *)(v10 + 112),
                        0);
                      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x66000A1ED0LL);
                      if ( (_BYTE)NtfsStatusDebugFlags )
                        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 663248LL);
                      NtfsRaiseStatusInternal(
                        a1,
                        -1073741566,
                        *(_QWORD *)(v23 + 168) + 8,
                        *(_QWORD *)(v10 + 112),
                        663248LL);
                    }
                    NtfsPrepareForCriticalIo(a1, a2, v23, 0LL, *(_QWORD *)(*(_QWORD *)(v23 + 176) + 7784LL), 3);
                  }
                }
              }
              if ( *(_QWORD *)(v10 + 152) )
              {
                if ( (*(_WORD *)(*(_QWORD *)(v10 + 120) + 444LL) & 0x4000) != 0
                  && TxfIsCurrentHandleInTransaction(a1, *(_QWORD *)(v10 + 128)) )
                {
                  if ( (_BYTE)NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(a1, 3222863934LL, 663319LL);
                  NtfsRaiseStatusInternal(a1, -1072103362, 0, 0, 663319LL);
                }
              }
              else
              {
                v25 = 0;
                v44 = 0;
                v26 = *(_QWORD *)(a2 + 56);
                v27 = v47;
                if ( (v26 & 0xFFFFFFFFFFFFFFFCuLL) != 0 || v26 == 1 || !v47 )
                {
                  v28 = 0LL;
                }
                else
                {
                  NtfsAcquireExclusiveScbEx((_QWORD *)a1, v47, 0);
                  v25 = 1;
                  v44 = 1;
                  v28 = *(_QWORD *)(v27 + 168);
                }
                NtfsEncryptionCreateCallback(a1, a2, *(_QWORD *)(v10 + 120), *(_QWORD *)(v10 + 128), v28, v10, 0);
                if ( v25 )
                  NtfsReleaseFcb(a1, *(_QWORD *)(v27 + 168));
              }
              if ( *(_DWORD *)(v10 + 92)
                && (v45 & 0x20000) == 0
                && v7
                && (*(_BYTE *)(*(_QWORD *)(v7 + 216) + 65LL) & 3) != 2 )
              {
                if ( (*(_DWORD *)(v7 + 4) & 0x20) != 0 )
                {
                  NtfsRemoveHashEntry(
                    (_DWORD *)(*(_QWORD *)(*(_QWORD *)(v7 + 48) + 88LL) + 4968LL),
                    *(unsigned int *)(v7 + 208),
                    v7);
                  *(_DWORD *)(v7 + 208) = 0;
                  *(_DWORD *)(v7 + 4) &= ~0x20u;
                }
                NtfsInsertPrefixHashEntry(
                  *(_QWORD *)(*(_QWORD *)(v10 + 112) + 88LL) + 4968LL,
                  v7,
                  *(unsigned int *)(v10 + 92),
                  *(unsigned int *)(v10 + 88));
              }
              v29 = *(_QWORD *)(a2 + 56);
              if ( (v29 & 0xFFFFFFFFFFFFFFFCuLL) == 0 && v29 != 1 )
                NtfsUpdateAllInformation(a1, *(_QWORD *)(v10 + 120), *(_QWORD *)(v10 + 128), v7, v47);
            }
LABEL_87:
            if ( v17 != 871 && v17 != 259 )
            {
              v34 = *(_QWORD *)(v10 + 136);
              if ( v34 )
              {
                FsRtlAcquireHeaderMutex(*(_QWORD *)(v34 + 24) + 104LL, *(_QWORD *)(v34 + 24) + 144LL);
                --*(_DWORD *)(*(_QWORD *)(v10 + 136) + 200LL);
                FsRtlReleaseHeaderMutex(
                  *(_QWORD *)(*(_QWORD *)(v10 + 136) + 24LL) + 104LL,
                  *(_QWORD *)(*(_QWORD *)(v10 + 136) + 24LL) + 144LL);
                *(_QWORD *)(v10 + 136) = 0LL;
              }
            }
            if ( v17 < 0 )
            {
              v35 = *(_QWORD *)(v10 + 112);
              if ( v35 )
              {
                v36 = *(_DWORD *)(v10 + 212);
                if ( v36 )
                {
                  *(_DWORD *)(v35 + 160) ^= v36;
                  v40 = *(_QWORD *)(v10 + 112);
                  v41 = *(_DWORD *)(v40 + 4);
                  if ( (v41 & 8) != 0 )
                    *(_DWORD *)(v40 + 4) = v41 | 0x10;
                }
              }
              *(_DWORD *)(v10 + 212) = 0;
              v37 = *(_QWORD *)(v10 + 120);
              if ( v37 )
              {
                if ( *(_QWORD *)(v10 + 128) )
                  NtfsBackoutFailedOpensPriv(
                    a1,
                    *(_QWORD *)(*(_QWORD *)(v10 + 192) + 48LL),
                    *(_QWORD *)(v10 + 112),
                    v37,
                    v10 + 128);
              }
            }
            return (unsigned int)v17;
          }
        }
        else
        {
          v20 = a5;
        }
        NtfsPrepareForUpdateDuplicate(a1, *(_QWORD *)(v10 + 112), (unsigned int)&v52, (unsigned int)&v47, 0, 0);
        v7 = v52;
        goto LABEL_19;
      }
    }
  }
  return result;
}
