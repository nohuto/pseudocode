/*
 * XREFs of NtfsRestoreScbSnapshots @ 0x1C001ED08
 * Callers:
 *     NtfsTeardownFromLcb @ 0x1C0008530 (NtfsTeardownFromLcb.c)
 *     NtfsProcessException @ 0x1C001DE88 (NtfsProcessException.c)
 *     NtfsFlushVolume @ 0x1C00BFD30 (NtfsFlushVolume.c)
 *     NtfsCheckpointVolumeForShutdown @ 0x1C01E0D4C (NtfsCheckpointVolumeForShutdown.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C0008024 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsFindRollbackStructByType @ 0x1C0009A00 (NtfsFindRollbackStructByType.c)
 *     NtfsReleaseFcb @ 0x1C000AEC0 (NtfsReleaseFcb.c)
 *     NtfsAddNtfsMcbEntry @ 0x1C0011480 (NtfsAddNtfsMcbEntry.c)
 *     NtfsRemoveNtfsMcbEntry @ 0x1C001214C (NtfsRemoveNtfsMcbEntry.c)
 *     NtfsUnloadNtfsMcbRange @ 0x1C00131CC (NtfsUnloadNtfsMcbRange.c)
 *     NtfsSetBothCacheSizes @ 0x1C001428C (NtfsSetBothCacheSizes.c)
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPreloadAllocation @ 0x1C00D1094 (NtfsPreloadAllocation.c)
 */

