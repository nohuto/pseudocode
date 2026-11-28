/*
 * XREFs of NtfsProcessRepairVerbOrphanChildFRS @ 0x1C01BAAF4
 * Callers:
 *     NtfsRepairItem @ 0x1C01BCF48 (NtfsRepairItem.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireSharedFcb @ 0x1C000CA60 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcb @ 0x1C000CF30 (NtfsReleaseFcb.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C000E520 (NtfsAcquireFcbWithPaging.c)
 *     NtfsReleaseFcbWithPaging @ 0x1C001AAD0 (NtfsReleaseFcbWithPaging.c)
 *     NtfsReleaseSingleFileLocksInIrpContext @ 0x1C001C194 (NtfsReleaseSingleFileLocksInIrpContext.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     EvaluateCurrentState @ 0x1C003462C (EvaluateCurrentState.c)
 *     NtfsRepairDeleteChildFRS @ 0x1C00426DC (NtfsRepairDeleteChildFRS.c)
 *     NtfsMapAttributeValue @ 0x1C00ACF8C (NtfsMapAttributeValue.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B1498 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00B9C60 (NtfsLookupInFileRecord.c)
 *     NtfsReadMftRecord @ 0x1C00BA690 (NtfsReadMftRecord.c)
 *     NtfsTeardownStructures @ 0x1C00C2740 (NtfsTeardownStructures.c)
 *     NtfsCreateFcb @ 0x1C00C3830 (NtfsCreateFcb.c)
 *     NtfsPinMftRecord @ 0x1C00DC874 (NtfsPinMftRecord.c)
 *     NtfsReduceFRNArray @ 0x1C01BBA4C (NtfsReduceFRNArray.c)
 *     NtfsRepairCheckpointCurrentTransaction @ 0x1C01BBB80 (NtfsRepairCheckpointCurrentTransaction.c)
 *     NtfsRepairDeferRedirectFRNArray @ 0x1C01BBED0 (NtfsRepairDeferRedirectFRNArray.c)
 *     NtfsRepairLogAddMsg @ 0x1C01BDC38 (NtfsRepairLogAddMsg.c)
 *     NtfsRepairRedirect @ 0x1C01BF288 (NtfsRepairRedirect.c)
 */

