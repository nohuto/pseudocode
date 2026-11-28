/*
 * XREFs of NtfsRestoreScbSnapshots @ 0x1C0021284
 * Callers:
 *     NtfsFlushVolumeFlushSingleFcb @ 0x1C000820C (NtfsFlushVolumeFlushSingleFcb.c)
 *     NtfsTeardownFromLcb @ 0x1C000A380 (NtfsTeardownFromLcb.c)
 *     NtfsProcessException @ 0x1C00202D0 (NtfsProcessException.c)
 *     NtfsFlushVolume @ 0x1C00B4324 (NtfsFlushVolume.c)
 *     NtfsCheckpointVolumeForShutdown @ 0x1C01F2BE8 (NtfsCheckpointVolumeForShutdown.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsReleaseFcb @ 0x1C000C9D0 (NtfsReleaseFcb.c)
 *     NtfsFindRollbackStructByType @ 0x1C000CC60 (NtfsFindRollbackStructByType.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000DD78 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAddNtfsMcbEntry @ 0x1C0015010 (NtfsAddNtfsMcbEntry.c)
 *     NtfsRemoveNtfsMcbEntry @ 0x1C00168F0 (NtfsRemoveNtfsMcbEntry.c)
 *     NtfsUnloadNtfsMcbRange @ 0x1C0016A74 (NtfsUnloadNtfsMcbRange.c)
 *     NtfsSetBothCacheSizes @ 0x1C0017FE0 (NtfsSetBothCacheSizes.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPreloadAllocation @ 0x1C0103FE8 (NtfsPreloadAllocation.c)
 */