_QWORD *__fastcall NtfsRestoreScbSnapshots(__int64 a1, __int64 a2, __int64 a3)
{
  LONGLONG v4; // r12
  _QWORD *v5; // rcx
  __int64 v6; // r14
  _QWORD *result; // rax
  __int64 v8; // rbx
  __int64 v9; // rax
  int v10; // edx
  int v11; // eax
  __int64 v12; // rdx
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // rcx
  int v16; // r15d
  __int64 v17; // rsi
  signed __int64 v18; // rax
  __int64 v19; // rdx
  BOOL v20; // ecx
  int v21; // ecx
  char v22; // al
  __int64 v23; // rax
  __int64 v24; // rcx
  signed __int64 v25; // r14
  int v26; // edx
  signed __int64 v27; // rcx
  bool v28; // zf
  signed __int64 v29; // rsi
  signed __int64 v30; // r8
  signed __int64 v31; // rcx
  bool v32; // zf
  signed __int64 v33; // rcx
  unsigned __int64 v34; // rax
  __int64 v35; // rcx
  __int64 v36; // r8
  int v37; // eax
  __int64 v38; // rsi
  int v39; // ecx
  signed __int64 v40; // rdx
  bool v41; // zf
  signed __int64 v42; // r14
  int v43; // edx
  __int64 v44; // rcx
  bool v45; // zf
  int v46; // eax
  int v47; // eax
  ULONG v48; // esi
  ULONG v49; // esi
  __int64 v50; // [rsp+0h] [rbp-D8h] BYREF
  char v51; // [rsp+30h] [rbp-A8h]
  ULONG v52; // [rsp+34h] [rbp-A4h]
  LONGLONG v53; // [rsp+38h] [rbp-A0h]
  __int64 v54; // [rsp+40h] [rbp-98h]
  LONGLONG Lbn; // [rsp+48h] [rbp-90h] BYREF
  LONGLONG SectorCount; // [rsp+50h] [rbp-88h] BYREF
  LONGLONG Vbn[16]; // [rsp+58h] [rbp-80h] BYREF
  char v58; // [rsp+E8h] [rbp+10h]
  char v59; // [rsp+F0h] [rbp+18h]
  _QWORD *v60; // [rsp+F8h] [rbp+20h]

  v58 = a2;
  LOBYTE(a3) = a2;
  v4 = *(_QWORD *)(a1 + 64);
  v53 = v4;
  Vbn[2] = v4;
  v59 = 0;
  v5 = (_QWORD *)(a1 + 240);
  v6 = 0LL;
  v60 = 0LL;
  for ( result = (_QWORD *)*v5; ; result = (_QWORD *)*result )
  {
    if ( result == v5 )
      goto LABEL_3;
    if ( *((_WORD *)result - 4) == 1831 )
      break;
  }
  v6 = (__int64)(result - 1);
  v60 = result - 1;
LABEL_3:
  while ( 1 )
  {
    v54 = v6;
    if ( !v6 )
      return result;
    v8 = *(_QWORD *)(v6 + 80);
    Vbn[1] = v8;
    if ( !v8 )
      goto LABEL_204;
    if ( *(_QWORD *)(v8 + 168) == *(_QWORD *)(*(_QWORD *)(v4 + 48) + 168LL) )
    {
      NtfsAcquireExclusiveScbEx(a1, v8, 0);
      v59 = 1;
      LOBYTE(a3) = v58;
    }
    _InterlockedIncrement((volatile signed __int32 *)(v8 + 192));
    v51 = 0;
    v9 = *(_QWORD *)(v6 + 96);
    if ( v9 == a1 || v9 == *(_QWORD *)(a1 + 104) )
    {
      v15 = *(_QWORD *)(v6 + 24);
      v16 = (unsigned __int8)a3;
      if ( (unsigned __int8)a3 == v15 >= *(_QWORD *)(v8 + 24) )
      {
        *(_QWORD *)(v8 + 24) = v15;
        _InterlockedAnd((volatile signed __int32 *)(v8 + 184), 0xFFFFFFF7);
        _InterlockedOr((volatile signed __int32 *)(v8 + 184), *(_DWORD *)(v6 + 88) & 8);
        if ( *(_DWORD *)(v8 + 436) )
        {
          if ( (*(_DWORD *)(*(_QWORD *)(v8 + 176) + 4LL) & 0x4000005) == 1
            && *(_WORD *)v8 == 1797
            && FsRtlOplockIsFastIoPossible((POPLOCK)(v8 + 88)) )
          {
            if ( *(_DWORD *)(v8 + 436)
              || (v23 = *(_QWORD *)(v8 + 544)) != 0 && *(_BYTE *)(v23 + 16)
              || (v24 = *(_QWORD *)(v8 + 176), (*(_DWORD *)(v24 + 4) & 0x2000000) != 0)
              || (*(_DWORD *)(v8 + 496) & 0x4000000) != 0
              || *(_QWORD *)(v8 + 512)
              || *(_QWORD *)(v24 + 40) )
            {
              v22 = 2;
            }
            else
            {
              v22 = 1;
            }
          }
          else
          {
            v22 = 0;
          }
          *(_BYTE *)(v8 + 5) = v22;
        }
      }
      v17 = v8 + 104;
      FsRtlAcquireHeaderMutex(v8 + 104, v8 + 144, a3);
      v18 = *(_QWORD *)(v6 + 32);
      v19 = *(_QWORD *)(v8 + 32);
      if ( v58 )
      {
        v20 = *(_QWORD *)(v6 + 32) > v19;
        goto LABEL_54;
      }
      if ( v18 >= v19 )
      {
        v20 = 0;
LABEL_54:
        if ( !v20 )
        {
LABEL_55:
          if ( v16 != *(_QWORD *)(v6 + 40) > *(_QWORD *)(v8 + 40) )
          {
LABEL_14:
            if ( (*(_DWORD *)(v8 + 184) & 0x10) != 0 )
              *(_QWORD *)(*(_QWORD *)(v8 + 168) + 152LL) = *(_QWORD *)(v8 + 32);
            FsRtlReleaseHeaderMutex(v17, v8 + 144);
            v4 = v53;
            goto LABEL_17;
          }
          if ( (*(_DWORD *)(v8 + 184) & 0x200) != 0 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 2237716LL);
          v10 = *(_DWORD *)(v8 + 184);
          if ( (v10 & 0x20000) == 0 )
          {
LABEL_13:
            *(_QWORD *)(v8 + 40) = *(_QWORD *)(v6 + 40);
            v11 = *(_DWORD *)(v8 + 184);
            if ( (v11 & 0x20000) != 0 )
            {
              if ( (v11 & 0x200) != 0 && *(_QWORD *)(v8 + 448) != *(_QWORD *)(v6 + 48) && NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 2237740LL);
              *(_QWORD *)(v8 + 448) = *(_QWORD *)(v6 + 48);
            }
            goto LABEL_14;
          }
          v30 = *(_QWORD *)(v8 + 448);
          v31 = *(_QWORD *)(v6 + 40);
          if ( v30 < v31 )
          {
            v32 = (*(_DWORD *)(v8 + 184) & 0x200) == 0;
            goto LABEL_118;
          }
          if ( *(_QWORD *)(v8 + 40) <= v31 )
            goto LABEL_13;
          if ( !*(_QWORD *)(*(_QWORD *)(v8 + 272) + 16LL) || v31 == 0x7FFFFFFFFFFFFFFFLL )
          {
            if ( (v10 & 0x200) != 0 )
            {
              v32 = v30 == v31;
LABEL_118:
              if ( !v32 && NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 2237716LL);
            }
            v34 = *(_QWORD *)(v6 + 40);
          }
          else
          {
            v33 = (v31 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v33 >= v30 )
              goto LABEL_13;
            if ( (v10 & 0x200) != 0 && v30 != v33 && NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 2237716LL);
            v34 = (*(_QWORD *)(v6 + 40) + 4095LL) & 0xFFFFFFFFFFFFF000uLL;
          }
          *(_QWORD *)(v8 + 448) = v34;
          goto LABEL_13;
        }
      }
      v21 = *(_DWORD *)(v8 + 184);
      if ( (v21 & 0x20000) != 0 && v19 < v18 )
      {
        v25 = *(_QWORD *)(v8 + 448);
        if ( v18 < v25 )
          v25 = v18;
        if ( v25 > *(_QWORD *)(v8 + 40) )
        {
          if ( (v21 & 0x200) != 0 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 2237698LL);
          v26 = *(_DWORD *)(v8 + 184);
          if ( (v26 & 0x20000) != 0 )
          {
            v27 = *(_QWORD *)(v8 + 448);
            if ( v27 < v25 )
            {
              v28 = (*(_DWORD *)(v8 + 184) & 0x200) == 0;
              goto LABEL_98;
            }
            if ( *(_QWORD *)(v8 + 40) > v25 )
            {
              if ( !*(_QWORD *)(*(_QWORD *)(v8 + 272) + 16LL) || v25 == 0x7FFFFFFFFFFFFFFFLL )
              {
                if ( (v26 & 0x200) != 0 )
                {
                  v28 = v27 == v25;
LABEL_98:
                  if ( !v28 && NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 2237698LL);
                }
                *(_QWORD *)(v8 + 448) = v25;
              }
              else
              {
                v29 = (v25 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                if ( v29 < v27 )
                {
                  if ( (v26 & 0x200) != 0 && v27 != v29 && NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 2237698LL);
                  *(_QWORD *)(v8 + 448) = v29;
                }
                v17 = v8 + 104;
              }
            }
          }
          *(_QWORD *)(v8 + 40) = v25;
        }
        v6 = (__int64)v60;
      }
      *(_QWORD *)(v8 + 32) = *(_QWORD *)(v6 + 32);
      v51 = 1;
      goto LABEL_55;
    }
LABEL_17:
    if ( v58 )
    {
      _InterlockedOr((volatile signed __int32 *)(v8 + 184), 0x2000u);
      goto LABEL_24;
    }
    if ( *(_BYTE *)(v8 + 444) != 0 || (*(_BYTE *)(v8 + 496) & 1) != 0 )
      *(_QWORD *)(v8 + 448) = *(_QWORD *)(v6 + 48);
    if ( (*(_DWORD *)(v8 + 184) & 8) == 0 )
    {
      v12 = *(_QWORD *)(v6 + 64);
      if ( v12 != 0x7FFFFFFFFFFFFFFFLL && v8 != *(_QWORD *)(v4 + 48) && v8 != *(_QWORD *)(v4 + 200) )
        NtfsUnloadNtfsMcbRange((_QWORD *)(v8 + 384), v12, *(_QWORD *)(v6 + 72), 0, 0);
      goto LABEL_22;
    }
    NtfsUnloadNtfsMcbRange((_QWORD *)(v8 + 384), 0LL, 0x7FFFFFFFFFFFFFFFLL, 0, 0);
    if ( *(_DWORD *)(v8 + 240) != 128 )
    {
      v35 = *(_QWORD *)(v8 + 272);
      if ( *(_QWORD *)(v35 + 24) )
        CcPurgeCacheSection((PSECTION_OBJECT_POINTERS)(v35 + 16), 0LL, 0, 0);
      ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v8 + 168) + 96LL) + 8LL));
      if ( *(_QWORD *)(v8 + 464) == v8 + 464 )
      {
        if ( *(_QWORD *)(v8 + 48) != *(_QWORD *)(*(_QWORD *)(v8 + 168) + 96LL) + 8LL )
          FsRtlAcquireHeaderMutex(v8 + 104, v8 + 144, v36);
        *(LARGE_INTEGER *)(v8 + 24) = NtfsLarge0;
        if ( *(_BYTE *)(v8 + 444) != 0 || (*(_BYTE *)(v8 + 496) & 1) != 0 )
          *(_QWORD *)(v8 + 448) = 0LL;
        v37 = *(_DWORD *)(v8 + 184);
        if ( (v37 & 0x20000) != 0 && *(__int64 *)(v8 + 32) < 0 )
        {
          v38 = *(_QWORD *)(v8 + 448);
          if ( v38 > 0 )
            v38 = 0LL;
          if ( v38 > *(_QWORD *)(v8 + 40) )
          {
            if ( (v37 & 0x200) != 0 && NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 2237841LL);
            v39 = *(_DWORD *)(v8 + 184);
            if ( (v39 & 0x20000) != 0 )
            {
              v40 = *(_QWORD *)(v8 + 448);
              if ( v40 < v38 )
              {
                v41 = (*(_DWORD *)(v8 + 184) & 0x200) == 0;
                goto LABEL_156;
              }
              if ( *(_QWORD *)(v8 + 40) > v38 )
              {
                if ( *(_QWORD *)(*(_QWORD *)(v8 + 272) + 16LL) )
                {
                  v42 = (v38 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                  if ( v42 < v40 )
                  {
                    if ( (v39 & 0x200) != 0 && v40 != v42 && NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 2237841LL);
                    *(_QWORD *)(v8 + 448) = v42;
                  }
                  v6 = (__int64)v60;
                }
                else
                {
                  if ( (v39 & 0x200) != 0 )
                  {
                    v41 = v40 == v38;
LABEL_156:
                    if ( !v41 && NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 2237841LL);
                  }
                  *(_QWORD *)(v8 + 448) = v38;
                }
              }
            }
            *(_QWORD *)(v8 + 40) = v38;
          }
        }
        *(_QWORD *)(v8 + 32) = 0LL;
        if ( (*(_DWORD *)(v8 + 184) & 0x200) != 0 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 2237842LL);
        v43 = *(_DWORD *)(v8 + 184);
        if ( (v43 & 0x20000) != 0 )
        {
          v44 = *(_QWORD *)(v8 + 448);
          if ( v44 < 0 )
          {
            v45 = (*(_DWORD *)(v8 + 184) & 0x200) == 0;
            goto LABEL_173;
          }
          if ( *(__int64 *)(v8 + 40) > 0 && (!*(_QWORD *)(*(_QWORD *)(v8 + 272) + 16LL) || v44 > 0) )
          {
            if ( (v43 & 0x200) != 0 )
            {
              v45 = v44 == 0;
LABEL_173:
              if ( !v45 && NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 2237842LL);
            }
            *(_QWORD *)(v8 + 448) = 0LL;
          }
        }
        *(_QWORD *)(v8 + 40) = 0LL;
        _InterlockedOr((volatile signed __int32 *)(v8 + 184), 0x220u);
        *(_DWORD *)(v8 + 496) |= 0x40u;
        *(_DWORD *)(v8 + 240) = 0;
        if ( *(_QWORD *)(v8 + 48) != *(_QWORD *)(*(_QWORD *)(v8 + 168) + 96LL) + 8LL )
          FsRtlReleaseHeaderMutex(v8 + 104, v8 + 144);
      }
      ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v8 + 168) + 96LL) + 8LL));
    }