__int64 __fastcall NtfsProcessRepairVerbOrphanChildFRS(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int *v6; // r13
  unsigned int v7; // r8d
  _QWORD *v8; // r11
  __int64 v9; // r12
  __int64 v10; // r14
  unsigned __int16 v11; // cx
  unsigned int v12; // eax
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // rcx
  signed __int64 v16; // rbx
  signed __int64 v17; // rcx
  bool v18; // zf
  _DWORD *Fcb; // rax
  unsigned int v20; // ecx
  unsigned int v21; // eax
  __int64 v22; // r9
  int v23; // edx
  int v24; // eax
  _QWORD *v25; // rcx
  __int64 v26; // rcx
  __int64 v27; // rbx
  BOOL v28; // eax
  unsigned __int64 v29; // rdx
  unsigned __int64 v30; // r8
  unsigned __int64 v31; // r12
  unsigned __int64 v32; // rbx
  unsigned __int64 v33; // rcx
  unsigned __int64 v34; // rax
  unsigned __int16 v35; // ax
  unsigned __int64 v36; // r12
  unsigned __int64 v37; // rbx
  unsigned __int64 v38; // rcx
  unsigned __int64 v39; // rax
  unsigned __int16 v40; // ax
  unsigned int v41; // ecx
  unsigned int v42; // ecx
  __int64 v43; // rdx
  int v44; // eax
  char v45; // al
  __int64 result; // rax
  __int64 v47; // [rsp+20h] [rbp-198h]
  __int64 SearchResult; // [rsp+28h] [rbp-190h]
  size_t v49; // [rsp+40h] [rbp-178h]
  char v50; // [rsp+50h] [rbp-168h]
  char v51; // [rsp+51h] [rbp-167h]
  char v52; // [rsp+52h] [rbp-166h]
  char v53; // [rsp+54h] [rbp-164h]
  _DWORD *v54; // [rsp+58h] [rbp-160h]
  PVOID Bcb; // [rsp+60h] [rbp-158h] BYREF
  TABLE_SEARCH_RESULT v56; // [rsp+68h] [rbp-150h] BYREF
  int v57[2]; // [rsp+70h] [rbp-148h] BYREF
  unsigned int v58; // [rsp+78h] [rbp-140h]
  PVOID v59; // [rsp+80h] [rbp-138h] BYREF
  __int64 v60; // [rsp+88h] [rbp-130h]
  _QWORD *v61; // [rsp+90h] [rbp-128h]
  unsigned int v62; // [rsp+98h] [rbp-120h]
  int v63[2]; // [rsp+A0h] [rbp-118h] BYREF
  unsigned int v64; // [rsp+A8h] [rbp-110h]
  unsigned int v65; // [rsp+ACh] [rbp-10Ch]
  unsigned int v66; // [rsp+B0h] [rbp-108h] BYREF
  unsigned int v67; // [rsp+B4h] [rbp-104h]
  unsigned int v68; // [rsp+B8h] [rbp-100h]
  PVOID v69[2]; // [rsp+C0h] [rbp-F8h] BYREF
  __int64 v70[12]; // [rsp+D0h] [rbp-E8h] BYREF
  PVOID v71; // [rsp+130h] [rbp-88h] BYREF
  __int64 v72; // [rsp+138h] [rbp-80h]
  unsigned __int64 v73; // [rsp+140h] [rbp-78h]
  __int64 v74; // [rsp+148h] [rbp-70h]
  __int64 v75; // [rsp+150h] [rbp-68h]
  __int64 v76; // [rsp+158h] [rbp-60h]
  __int64 v77; // [rsp+160h] [rbp-58h]
  unsigned __int64 v78; // [rsp+168h] [rbp-50h]
  __int64 v79; // [rsp+170h] [rbp-48h]
  __int64 v80; // [rsp+178h] [rbp-40h]
  char v81; // [rsp+1C8h] [rbp+10h] BYREF
  unsigned int v82; // [rsp+1D8h] [rbp+20h] BYREF

  v77 = *(_QWORD *)(a2 + 96);
  v76 = v77;
  v6 = (unsigned int *)(v77 + 32);
  v75 = v77 + 32;
  v7 = *(_DWORD *)(v77 + 32);
  v62 = v7;
  v68 = v7;
  v8 = (_QWORD *)(v77 + 36);
  v61 = (_QWORD *)(v77 + 36);
  v9 = *(_QWORD *)(a1 + 64);
  v74 = v9;
  v69[1] = (PVOID)v9;
  v52 = 0;
  Bcb = 0LL;
  v51 = 0;
  v53 = 0;
  v10 = 0LL;
  v54 = 0LL;
  v50 = 0;
  v56 = TableEmptyTree;
  v59 = 0LL;
  v11 = *(_WORD *)(v77 + 2) | 0x10;
  *(_WORD *)(v77 + 2) = v11;
  if ( (*(_DWORD *)(a3 + 12) & 0x10) == 0 )
  {
    NtfsRepairLogAddMsg(a3, 25018LL, L"%x%I64x%I64x%x%x", v7, *v8, v8[v7 - 1], v11, *(_DWORD *)(a2 + 16));
    *(_WORD *)(a3 + 52) = *(_WORD *)(a3 + 54);
    *(_DWORD *)(a3 + 12) |= 0x10u;
    v8 = v61;
  }
  if ( *v6 - 1 > 0x3FF )
  {
    *(_QWORD *)(a3 + 96) |= 0x1000000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x100040uLL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 3035019LL);
    NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 3035019LL);
  }
  v82 = 0;
  while ( 1 )
  {
    v12 = *v6;
    if ( *v6 <= v82 )
      break;
    v13 = v12 - 1;
    LODWORD(v60) = v13;
    v14 = v8[v13];
    *(_QWORD *)v57 = v14;
    if ( (_DWORD)v14 == 6
      || (v15 = *(_QWORD *)(v9 + 168)) != 0 && (_DWORD)v14 == *(_DWORD *)(*(_QWORD *)(v15 + 168) + 8LL) )
    {
      _InterlockedIncrement((_DWORD *)&xmmword_1C0078770 + 2);
      *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 20393;
      v25 = v8;
      goto LABEL_121;
    }
    v78 = (unsigned __int64)(unsigned int)v14 << *(_BYTE *)(v9 + 484);
    v16 = v78;
    NtfsAcquireSharedFcb(a1, *(_QWORD *)(*(_QWORD *)(v9 + 48) + 168LL), 0LL, 0);
    v52 = 1;
    v17 = *(_QWORD *)(*(_QWORD *)(v9 + 48) + 32LL);
    v18 = v16 == v17;
    if ( v16 >= v17 )
      goto LABEL_115;
    if ( LOWORD(v57[1]) )
    {
      v18 = v16 == v17;
LABEL_115:
      if ( v18 && LOWORD(v57[1]) )
      {
        _InterlockedIncrement((volatile signed __int32 *)&NtfsRepairStatistics);
        v10 = (__int64)v54;
      }
      *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 20434;
      *(_QWORD *)(a3 + 96) |= 0x400uLL;
      *(_QWORD *)(a2 + 112) |= 4uLL;
      goto LABEL_119;
    }
    NtfsReadMftRecord(a1, v9, v57, 0LL, 0, &Bcb, v69);
    if ( (*((_BYTE *)v69[0] + 22) & 1) == 0 )
    {
      *(_QWORD *)(a2 + 112) |= 1uLL;
      goto LABEL_119;
    }
    if ( !*((_QWORD *)v69[0] + 4) )
    {
      _InterlockedIncrement((_DWORD *)&xmmword_1C0078770 + 1);
      *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 20471;
      *(_QWORD *)(a3 + 96) |= 0x200000000000uLL;
      *(_QWORD *)(a2 + 112) |= 0x80040uLL;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 3035132LL);
      NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 3035132LL);
    }
    *(_QWORD *)v63 = *((_QWORD *)v69[0] + 4);
    if ( *((_WORD *)v69[0] + 8) != HIWORD(v57[1]) )
    {
      _InterlockedIncrement((_DWORD *)&NtfsRepairStatistics + 2);
      *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 20492;
LABEL_19:
      *(_QWORD *)(a3 + 96) |= 0x1000uLL;
      *(_QWORD *)(a2 + 112) |= 2uLL;
      goto LABEL_20;
    }
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v9 + 624));
    v51 = 1;
    Fcb = NtfsCreateFcb(a1, v9, 0LL, *(__int64 *)v63, 2, (char *)&v56);
    v10 = (__int64)Fcb;
    v54 = Fcb;
    if ( Fcb != *(_DWORD **)(*(_QWORD *)(v9 + 48) + 168LL) && Fcb != *(_DWORD **)(*(_QWORD *)(v9 + 56) + 168LL) )
    {
      ++Fcb[7];
      *(_DWORD *)(a1 + 4) |= 0x10000u;
      if ( (unsigned __int8)NtfsAcquireFcbWithPaging(a1, (__int64)Fcb, 0LL, 2) )
      {
        v50 = 1;
        NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(v9 + 48) + 168LL));
        v52 = 0;
      }
      else
      {
        KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v9 + 624));
        NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(v9 + 48) + 168LL));
        v52 = 0;
        NtfsAcquireFcbWithPaging(a1, v10, 0LL, 0);
        v50 = 1;
        KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v9 + 624));
      }
      --*(_DWORD *)(v10 + 28);
      KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v9 + 624));
      v51 = 0;
      v20 = 0;
      v64 = 0;
      while ( v20 < 2 )
      {
        if ( *(_QWORD *)(a1 + 8LL * v20 + 40) == v10 )
        {
          v53 = 1;
          goto LABEL_34;
        }
        v64 = ++v20;
      }
      v53 = 0;
