/*
 * XREFs of NtfsRestoreScbSnapshots @ 0x1C001E5B8
 * Callers:
 *     NtfsTeardownFromLcb @ 0x1C000C1B0 (NtfsTeardownFromLcb.c)
 *     NtfsProcessException @ 0x1C001D210 (NtfsProcessException.c)
 *     NtfsFlushVolume @ 0x1C011A53C (NtfsFlushVolume.c)
 *     NtfsCheckpointVolumeForShutdown @ 0x1C01C3EAC (NtfsCheckpointVolumeForShutdown.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsUnloadNtfsMcbRange @ 0x1C0005398 (NtfsUnloadNtfsMcbRange.c)
 *     NtfsRemoveNtfsMcbEntry @ 0x1C0005654 (NtfsRemoveNtfsMcbEntry.c)
 *     NtfsReleaseFcb @ 0x1C000CF30 (NtfsReleaseFcb.c)
 *     NtfsFindRollbackStructByType @ 0x1C000E4F0 (NtfsFindRollbackStructByType.c)
 *     NtfsAddNtfsMcbEntry @ 0x1C0010280 (NtfsAddNtfsMcbEntry.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0010AB8 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsSetBothCacheSizes @ 0x1C0010E8C (NtfsSetBothCacheSizes.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPreloadAllocationInternal @ 0x1C0173924 (NtfsPreloadAllocationInternal.c)
 */