LABEL_22:
    if ( (*(_DWORD *)(v8 + 496) & 0x400000) != 0 && *(_QWORD *)(v6 + 64) != 0x7FFFFFFFFFFFFFFFLL )
      NtfsPreloadAllocation(a1, v8, 0LL, 0x7FFFFFFFFFFFFFFFLL);
    *(_QWORD *)(v8 + 456) = *(_QWORD *)(v6 + 56);
LABEL_24:
    a2 = (__int64)(&v50 + 11);
    Vbn[6] = a2;
    Vbn[5] = *(_QWORD *)(v8 + 272) + 16LL;
    if ( v51 )
    {
      v14 = *(_QWORD *)(a1 + 72);
      if ( !v14 || *(_WORD *)v14 != 6 || *(_BYTE *)(a1 + 24) != 4 || (*(_DWORD *)(v14 + 16) & 2) == 0 )
        NtfsSetBothCacheSizes(a1, (_FILE_OBJECT *)a2, (struct _CC_FILE_SIZES *)(v8 + 24), v8);
    }
    if ( (*(_DWORD *)(v8 + 184) & 0x10) != 0 )
      *(_QWORD *)(*(_QWORD *)(v8 + 168) + 144LL) = *(_QWORD *)(v8 + 456);
    if ( *(_DWORD *)(v8 + 240) )
    {
      a2 = *(unsigned int *)(v8 + 496);
      if ( (a2 & 0x2000000) == 0 && (*(_BYTE *)(a1 + 24) || (*(_DWORD *)(*(_QWORD *)(v8 + 168) + 4LL) & 1) == 0) )
      {
        a2 = (unsigned int)a2 & 0xFFFFFFBF;
        *(_DWORD *)(v8 + 496) = a2;
        *(_DWORD *)(*(_QWORD *)(v8 + 168) + 4LL) &= ~1u;
      }
    }
    if ( v58 )
      goto LABEL_201;
    _InterlockedAnd((volatile signed __int32 *)(v8 + 184), 0xFFFFDFFF);
    if ( (*(_DWORD *)(v6 + 88) & 0x200) == 0 )
      _InterlockedAnd((volatile signed __int32 *)(v8 + 184), 0xFFFFFDDF);
    v13 = *(_QWORD *)(v4 + 48);
    if ( v8 == v13 )
      goto LABEL_183;
    if ( v8 == *(_QWORD *)(v4 + 200) )
    {
      if ( v8 == v13 )
      {
LABEL_183:
        *(_DWORD *)(v8 + 568) = -1;
        v46 = *(_DWORD *)(a1 + 4);
        if ( (v46 & 0x40) != 0 )
        {
          *(_DWORD *)(a1 + 4) = v46 & 0xFFFFFFBF;
          *(_DWORD *)(v4 + 5312) &= ~2u;
        }
        v47 = *(_DWORD *)(a1 + 4);
        if ( (v47 & 0x80u) != 0 )
        {
          *(_DWORD *)(a1 + 4) = v47 & 0xFFFFFF7F;
          *(_DWORD *)(v4 + 5312) &= ~1u;
          *(_DWORD *)(v8 + 664) = 0;
        }
      }
      v48 = 0;
      v52 = 0;
      while ( FsRtlGetNextLargeMcbEntry((PLARGE_MCB)(v8 + 600), v48, Vbn, &Lbn, &SectorCount) )
      {
        if ( Lbn != -1 )
          NtfsRemoveNtfsMcbEntry((_QWORD *)(v8 + 384), Vbn[0], SectorCount);
        v52 = ++v48;
      }
      v49 = 0;
      v52 = 0;
      while ( FsRtlGetNextLargeMcbEntry((PLARGE_MCB)(v8 + 632), v49, Vbn, &Lbn, &SectorCount) )
      {
        if ( Lbn != -1 && !(unsigned __int8)NtfsAddNtfsMcbEntry((_QWORD *)(v8 + 384), Vbn[0], Lbn, SectorCount, 0, 1) )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 2238080LL);
          NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 2238080LL);
        }
        v52 = ++v49;
      }
      v6 = (__int64)v60;
      v4 = v53;
      goto LABEL_201;
    }
    if ( *(_DWORD *)(v8 + 240) == 160 )
      *(_DWORD *)(v8 + 568) = -1;
LABEL_201:
    _InterlockedDecrement((volatile signed __int32 *)(v8 + 192));
    if ( v59 )
      NtfsReleaseFcb(a1, *(_QWORD *)(v8 + 168), a3);
    v59 = 0;
    v5 = (_QWORD *)(a1 + 240);
LABEL_204:
    result = NtfsFindRollbackStructByType(v5, a2, v6);
    v6 = (__int64)result;
    v60 = result;
    LOBYTE(a3) = v58;
  }
}