LABEL_34:
      if ( a1 )
      {
        v21 = 0;
        v65 = 0;
        while ( v21 < 2 )
        {
          if ( *(_QWORD *)(a1 + 8LL * v21 + 40) == v10 )
            *(_QWORD *)(a1 + 8LL * v21 + 40) = 0LL;
          v65 = ++v21;
        }
      }
      *(_DWORD *)(a1 + 4) &= ~0x10000u;
      *(_DWORD *)(v10 + 4) |= 0x400000u;
      NtfsReadMftRecord(a1, v9, v63, 0LL, 0, &v59, &v71);
      if ( (v56 & 2) != 0 )
        goto LABEL_108;
      v23 = *(_DWORD *)(v10 + 4);
      if ( (v23 & 1) != 0
        || (*((_BYTE *)v71 + 22) & 1) == 0
        || *((_QWORD *)v71 + 4)
        || HIWORD(v63[1]) != *((_WORD *)v71 + 8) )
      {
        goto LABEL_108;
      }
      *(_DWORD *)(v10 + 4) = v23 | 0x400000;
      NtfsPinMftRecord(a1, v9, v57, 0, &Bcb, (__int64 *)v69, 0LL);
      if ( (*((_BYTE *)v69[0] + 22) & 1) == 0 )
      {
        _InterlockedIncrement((_DWORD *)&NtfsRepairStatistics + 3);
        *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 20676;
        *(_QWORD *)(a3 + 96) |= 0x4000uLL;
        *(_QWORD *)(a2 + 112) |= 1uLL;
LABEL_20:
        v10 = (__int64)v54;
LABEL_119:
        --*v6;
        goto LABEL_124;
      }
      if ( *((_WORD *)v69[0] + 8) != HIWORD(v57[1]) )
      {
        _InterlockedIncrement((_DWORD *)&NtfsRepairStatistics + 2);
        *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 20698;
        goto LABEL_19;
      }
      v24 = *(_DWORD *)(v10 + 4);
      if ( (v24 & 0x20100) == 0 )
      {
        if ( (v24 & 4) == 0 )
        {
          memset(v70, 0, 0x58uLL);
          LODWORD(v49) = 0;
          if ( NtfsLookupInFileRecord(a1, v10, v63, 0x20u, 0LL, 0LL, 0, 0LL, v49, (__int64)v70) )
          {
            v27 = v70[0];
            v70[6] = v70[0];
            NtfsMapAttributeValue(a1, v10, &v70[7], &v66, &v70[5], (int **)v70);
            v70[4] = v70[7];
            v70[8] = v70[7] + v66;
            if ( *(_BYTE *)(v27 + 8) )
            {
              v70[9] = v70[5];
              v70[5] = v70[2];
              v70[2] = 0LL;
            }
            else if ( v70[2] )
            {
              CcUnpinData((PVOID)v70[2]);
              v70[2] = 0LL;
            }
            v28 = EvaluateCurrentState((_DWORD **)&g_Feature_1317943610_64159181_FeatureDescriptorDetails);
            v29 = v70[7];
            v30 = v70[8];
            if ( v28 )
            {
              if ( v70[7] >= (unsigned __int64)v70[8] )
                goto LABEL_74;
              v31 = v70[8];
              v79 = v70[8];
              v32 = v70[7];
              v60 = v70[7];
              while ( v32 < v31 )
              {
                if ( EvaluateCurrentState((_DWORD **)&g_Feature_1317943610_64159181_FeatureDescriptorDetails) )
                {
                  if ( (unsigned int)(v31 - v32) < 0x1A )
                    goto LABEL_74;
                  v33 = *(unsigned __int16 *)(v32 + 4);
                  if ( v33 != ((v33 + 7) & 0xFFFFFFFFFFFFFFF8uLL)
                    || (unsigned __int16)v33 < 0x1Au
                    || *(_BYTE *)(v32 + 7) != 26 )
                  {
                    goto LABEL_74;
                  }
                  v34 = (2LL * *(unsigned __int8 *)(v32 + 6) + 33) & 0xFFFFFFFFFFFFFFF8uLL;
                }
                else
                {
                  v35 = *(_WORD *)(v32 + 4);
                  if ( v35 < 0x1Au || *(_BYTE *)(v32 + 7) != 26 )
                    goto LABEL_74;
                  v33 = v35;
                  v34 = 2LL * *(unsigned __int8 *)(v32 + 6) + 26;
                }
                if ( v34 > v33 )
                  goto LABEL_74;
                v32 += v33;
                v60 = v32;
                v30 = v70[8];
                v29 = v70[7];
              }
              if ( v32 != v31 )
              {
LABEL_74:
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 3035474LL);
                NtfsRaiseStatusInternal(a1, -1073741566, 0, 0, 3035474LL);
              }
            }
            else
            {
              v36 = v70[8];
              v80 = v70[8];
              v37 = v70[7];
              v72 = v70[7];
              while ( v37 < v36 )
              {
                if ( EvaluateCurrentState((_DWORD **)&g_Feature_1317943610_64159181_FeatureDescriptorDetails) )
                {
                  if ( (unsigned int)(v36 - v37) < 0x1A )
                    goto LABEL_92;
                  v38 = *(unsigned __int16 *)(v37 + 4);
                  if ( v38 != ((v38 + 7) & 0xFFFFFFFFFFFFFFF8uLL)
                    || (unsigned __int16)v38 < 0x1Au
                    || *(_BYTE *)(v37 + 7) != 26 )
                  {
                    goto LABEL_92;
                  }
                  v39 = (2LL * *(unsigned __int8 *)(v37 + 6) + 33) & 0xFFFFFFFFFFFFFFF8uLL;
                }
                else
                {
                  v40 = *(_WORD *)(v37 + 4);
                  if ( v40 < 0x1Au || *(_BYTE *)(v37 + 7) != 26 )
                    goto LABEL_92;
                  v38 = v40;
                  v39 = 2LL * *(unsigned __int8 *)(v37 + 6) + 26;
                }
                if ( v39 > v38 )
                  goto LABEL_92;
                v37 += v38;
                v72 = v37;
                v30 = v70[8];
                v29 = v70[7];
              }
              if ( v37 != v36 )
              {
LABEL_92:
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 3035481LL);
                NtfsRaiseStatusInternal(a1, -1073741566, 0, 0, 3035481LL);
              }
            }
            v73 = v29;
            do
            {
              if ( *(_QWORD *)v57 == *(_QWORD *)(v29 + 16) )
              {
                *(_QWORD *)(a3 + 96) |= 0x400000000000uLL;
                *(_QWORD *)(a2 + 112) |= 0x40040uLL;
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 3035505LL);
                NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 3035505LL);
              }
              LOWORD(v26) = *(_WORD *)(v29 + 4);
              if ( !(_WORD)v26 )
              {
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 3035510LL);
                NtfsRaiseStatusInternal(a1, -1073741566, 0, 0, 3035510LL);
              }
              v26 = (unsigned __int16)v26;
              v29 += (unsigned __int16)v26;
              v73 = v29;
            }
            while ( v29 < v30 );
            v9 = v74;
          }
          NtfsCleanupAttributeContext(v26, v70);