_QWORD *__fastcall NtfsRestoreScbSnapshots(__int64 a1, __int64 a2)
{
  unsigned __int8 v2; // r8
  LONGLONG v4; // r12
  _QWORD **v5; // rcx
  __int64 v6; // r14
  _QWORD *result; // rax
  __int64 v8; // rbx
  __int64 v9; // rax
  __int64 v10; // rcx
  int v11; // r15d
  __int64 v12; // rax
  __int64 v13; // rcx
  char v14; // al
  __int64 v15; // rsi
  signed __int64 v16; // rax
  __int64 v17; // rcx
  int v18; // edx
  signed __int64 v19; // r14
  int v20; // edx
  signed __int64 v21; // rcx
  bool v22; // zf
  signed __int64 v23; // rsi
  int v24; // edx
  signed __int64 v25; // r8
  signed __int64 v26; // rcx
  bool v27; // zf
  signed __int64 v28; // rcx
  unsigned __int64 v29; // rax
  int v30; // eax
  __int64 v31; // rcx
  int v32; // eax
  __int64 v33; // rsi
  int v34; // ecx
  signed __int64 v35; // rdx
  bool v36; // zf
  signed __int64 v37; // r14
  int v38; // edx
  __int64 v39; // rcx
  bool v40; // zf
  LONGLONG v41; // rdx
  __int64 v42; // rax
  __int64 v43; // rax
  int v44; // eax
  int v45; // eax
  ULONG v46; // esi
  ULONG v47; // esi
  __int64 v48; // [rsp+0h] [rbp-D8h] BYREF
  char v49; // [rsp+30h] [rbp-A8h]
  ULONG v50; // [rsp+34h] [rbp-A4h]
  LONGLONG v51; // [rsp+38h] [rbp-A0h]
  __int64 v52; // [rsp+40h] [rbp-98h]
  LONGLONG Lbn; // [rsp+48h] [rbp-90h] BYREF
  LONGLONG SectorCount; // [rsp+50h] [rbp-88h] BYREF
  LONGLONG Vbn[16]; // [rsp+58h] [rbp-80h] BYREF
  unsigned __int8 v56; // [rsp+E8h] [rbp+10h]
  char v57; // [rsp+F0h] [rbp+18h]
  _QWORD *v58; // [rsp+F8h] [rbp+20h]

  v56 = a2;
  v2 = a2;
  v4 = *(_QWORD *)(a1 + 64);
  v51 = v4;
  Vbn[2] = v4;
  v57 = 0;
  v5 = (_QWORD **)(a1 + 240);
  v6 = 0LL;
  v58 = 0LL;
  for ( result = *v5; result != v5; result = (_QWORD *)*result )
  {
    if ( *((_WORD *)result - 4) == 1831 )
    {
      v6 = (__int64)(result - 1);
      v58 = result - 1;
      break;
    }
  }
  while ( 1 )
  {
    v52 = v6;
    if ( !v6 )
      return result;
    v8 = *(_QWORD *)(v6 + 80);
    Vbn[1] = v8;
    if ( !v8 )
      goto LABEL_9;
    if ( *(_QWORD *)(v8 + 168) == *(_QWORD *)(*(_QWORD *)(v4 + 48) + 168LL) )
    {
      NtfsAcquireExclusiveScbEx((_QWORD *)a1, v8, 0);
      v57 = 1;
      v2 = v56;
    }
    _InterlockedIncrement((volatile signed __int32 *)(v8 + 192));
    v49 = 0;
    v9 = *(_QWORD *)(v6 + 96);
    if ( v9 == a1 || v9 == *(_QWORD *)(a1 + 104) )
    {
      v10 = *(_QWORD *)(v6 + 24);
      v11 = v2;
      if ( v2 == v10 >= *(_QWORD *)(v8 + 24) )
      {
        *(_QWORD *)(v8 + 24) = v10;
        _InterlockedAnd((volatile signed __int32 *)(v8 + 184), 0xFFFFFFF7);
        _InterlockedOr((volatile signed __int32 *)(v8 + 184), *(_DWORD *)(v6 + 88) & 8);
        if ( *(_DWORD *)(v8 + 436) )
        {
          if ( (*(_DWORD *)(*(_QWORD *)(v8 + 176) + 4LL) & 0x4000005) == 1
            && *(_WORD *)v8 == 1797
            && FsRtlOplockIsFastIoPossible((POPLOCK)(v8 + 88)) )
          {
            if ( *(_DWORD *)(v8 + 436)
              || (v12 = *(_QWORD *)(v8 + 544)) != 0 && *(_BYTE *)(v12 + 16)
              || (v13 = *(_QWORD *)(v8 + 176), (*(_DWORD *)(v13 + 4) & 0x2000000) != 0)
              || (*(_DWORD *)(v8 + 496) & 0x4000000) != 0
              || *(_QWORD *)(v8 + 512)
              || *(_QWORD *)(v13 + 40) )
            {
              v14 = 2;
            }
            else
            {
              v14 = 1;
            }
          }
          else
          {
            v14 = 0;
          }
          *(_BYTE *)(v8 + 5) = v14;
        }
      }
      v15 = v8 + 104;
      FsRtlAcquireHeaderMutex(v8 + 104, v8 + 144);
      v16 = *(_QWORD *)(v6 + 32);
      v17 = *(_QWORD *)(v8 + 32);
      if ( v56 )
      {
        if ( v16 <= v17 )
        {
LABEL_64:
          if ( v11 == *(_QWORD *)(v6 + 40) > *(_QWORD *)(v8 + 40) )
          {
            if ( (*(_DWORD *)(v8 + 184) & 0x200) != 0 && NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 2237478LL);
            v24 = *(_DWORD *)(v8 + 184);
            if ( (v24 & 0x20000) != 0 )
            {
              v25 = *(_QWORD *)(v8 + 448);
              v26 = *(_QWORD *)(v6 + 40);
              if ( v25 < v26 )
              {
                v27 = (*(_DWORD *)(v8 + 184) & 0x200) == 0;
                goto LABEL_82;
              }
              if ( *(_QWORD *)(v8 + 40) > v26 )
              {
                if ( !*(_QWORD *)(*(_QWORD *)(v8 + 272) + 16LL) || v26 == 0x7FFFFFFFFFFFFFFFLL )
                {
                  if ( (v24 & 0x200) != 0 )
                  {
                    v27 = v25 == v26;
LABEL_82:
                    if ( !v27 && NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 2237478LL);
                  }
                  v29 = *(_QWORD *)(v6 + 40);
LABEL_86:
                  *(_QWORD *)(v8 + 448) = v29;
                }
                else
                {
                  v28 = (v26 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                  if ( v28 < v25 )
                  {
                    if ( (v24 & 0x200) != 0 && v25 != v28 && NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 2237478LL);
                    v29 = (*(_QWORD *)(v6 + 40) + 4095LL) & 0xFFFFFFFFFFFFF000uLL;
                    goto LABEL_86;
                  }
                }
              }
            }
            *(_QWORD *)(v8 + 40) = *(_QWORD *)(v6 + 40);
            v30 = *(_DWORD *)(v8 + 184);
            if ( (v30 & 0x20000) != 0 )
            {
              if ( (v30 & 0x200) != 0 && *(_QWORD *)(v8 + 448) != *(_QWORD *)(v6 + 48) && NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 2237502LL);
              *(_QWORD *)(v8 + 448) = *(_QWORD *)(v6 + 48);
            }
          }
          if ( (*(_DWORD *)(v8 + 184) & 0x10) != 0 )
            *(_QWORD *)(*(_QWORD *)(v8 + 168) + 152LL) = *(_QWORD *)(v8 + 32);
          FsRtlReleaseHeaderMutex(v15, v8 + 144);
          v4 = v51;
          goto LABEL_96;
        }
      }
      else if ( v16 >= v17 )
      {
        goto LABEL_64;
      }
      v18 = *(_DWORD *)(v8 + 184);
      if ( (v18 & 0x20000) != 0 && v17 < v16 )
      {
        v19 = *(_QWORD *)(v8 + 448);
        if ( v16 < v19 )
          v19 = v16;
        if ( v19 > *(_QWORD *)(v8 + 40) )
        {
          if ( (v18 & 0x200) != 0 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 2237460LL);
          v20 = *(_DWORD *)(v8 + 184);
          if ( (v20 & 0x20000) != 0 )
          {
            v21 = *(_QWORD *)(v8 + 448);
            if ( v21 < v19 )
            {
              v22 = (*(_DWORD *)(v8 + 184) & 0x200) == 0;
              goto LABEL_56;
            }
            if ( *(_QWORD *)(v8 + 40) > v19 )
            {
              if ( !*(_QWORD *)(*(_QWORD *)(v8 + 272) + 16LL) || v19 == 0x7FFFFFFFFFFFFFFFLL )
              {
                if ( (v20 & 0x200) != 0 )
                {
                  v22 = v21 == v19;
LABEL_56:
                  if ( !v22 && NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 2237460LL);
                }
                *(_QWORD *)(v8 + 448) = v19;
              }
              else
              {
                v23 = (v19 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                if ( v23 < v21 )
                {
                  if ( (v20 & 0x200) != 0 && v21 != v23 && NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 2237460LL);
                  *(_QWORD *)(v8 + 448) = v23;
                }
                v15 = v8 + 104;
              }
            }
          }
          *(_QWORD *)(v8 + 40) = v19;
        }
        v6 = (__int64)v58;
      }
      *(_QWORD *)(v8 + 32) = *(_QWORD *)(v6 + 32);
      v49 = 1;
      goto LABEL_64;
    }
LABEL_96:
    if ( v56 )
    {
      _InterlockedOr((volatile signed __int32 *)(v8 + 184), 0x2000u);
      goto LABEL_164;
    }
    if ( *(_BYTE *)(v8 + 444) || (*(_DWORD *)(v8 + 496) & 1) != 0 )
      *(_QWORD *)(v8 + 448) = *(_QWORD *)(v6 + 48);
    if ( (*(_DWORD *)(v8 + 184) & 8) == 0 )
    {
      v41 = *(_QWORD *)(v6 + 64);
      if ( v41 != 0x7FFFFFFFFFFFFFFFLL && v8 != *(_QWORD *)(v4 + 48) && v8 != *(_QWORD *)(v4 + 200) )
        NtfsUnloadNtfsMcbRange((_QWORD *)(v8 + 384), v41, *(_QWORD *)(v6 + 72), 0, 0);
      goto LABEL_159;
    }
    NtfsUnloadNtfsMcbRange((_QWORD *)(v8 + 384), 0LL, 0x7FFFFFFFFFFFFFFFLL, 0, 0);
    if ( *(_DWORD *)(v8 + 240) != 128 )
    {
      v31 = *(_QWORD *)(v8 + 272);
      if ( *(_QWORD *)(v31 + 24) )
        CcPurgeCacheSection((PSECTION_OBJECT_POINTERS)(v31 + 16), 0LL, 0, 0);
      ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v8 + 168) + 96LL) + 8LL));
      if ( *(_QWORD *)(v8 + 464) == v8 + 464 )
      {
        if ( *(_QWORD *)(v8 + 48) != *(_QWORD *)(*(_QWORD *)(v8 + 168) + 96LL) + 8LL )
          FsRtlAcquireHeaderMutex(v8 + 104, v8 + 144);
        *(LARGE_INTEGER *)(v8 + 24) = NtfsLarge0;
        if ( *(_BYTE *)(v8 + 444) || (*(_DWORD *)(v8 + 496) & 1) != 0 )
          *(_QWORD *)(v8 + 448) = 0LL;
        v32 = *(_DWORD *)(v8 + 184);
        if ( (v32 & 0x20000) != 0 && *(__int64 *)(v8 + 32) < 0 )
        {
          v33 = *(_QWORD *)(v8 + 448);
          if ( v33 > 0 )
            v33 = 0LL;
          if ( v33 > *(_QWORD *)(v8 + 40) )
          {
            if ( (v32 & 0x200) != 0 && NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 2237603LL);
            v34 = *(_DWORD *)(v8 + 184);
            if ( (v34 & 0x20000) != 0 )
            {
              v35 = *(_QWORD *)(v8 + 448);
              if ( v35 < v33 )
              {
                v36 = (*(_DWORD *)(v8 + 184) & 0x200) == 0;
                goto LABEL_131;
              }
              if ( *(_QWORD *)(v8 + 40) > v33 )
              {
                if ( *(_QWORD *)(*(_QWORD *)(v8 + 272) + 16LL) )
                {
                  v37 = (v33 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                  if ( v37 < v35 )
                  {
                    if ( (v34 & 0x200) != 0 && v35 != v37 && NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 2237603LL);
                    *(_QWORD *)(v8 + 448) = v37;
                  }
                  v6 = (__int64)v58;
                }
                else
                {
                  if ( (v34 & 0x200) != 0 )
                  {
                    v36 = v35 == v33;
LABEL_131:
                    if ( !v36 && NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 2237603LL);
                  }
                  *(_QWORD *)(v8 + 448) = v33;
                }
              }
            }
            *(_QWORD *)(v8 + 40) = v33;
          }
        }
        *(_QWORD *)(v8 + 32) = 0LL;
        if ( (*(_DWORD *)(v8 + 184) & 0x200) != 0 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 2237604LL);
        v38 = *(_DWORD *)(v8 + 184);
        if ( (v38 & 0x20000) != 0 )
        {
          v39 = *(_QWORD *)(v8 + 448);
          if ( v39 < 0 )
          {
            v40 = (*(_DWORD *)(v8 + 184) & 0x200) == 0;
            goto LABEL_148;
          }
          if ( *(__int64 *)(v8 + 40) > 0 && (!*(_QWORD *)(*(_QWORD *)(v8 + 272) + 16LL) || v39 > 0) )
          {
            if ( (v38 & 0x200) != 0 )
            {
              v40 = v39 == 0;
LABEL_148:
              if ( !v40 && NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 2237604LL);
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
LABEL_159:
    if ( (*(_DWORD *)(v8 + 496) & 0x400000) != 0 && *(_QWORD *)(v6 + 64) != 0x7FFFFFFFFFFFFFFFLL )
      NtfsPreloadAllocationInternal(a1, v8, 0, 0, 0x7FFFFFFFFFFFFFFFLL, 0LL);
    *(_QWORD *)(v8 + 456) = *(_QWORD *)(v6 + 56);
LABEL_164:
    a2 = (__int64)(&v48 + 11);
    Vbn[6] = a2;
    Vbn[5] = *(_QWORD *)(v8 + 272) + 16LL;
    if ( v49 )
    {
      v42 = *(_QWORD *)(a1 + 72);
      if ( !v42 || *(_WORD *)v42 != 6 || *(_BYTE *)(a1 + 24) != 4 || (*(_DWORD *)(v42 + 16) & 2) == 0 )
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
    if ( v56 )
      goto LABEL_203;
    _InterlockedAnd((volatile signed __int32 *)(v8 + 184), 0xFFFFDFFF);
    if ( (*(_DWORD *)(v6 + 88) & 0x200) == 0 )
      _InterlockedAnd((volatile signed __int32 *)(v8 + 184), 0xFFFFFDDF);
    v43 = *(_QWORD *)(v4 + 48);
    if ( v8 == v43 )
      goto LABEL_185;
    if ( v8 == *(_QWORD *)(v4 + 200) )
    {
      if ( v8 == v43 )
      {
LABEL_185:
        *(_DWORD *)(v8 + 568) = -1;
        v44 = *(_DWORD *)(a1 + 4);
        if ( (v44 & 0x40) != 0 )
        {
          *(_DWORD *)(a1 + 4) = v44 & 0xFFFFFFBF;
          *(_DWORD *)(v4 + 5264) &= ~2u;
        }
        v45 = *(_DWORD *)(a1 + 4);
        if ( (v45 & 0x80u) != 0 )
        {
          *(_DWORD *)(a1 + 4) = v45 & 0xFFFFFF7F;
          *(_DWORD *)(v4 + 5264) &= ~1u;
          *(_DWORD *)(v8 + 664) = 0;
        }
      }
      v46 = 0;
      v50 = 0;
      while ( FsRtlGetNextLargeMcbEntry((PLARGE_MCB)(v8 + 600), v46, Vbn, &Lbn, &SectorCount) )
      {
        if ( Lbn != -1 )
          NtfsRemoveNtfsMcbEntry((_QWORD *)(v8 + 384), Vbn[0], SectorCount);
        v50 = ++v46;
      }
      v47 = 0;
      v50 = 0;
      while ( FsRtlGetNextLargeMcbEntry((PLARGE_MCB)(v8 + 632), v47, Vbn, &Lbn, &SectorCount) )
      {
        if ( Lbn != -1 && !(unsigned __int8)NtfsAddNtfsMcbEntry((_QWORD *)(v8 + 384), Vbn[0], Lbn, SectorCount, 0, 1) )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 2237842LL);
          NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 2237842LL);
        }
        v50 = ++v47;
      }
      v6 = (__int64)v58;
      v4 = v51;
      goto LABEL_203;
    }
    if ( *(_DWORD *)(v8 + 240) == 160 )
      *(_DWORD *)(v8 + 568) = -1;
LABEL_203:
    _InterlockedDecrement((volatile signed __int32 *)(v8 + 192));
    if ( v57 )
      NtfsReleaseFcb(a1, *(_QWORD *)(v8 + 168));
    v57 = 0;
    v5 = (_QWORD **)(a1 + 240);
LABEL_9:
    result = NtfsFindRollbackStructByType(v5, a2, v6);
    v6 = (__int64)result;
    v58 = result;
    v2 = v56;
  }
}