_QWORD *__fastcall NtfsRestoreScbSnapshots(__int64 a1, __int64 a2)
{
  unsigned __int8 v2; // r8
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
  int v36; // eax
  __int64 v37; // rsi
  int v38; // ecx
  signed __int64 v39; // rdx
  bool v40; // zf
  signed __int64 v41; // r14
  int v42; // edx
  __int64 v43; // rcx
  bool v44; // zf
  int v45; // eax
  int v46; // eax
  ULONG v47; // esi
  ULONG v48; // esi
  __int64 v49; // [rsp+0h] [rbp-D8h] BYREF
  char v50; // [rsp+30h] [rbp-A8h]
  ULONG v51; // [rsp+34h] [rbp-A4h]
  LONGLONG v52; // [rsp+38h] [rbp-A0h]
  __int64 v53; // [rsp+40h] [rbp-98h]
  LONGLONG Lbn; // [rsp+48h] [rbp-90h] BYREF
  LONGLONG SectorCount; // [rsp+50h] [rbp-88h] BYREF
  LONGLONG Vbn[16]; // [rsp+58h] [rbp-80h] BYREF
  unsigned __int8 v57; // [rsp+E8h] [rbp+10h]
  char v58; // [rsp+F0h] [rbp+18h]
  _QWORD *v59; // [rsp+F8h] [rbp+20h]

  v57 = a2;
  v2 = a2;
  v4 = *(_QWORD *)(a1 + 64);
  v52 = v4;
  Vbn[2] = v4;
  v5 = (_QWORD *)(a1 + 240);
  v6 = 0LL;
  v59 = 0LL;
  for ( result = (_QWORD *)*v5; ; result = (_QWORD *)*result )
  {
    if ( result == v5 )
      goto LABEL_3;
    if ( *((_WORD *)result - 4) == 1831 )
      break;
  }
  v6 = (__int64)(result - 1);
  v59 = result - 1;
LABEL_3:
  while ( 1 )
  {
    v53 = v6;
    if ( !v6 )
      return result;
    v8 = *(_QWORD *)(v6 + 80);
    Vbn[1] = v8;
    if ( !v8 )
      goto LABEL_205;
    v58 = 0;
    if ( *(_QWORD *)(v8 + 168) == *(_QWORD *)(*(_QWORD *)(v4 + 48) + 168LL) )
    {
      NtfsAcquireExclusiveScbEx((_QWORD *)a1, v8, 0);
      v58 = 1;
      v2 = v57;
    }
    _InterlockedIncrement((volatile signed __int32 *)(v8 + 192));
    v50 = 0;
    v9 = *(_QWORD *)(v6 + 96);
    if ( v9 == a1 || v9 == *(_QWORD *)(a1 + 104) )
    {
      v15 = *(_QWORD *)(v6 + 24);
      v16 = v2;
      if ( v2 == v15 >= *(_QWORD *)(v8 + 24) )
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
              || (v23 = *(_QWORD *)(v8 + 552)) != 0 && *(_BYTE *)(v23 + 16)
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
      FsRtlAcquireHeaderMutex(v8 + 104, v8 + 144);
      v18 = *(_QWORD *)(v6 + 32);
      v19 = *(_QWORD *)(v8 + 32);
      if ( v57 )
      {
        v20 = *(_QWORD *)(v6 + 32) > v19;
        goto LABEL_55;
      }
      if ( v18 >= v19 )
      {
        v20 = 0;
LABEL_55:
        if ( !v20 )
        {
LABEL_56:
          if ( v16 != *(_QWORD *)(v6 + 40) > *(_QWORD *)(v8 + 40) )
          {
LABEL_14:
            if ( (*(_DWORD *)(v8 + 184) & 0x10) != 0 )
              *(_QWORD *)(*(_QWORD *)(v8 + 168) + 152LL) = *(_QWORD *)(v8 + 32);
            FsRtlReleaseHeaderMutex(v17, v8 + 144);
            v4 = v52;
            goto LABEL_17;
          }
          if ( (*(_DWORD *)(v8 + 184) & 0x200) != 0 && (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 2237798LL);
          v10 = *(_DWORD *)(v8 + 184);
          if ( (v10 & 0x20000) == 0 )
          {
LABEL_13:
            *(_QWORD *)(v8 + 40) = *(_QWORD *)(v6 + 40);
            v11 = *(_DWORD *)(v8 + 184);
            if ( (v11 & 0x20000) != 0 )
            {
              if ( (v11 & 0x200) != 0 && *(_QWORD *)(v8 + 448) != *(_QWORD *)(v6 + 48) && (_BYTE)NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 2237822LL);
              *(_QWORD *)(v8 + 448) = *(_QWORD *)(v6 + 48);
            }
            goto LABEL_14;
          }
          v30 = *(_QWORD *)(v8 + 448);
          v31 = *(_QWORD *)(v6 + 40);
          if ( v30 < v31 )
          {
            v32 = (*(_DWORD *)(v8 + 184) & 0x200) == 0;
            goto LABEL_119;
          }
          if ( *(_QWORD *)(v8 + 40) <= v31 )
            goto LABEL_13;
          if ( !*(_QWORD *)(*(_QWORD *)(v8 + 272) + 16LL) || v31 == 0x7FFFFFFFFFFFFFFFLL )
          {
            if ( (v10 & 0x200) != 0 )
            {
              v32 = v30 == v31;
LABEL_119:
              if ( !v32 && (_BYTE)NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 2237798LL);
            }
            v34 = *(_QWORD *)(v6 + 40);
          }
          else
          {
            v33 = (v31 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v33 >= v30 )
              goto LABEL_13;
            if ( (v10 & 0x200) != 0 && v30 != v33 && (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 2237798LL);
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
          if ( (v21 & 0x200) != 0 && (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 2237780LL);
          v26 = *(_DWORD *)(v8 + 184);
          if ( (v26 & 0x20000) != 0 )
          {
            v27 = *(_QWORD *)(v8 + 448);
            if ( v27 < v25 )
            {
              v28 = (*(_DWORD *)(v8 + 184) & 0x200) == 0;
              goto LABEL_99;
            }
            if ( *(_QWORD *)(v8 + 40) > v25 )
            {
              if ( !*(_QWORD *)(*(_QWORD *)(v8 + 272) + 16LL) || v25 == 0x7FFFFFFFFFFFFFFFLL )
              {
                if ( (v26 & 0x200) != 0 )
                {
                  v28 = v27 == v25;
LABEL_99:
                  if ( !v28 && (_BYTE)NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 2237780LL);
                }
                *(_QWORD *)(v8 + 448) = v25;
              }
              else
              {
                v29 = (v25 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                if ( v29 < v27 )
                {
                  if ( (v26 & 0x200) != 0 && v27 != v29 && (_BYTE)NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 2237780LL);
                  *(_QWORD *)(v8 + 448) = v29;
                }
                v17 = v8 + 104;
              }
            }
          }
          *(_QWORD *)(v8 + 40) = v25;
        }
        v6 = (__int64)v59;
      }
      *(_QWORD *)(v8 + 32) = *(_QWORD *)(v6 + 32);
      v50 = 1;
      goto LABEL_56;
    }
LABEL_17:
    if ( v57 )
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
          FsRtlAcquireHeaderMutex(v8 + 104, v8 + 144);
        *(LARGE_INTEGER *)(v8 + 24) = NtfsLarge0;
        if ( *(_BYTE *)(v8 + 444) != 0 || (*(_BYTE *)(v8 + 496) & 1) != 0 )
          *(_QWORD *)(v8 + 448) = 0LL;
        v36 = *(_DWORD *)(v8 + 184);
        if ( (v36 & 0x20000) != 0 && *(__int64 *)(v8 + 32) < 0 )
        {
          v37 = *(_QWORD *)(v8 + 448);
          if ( v37 > 0 )
            v37 = 0LL;
          if ( v37 > *(_QWORD *)(v8 + 40) )
          {
            if ( (v36 & 0x200) != 0 && (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 2237923LL);
            v38 = *(_DWORD *)(v8 + 184);
            if ( (v38 & 0x20000) != 0 )
            {
              v39 = *(_QWORD *)(v8 + 448);
              if ( v39 < v37 )
              {
                v40 = (*(_DWORD *)(v8 + 184) & 0x200) == 0;
                goto LABEL_157;
              }
              if ( *(_QWORD *)(v8 + 40) > v37 )
              {
                if ( *(_QWORD *)(*(_QWORD *)(v8 + 272) + 16LL) )
                {
                  v41 = (v37 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                  if ( v41 < v39 )
                  {
                    if ( (v38 & 0x200) != 0 && v39 != v41 && (_BYTE)NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 2237923LL);
                    *(_QWORD *)(v8 + 448) = v41;
                  }
                  v6 = (__int64)v59;
                }
                else
                {
                  if ( (v38 & 0x200) != 0 )
                  {
                    v40 = v39 == v37;
LABEL_157:
                    if ( !v40 && (_BYTE)NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 2237923LL);
                  }
                  *(_QWORD *)(v8 + 448) = v37;
                }
              }
            }
            *(_QWORD *)(v8 + 40) = v37;
          }
        }
        *(_QWORD *)(v8 + 32) = 0LL;
        if ( (*(_DWORD *)(v8 + 184) & 0x200) != 0 && (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 2237924LL);
        v42 = *(_DWORD *)(v8 + 184);
        if ( (v42 & 0x20000) != 0 )
        {
          v43 = *(_QWORD *)(v8 + 448);
          if ( v43 < 0 )
          {
            v44 = (*(_DWORD *)(v8 + 184) & 0x200) == 0;
            goto LABEL_174;
          }
          if ( *(__int64 *)(v8 + 40) > 0 && (!*(_QWORD *)(*(_QWORD *)(v8 + 272) + 16LL) || v43 > 0) )
          {
            if ( (v42 & 0x200) != 0 )
            {
              v44 = v43 == 0;
LABEL_174:
              if ( !v44 && (_BYTE)NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 2237924LL);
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
    a2 = (__int64)(&v49 + 11);
    Vbn[6] = a2;
    Vbn[5] = *(_QWORD *)(v8 + 272) + 16LL;
    if ( v50 )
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
    if ( v57 )
      goto LABEL_202;
    _InterlockedAnd((volatile signed __int32 *)(v8 + 184), 0xFFFFDFFF);
    if ( (*(_DWORD *)(v6 + 88) & 0x200) == 0 )
      _InterlockedAnd((volatile signed __int32 *)(v8 + 184), 0xFFFFFDDF);
    v13 = *(_QWORD *)(v4 + 48);
    if ( v8 == v13 )
      goto LABEL_184;
    if ( v8 == *(_QWORD *)(v4 + 200) )
    {
      if ( v8 == v13 )
      {
LABEL_184:
        *(_DWORD *)(v8 + 576) = -1;
        v45 = *(_DWORD *)(a1 + 4);
        if ( (v45 & 0x40) != 0 )
        {
          *(_DWORD *)(a1 + 4) = v45 & 0xFFFFFFBF;
          *(_DWORD *)(v4 + 5248) &= ~2u;
        }
        v46 = *(_DWORD *)(a1 + 4);
        if ( (v46 & 0x80u) != 0 )
        {
          *(_DWORD *)(a1 + 4) = v46 & 0xFFFFFF7F;
          *(_DWORD *)(v4 + 5248) &= ~1u;
          *(_DWORD *)(v8 + 672) = 0;
        }
      }
      v47 = 0;
      v51 = 0;
      while ( FsRtlGetNextLargeMcbEntry((PLARGE_MCB)(v8 + 608), v47, Vbn, &Lbn, &SectorCount) )
      {
        if ( Lbn != -1 )
          NtfsRemoveNtfsMcbEntry((_QWORD *)(v8 + 384), Vbn[0], SectorCount);
        v51 = ++v47;
      }
      v48 = 0;
      v51 = 0;
      while ( FsRtlGetNextLargeMcbEntry((PLARGE_MCB)(v8 + 640), v48, Vbn, &Lbn, &SectorCount) )
      {
        if ( Lbn != -1 && !(unsigned __int8)NtfsAddNtfsMcbEntry((_QWORD *)(v8 + 384), Vbn[0], Lbn, SectorCount, 0, 1) )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 2238162LL);
          NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 2238162LL);
        }
        v51 = ++v48;
      }
      v6 = (__int64)v59;
      v4 = v52;
      goto LABEL_202;
    }
    if ( *(_DWORD *)(v8 + 240) == 160 )
      *(_DWORD *)(v8 + 576) = -1;
LABEL_202:
    _InterlockedDecrement((volatile signed __int32 *)(v8 + 192));
    if ( v58 )
      NtfsReleaseFcb(a1, *(_QWORD *)(v8 + 168));
    v5 = (_QWORD *)(a1 + 240);
LABEL_205:
    result = NtfsFindRollbackStructByType(v5, a2, v6);
    v6 = (__int64)result;
    v59 = result;
    v2 = v57;
  }
}