LABEL_108:
          if ( v59 )
          {
            CcUnpinData(v59);
            v59 = 0LL;
          }
          if ( Bcb )
          {
            CcUnpinData(Bcb);
            Bcb = 0LL;
          }
          NtfsRepairDeleteChildFRS(a1, v57, a3, v22, v47, SearchResult);
          *(_QWORD *)(a2 + 112) |= 0x400uLL;
          NtfsRepairCheckpointCurrentTransaction(a1, a2, a3);
          goto LABEL_119;
        }
        _InterlockedIncrement((_DWORD *)&xmmword_1C0078770 + 3);
        *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 20743;
        *(_QWORD *)(a3 + 96) |= 0x10000uLL;
        v25 = v61;
        goto LABEL_122;
      }
      _InterlockedIncrement((_DWORD *)&xmmword_1C0078770 + 2);
      *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 20724;
      v25 = v61;
LABEL_121:
      *(_QWORD *)(a3 + 96) |= 0x40000uLL;
LABEL_122:
      *(_QWORD *)(a2 + 112) |= 0x50uLL;
      NtfsRepairDeferRedirectFRNArray(v25, (unsigned int)v60, &v82);
      goto LABEL_123;
    }
    _InterlockedIncrement((_DWORD *)&xmmword_1C0078770 + 2);
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 20532;
    *(_QWORD *)(a3 + 96) |= 0x20000uLL;
    *(_QWORD *)(a2 + 112) |= 0x50uLL;
    NtfsRepairDeferRedirectFRNArray(v61, (unsigned int)v60, &v82);
LABEL_123:
    v10 = (__int64)v54;
LABEL_124:
    if ( v10 )
    {
      if ( v50 )
      {
        if ( v53 )
        {
          v41 = 0;
          v67 = 0;
          while ( v41 < 2 )
          {
            if ( *(_QWORD *)(a1 + 8LL * v41 + 40) )
            {
              NtfsReleaseSingleFileLocksInIrpContext(a1);
              break;
            }
            v67 = ++v41;
          }
          v42 = 0;
          v58 = 0;
          while ( v42 < 2 )
          {
            v43 = *(_QWORD *)(a1 + 8LL * v42 + 40);
            if ( !v43 || v43 == v10 )
            {
              *(_QWORD *)(a1 + 8LL * v42 + 40) = v10;
              break;
            }
            v58 = ++v42;
          }
          v53 = 0;
        }
        v44 = *(_DWORD *)(v10 + 8);
        if ( (!v44 || v44 == 6) && !*(_WORD *)(v10 + 12) )
        {
          NtfsReleaseFcbWithPaging(a1, v10);
          v50 = 0;
        }
      }
      if ( v50 && (v56 & 1) == 0 && !*(_DWORD *)(v10 + 24) )
      {
        NtfsTeardownStructures(a1, v10, 0LL, 1u, &v81);
        v45 = v50;
        if ( v81 )
          v45 = 0;
        v50 = v45;
      }
      if ( v50 )
      {
        NtfsReleaseFcbWithPaging(a1, v10);
        v50 = 0;
      }
    }
    if ( v51 )
    {
      KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v9 + 624));
      v51 = 0;
    }
    if ( v59 )
    {
      CcUnpinData(v59);
      v59 = 0LL;
    }
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    if ( v52 )
    {
      NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(v9 + 48) + 168LL));
      v52 = 0;
    }
    v8 = v61;
  }
  if ( v12 )
  {
    NtfsReduceFRNArray(v77, v8, v62, v12);
    return NtfsRepairRedirect(a1, a2, a3, 0LL);
  }
  else
  {
    result = v62;
    *v6 = v62;
  }
  return result;
}
