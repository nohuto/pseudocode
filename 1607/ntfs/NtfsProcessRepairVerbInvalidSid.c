/*
 * XREFs of NtfsProcessRepairVerbInvalidSid @ 0x1C01B9CC8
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
 *     NtfsAttachRepairInfoPriv @ 0x1C0040DC8 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B1498 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00B9C60 (NtfsLookupInFileRecord.c)
 *     NtfsReadMftRecord @ 0x1C00BA690 (NtfsReadMftRecord.c)
 *     NtfsTeardownStructures @ 0x1C00C2740 (NtfsTeardownStructures.c)
 *     NtfsCreateFcb @ 0x1C00C3830 (NtfsCreateFcb.c)
 *     NtfsPinMftRecord @ 0x1C00DC874 (NtfsPinMftRecord.c)
 *     NtfsPinMappedData @ 0x1C00EB150 (NtfsPinMappedData.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C0182894 (NtfsAttachCorruption_BadFRS.c)
 *     NtfsReduceFRNArray @ 0x1C01BBA4C (NtfsReduceFRNArray.c)
 *     NtfsRepairCheckpointCurrentTransaction @ 0x1C01BBB80 (NtfsRepairCheckpointCurrentTransaction.c)
 *     NtfsRepairDeferRedirectFRNArray @ 0x1C01BBED0 (NtfsRepairDeferRedirectFRNArray.c)
 *     NtfsRepairLogAddMsg @ 0x1C01BDC38 (NtfsRepairLogAddMsg.c)
 *     NtfsRepairRedirect @ 0x1C01BF288 (NtfsRepairRedirect.c)
 *     NtfsRepairStandardInformationSecurityId @ 0x1C01BF8EC (NtfsRepairStandardInformationSecurityId.c)
 *     NtfsVerifySecurityIdExists @ 0x1C01C3D5C (NtfsVerifySecurityIdExists.c)
 */

void __fastcall NtfsProcessRepairVerbInvalidSid(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int *v6; // r15
  __int64 v7; // r12
  __int64 v8; // r13
  __int64 v9; // r11
  __int64 v10; // rsi
  unsigned int v11; // eax
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // rcx
  signed __int64 v15; // r15
  signed __int64 v16; // rcx
  bool v17; // zf
  _DWORD *Fcb; // rax
  unsigned int v19; // ecx
  unsigned int v20; // eax
  int v21; // edx
  char v22; // al
  __int64 v23; // r9
  __int64 v24; // r12
  __int64 v25; // r8
  unsigned int i; // ecx
  unsigned int j; // ecx
  __int64 v28; // rdx
  int v29; // eax
  char v30; // al
  PVOID v31; // rcx
  int SearchResult; // [rsp+28h] [rbp-160h]
  size_t v33; // [rsp+40h] [rbp-148h]
  char v34; // [rsp+50h] [rbp-138h]
  char v35; // [rsp+51h] [rbp-137h]
  char v36; // [rsp+52h] [rbp-136h]
  char v37; // [rsp+53h] [rbp-135h]
  char v38; // [rsp+54h] [rbp-134h]
  char v39; // [rsp+55h] [rbp-133h]
  char v40; // [rsp+56h] [rbp-132h]
  char v41; // [rsp+57h] [rbp-131h]
  _DWORD *v42; // [rsp+58h] [rbp-130h]
  unsigned int v43; // [rsp+60h] [rbp-128h]
  TABLE_SEARCH_RESULT v44; // [rsp+64h] [rbp-124h] BYREF
  PVOID Bcb; // [rsp+68h] [rbp-120h] BYREF
  unsigned int v46; // [rsp+70h] [rbp-118h]
  unsigned int v47; // [rsp+74h] [rbp-114h]
  int v48[2]; // [rsp+78h] [rbp-110h] BYREF
  __int64 v49; // [rsp+80h] [rbp-108h]
  unsigned int v50; // [rsp+88h] [rbp-100h]
  PVOID v51[2]; // [rsp+90h] [rbp-F8h] BYREF
  unsigned int v52; // [rsp+A0h] [rbp-E8h]
  unsigned int v53; // [rsp+A4h] [rbp-E4h]
  unsigned int v54; // [rsp+A8h] [rbp-E0h]
  unsigned int v55; // [rsp+ACh] [rbp-DCh]
  unsigned int *v56; // [rsp+B8h] [rbp-D0h]
  __int64 v57; // [rsp+C0h] [rbp-C8h]
  __int64 v58; // [rsp+C8h] [rbp-C0h]
  unsigned __int64 v59; // [rsp+D0h] [rbp-B8h]
  __int64 v60; // [rsp+D8h] [rbp-B0h]
  __int64 v61; // [rsp+E0h] [rbp-A8h]
  __int64 v62[19]; // [rsp+F0h] [rbp-98h] BYREF
  char v63; // [rsp+198h] [rbp+10h] BYREF
  unsigned int v64; // [rsp+1A8h] [rbp+20h] BYREF

  v57 = *(_QWORD *)(a2 + 96);
  v58 = v57;
  v46 = *(_DWORD *)(v57 + 32);
  v6 = (unsigned int *)(v57 + 36);
  v56 = (unsigned int *)(v57 + 36);
  v50 = *(_DWORD *)(v57 + 36);
  v55 = v50;
  v7 = v57 + 40;
  v49 = v57 + 40;
  v8 = *(_QWORD *)(a1 + 64);
  v51[1] = (PVOID)v8;
  LOBYTE(v9) = 0;
  Bcb = 0LL;
  v38 = 0;
  v10 = 0LL;
  v42 = 0LL;
  v36 = 0;
  v34 = 0;
  v35 = 0;
  v37 = 0;
  v40 = 0;
  v39 = 0;
  v41 = 1;
  *(_WORD *)(v57 + 2) |= 0x10u;
  if ( (*(_DWORD *)(a3 + 12) & 0x10) == 0 )
  {
    NtfsRepairLogAddMsg(a3, 25014LL, L"%x%x%I64x%I64x%x%x");
    *(_WORD *)(a3 + 52) = *(_WORD *)(a3 + 54);
    *(_DWORD *)(a3 + 12) |= 0x10u;
    LOBYTE(v9) = 0;
  }
  if ( *v6 - 1 > 0x3FF )
  {
    *(_QWORD *)(a3 + 96) |= 0x1000000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x100040uLL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 3033667LL);
    NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 3033667LL);
  }
  if ( !*(_QWORD *)(v8 + 104) )
  {
    *(_QWORD *)(a3 + 96) |= 0x4000000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x1040uLL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 3033676LL);
    NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 3033676LL);
  }
  v64 = 0;
  while ( 1 )
  {
    v11 = *v6;
    if ( *v6 <= v64 )
      break;
    v12 = v11 - 1;
    v43 = v12;
    v13 = *(_QWORD *)(v7 + 8 * v12);
    *(_QWORD *)v48 = v13;
    if ( (_DWORD)v13 == 6
      || (v14 = *(_QWORD *)(v8 + 168)) != 0 && (_DWORD)v13 == *(_DWORD *)(*(_QWORD *)(v14 + 168) + 8LL) )
    {
      _InterlockedIncrement((_DWORD *)&xmmword_1C0078770 + 2);
      *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 19051;
      *(_QWORD *)(a3 + 96) |= 0x40000uLL;
      *(_QWORD *)(a2 + 112) |= 0x50uLL;
      NtfsRepairDeferRedirectFRNArray(v7, v43, &v64);
    }
    else
    {
      v59 = (unsigned __int64)(unsigned int)v13 << *(_BYTE *)(v8 + 484);
      v15 = v59;
      NtfsAcquireSharedFcb(a1, *(_QWORD *)(*(_QWORD *)(v8 + 48) + 168LL), 0LL, 0);
      v36 = 1;
      v16 = *(_QWORD *)(*(_QWORD *)(v8 + 48) + 32LL);
      v17 = v15 == v16;
      if ( v15 >= v16 )
        goto LABEL_80;
      if ( LOWORD(v48[1]) )
      {
        v17 = v15 == v16;
LABEL_80:
        if ( v17 && LOWORD(v48[1]) )
        {
          _InterlockedIncrement((volatile signed __int32 *)&NtfsRepairStatistics);
          v10 = (__int64)v42;
        }
        *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 19093;
        *(_QWORD *)(a3 + 96) |= 0x400uLL;
        *(_QWORD *)(a2 + 112) |= 4uLL;
LABEL_19:
        v9 = 0LL;
LABEL_85:
        --*(_DWORD *)(v57 + 36);
        goto LABEL_88;
      }
      NtfsReadMftRecord(a1, v8, v48, 0LL, 0, &Bcb, v51);
      if ( (*((_BYTE *)v51[0] + 22) & 1) == 0 )
      {
        _InterlockedIncrement((_DWORD *)&NtfsRepairStatistics + 1);
        *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 19122;
        *(_QWORD *)(a3 + 96) |= 0x800uLL;
        goto LABEL_17;
      }
      v9 = 0LL;
      if ( *((_QWORD *)v51[0] + 4) )
      {
        _InterlockedIncrement((volatile signed __int32 *)&xmmword_1C0078770);
        *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 19140;
        *(_QWORD *)(a3 + 96) |= 0x2000uLL;
        *(_QWORD *)(a2 + 112) |= 8uLL;
LABEL_22:
        v10 = (__int64)v42;
        goto LABEL_85;
      }
      if ( *((_WORD *)v51[0] + 8) != HIWORD(v48[1]) )
      {
        _InterlockedIncrement((_DWORD *)&NtfsRepairStatistics + 2);
        *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 19156;
        *(_QWORD *)(a3 + 96) |= 0x1000uLL;
        *(_QWORD *)(a2 + 112) |= 2uLL;
        goto LABEL_22;
      }
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        Bcb = 0LL;
      }
      KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v8 + 624));
      v35 = 1;
      Fcb = NtfsCreateFcb(a1, v8, 0LL, *(__int64 *)v48, 2, (char *)&v44);
      v10 = (__int64)Fcb;
      v42 = Fcb;
      if ( Fcb == *(_DWORD **)(*(_QWORD *)(v8 + 48) + 168LL) || Fcb == *(_DWORD **)(*(_QWORD *)(v8 + 56) + 168LL) )
      {
        _InterlockedIncrement((_DWORD *)&xmmword_1C0078770 + 2);
        *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 19196;
        *(_QWORD *)(a3 + 96) |= 0x20000uLL;
      }
      else
      {
        ++Fcb[7];
        *(_DWORD *)(a1 + 4) |= 0x10000u;
        if ( (unsigned __int8)NtfsAcquireFcbWithPaging(a1, (__int64)Fcb, 0LL, 2) )
        {
          v34 = 1;
          NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(v8 + 48) + 168LL));
          v36 = 0;
        }
        else
        {
          KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v8 + 624));
          NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(v8 + 48) + 168LL));
          v36 = 0;
          NtfsAcquireFcbWithPaging(a1, v10, 0LL, 0);
          v34 = 1;
          KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v8 + 624));
        }
        --*(_DWORD *)(v10 + 28);
        v37 = 0;
        KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v8 + 624));
        v35 = 0;
        v19 = 0;
        v52 = 0;
        while ( v19 < 2 )
        {
          if ( *(_QWORD *)(a1 + 8LL * v19 + 40) == v10 )
          {
            v38 = 1;
            goto LABEL_38;
          }
          v52 = ++v19;
        }
        v38 = 0;
LABEL_38:
        if ( a1 )
        {
          v20 = 0;
          v53 = 0;
          while ( v20 < 2 )
          {
            if ( *(_QWORD *)(a1 + 8LL * v20 + 40) == v10 )
              *(_QWORD *)(a1 + 8LL * v20 + 40) = 0LL;
            v53 = ++v20;
          }
        }
        *(_DWORD *)(a1 + 4) &= ~0x10000u;
        *(_DWORD *)(v10 + 4) |= 0x400000u;
        NtfsPinMftRecord(a1, v8, v48, 0, &Bcb, (__int64 *)v51, 0LL);
        v21 = *(_DWORD *)(v10 + 4);
        if ( (v21 & 1) != 0 || (v44 & 2) != 0 || (*((_BYTE *)v51[0] + 22) & 1) == 0 )
        {
          _InterlockedIncrement((_DWORD *)&NtfsRepairStatistics + 3);
          *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 19299;
          *(_QWORD *)(a3 + 96) |= 0x4000uLL;
LABEL_17:
          *(_QWORD *)(a2 + 112) |= 1uLL;
LABEL_18:
          v10 = (__int64)v42;
          goto LABEL_19;
        }
        if ( *((_WORD *)v51[0] + 8) != HIWORD(v48[1]) )
        {
          _InterlockedIncrement((_DWORD *)&NtfsRepairStatistics + 2);
          *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 19315;
          *(_QWORD *)(a3 + 96) |= 0x1000uLL;
          *(_QWORD *)(a2 + 112) |= 2uLL;
          goto LABEL_18;
        }
        if ( (v21 & 0x20100) != 0 )
        {
          _InterlockedIncrement((_DWORD *)&xmmword_1C0078770 + 2);
          *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 19328;
          *(_QWORD *)(a3 + 96) |= 0x40000uLL;
        }
        else
        {
          if ( (v21 & 4) == 0 || (v44 & 1) == 0 )
          {
            memset(v62, 0, 0x58uLL);
            v40 = 1;
            LODWORD(v33) = 0;
            v22 = NtfsLookupInFileRecord(
                    a1,
                    v10,
                    (_DWORD *)(v10 + 8),
                    0x10u,
                    &NtfsEmptyString,
                    0LL,
                    0,
                    0LL,
                    v33,
                    (__int64)v62);
            v9 = 0LL;
            if ( !v22 )
            {
              *(_QWORD *)(a3 + 96) |= 0x8000000uLL;
              *(_QWORD *)(a2 + 112) |= 0x1040uLL;
              NtfsAttachCorruption_BadFRS(a1, 2u, 3034034, v23, (_DWORD *)(v10 + 8), v10);
              NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x143002E4BB2LL);
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 3034034LL);
              NtfsRaiseStatusInternal(a1, -1073741566, v10 + 8, (int)v42, 3034034LL);
            }
            v24 = v62[0];
            v60 = v62[0];
            if ( *(_BYTE *)(v62[0] + 8) )
            {
              *(_QWORD *)(a3 + 96) |= 0x2000000000uLL;
              *(_QWORD *)(a2 + 112) |= 0x2000000040uLL;
              NtfsAttachCorruption_BadFRS(a1, 2u, 3034054, v23, (_DWORD *)(v10 + 8), v10);
              NtfsAttachRepairInfoPriv(a1, 256, v24, (_LIST_ENTRY *)0x144002E4BC6LL);
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 3034054LL);
              NtfsRaiseStatusInternal(a1, -1073741566, v10 + 8, (int)v42, 3034054LL);
            }
            if ( *(_DWORD *)(v62[0] + 16) >= 0x48u )
            {
              v61 = v62[0] + *(unsigned __int16 *)(v62[0] + 20);
              if ( *(_DWORD *)(v61 + 52) == v46 && v46 )
              {
                if ( v41 )
                {
                  NtfsAcquireSharedFcb(a1, *(_QWORD *)(*(_QWORD *)(v8 + 104) + 168LL), *(_QWORD *)(v8 + 104), 0);
                  v39 = 1;
                  if ( (unsigned __int8)NtfsVerifySecurityIdExists(a1, v46) )
                  {
                    *(_QWORD *)(a3 + 96) |= 0x10000000000uLL;
                    *(_QWORD *)(a2 + 112) |= 0x200040uLL;
                    if ( NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(a1, 0xC0000808, 3034098LL);
                    NtfsRaiseStatusInternal(a1, -1073739768, 0, 0, 3034098LL);
                  }
                  if ( v46 < *(_DWORD *)(v8 + 4456) )
                  {
                    v41 = 0;
                    NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(v8 + 104) + 168LL));
                    v39 = 0;
                  }
                }
                if ( v62[6] )
                  v25 = *(unsigned int *)(v62[4] + 16);
                else
                  v25 = *(unsigned int *)(v10 + 8);
                NtfsPinMappedData(
                  a1,
                  *(_QWORD *)(*(_QWORD *)(v10 + 88) + 48LL),
                  (LARGE_INTEGER)(v25 << *(_BYTE *)(*(_QWORD *)(v10 + 88) + 484LL)),
                  *(_DWORD *)(*(_QWORD *)(v10 + 88) + 352LL),
                  (PVOID *)&v62[2]);
                NtfsRepairStandardInformationSecurityId(a1, v10, v51[0], v24, (__int64)v62, SearchResult, a3);
                *(_QWORD *)(a2 + 112) |= 0x400uLL;
                NtfsRepairCheckpointCurrentTransaction(a1, a2, a3);
                v9 = 0LL;
                if ( v39 )
                {
                  NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(v8 + 104) + 168LL));
                  v9 = 0LL;
                  v39 = 0;
                }
              }
            }
            else
            {
              *(_QWORD *)(a3 + 96) |= 0x8000000000uLL;
              *(_QWORD *)(a2 + 112) |= 0x1000000000uLL;
            }
            v7 = v49;
            goto LABEL_85;
          }
          _InterlockedIncrement((_DWORD *)&xmmword_1C0078770 + 3);
          *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 19342;
          *(_QWORD *)(a3 + 96) |= 0x10000uLL;
        }
      }
      *(_QWORD *)(a2 + 112) |= 0x50uLL;
      NtfsRepairDeferRedirectFRNArray(v7, v43, &v64);
      v9 = 0LL;
    }
    v10 = (__int64)v42;
LABEL_88:
    if ( v10 )
    {
      if ( v37 != (_BYTE)v9 )
      {
        if ( v35 == (_BYTE)v9 )
        {
          KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v8 + 624));
          v35 = 1;
          v9 = 0LL;
        }
        --*(_DWORD *)(v10 + 28);
        v37 = v9;
      }
      if ( v34 != (_BYTE)v9 )
      {
        if ( v38 != (_BYTE)v9 )
        {
          for ( i = v9; ; ++i )
          {
            v54 = i;
            if ( i >= 2 )
              break;
            if ( *(_QWORD *)(a1 + 8LL * i + 40) != v9 )
            {
              NtfsReleaseSingleFileLocksInIrpContext(a1);
              LODWORD(v9) = 0;
              break;
            }
          }
          for ( j = v9; ; ++j )
          {
            v47 = j;
            if ( j >= 2 )
              break;
            v28 = *(_QWORD *)(a1 + 8LL * j + 40);
            if ( !v28 || v28 == v10 )
            {
              *(_QWORD *)(a1 + 8LL * j + 40) = v10;
              break;
            }
          }
          v38 = v9;
        }
        if ( v34 != (_BYTE)v9 )
        {
          v29 = *(_DWORD *)(v10 + 8);
          if ( (!v29 || v29 == 6) && *(_WORD *)(v10 + 12) == (_WORD)v9 )
          {
            NtfsReleaseFcbWithPaging(a1, v10);
            LODWORD(v9) = 0;
            v34 = 0;
          }
        }
      }
      if ( v34 && (v44 & 1) == 0 && *(_DWORD *)(v10 + 24) == (_DWORD)v9 )
      {
        NtfsTeardownStructures(a1, v10, 0LL, 1u, &v63);
        v30 = v34;
        LOBYTE(v9) = 0;
        if ( v63 )
          v30 = 0;
        v34 = v30;
      }
      if ( v34 != (_BYTE)v9 )
      {
        NtfsReleaseFcbWithPaging(a1, v10);
        LOBYTE(v9) = 0;
        v34 = 0;
      }
    }
    if ( v35 != (_BYTE)v9 )
    {
      KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v8 + 624));
      LOBYTE(v9) = 0;
      v35 = 0;
    }
    v31 = Bcb;
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      LOBYTE(v9) = 0;
      Bcb = 0LL;
    }
    if ( v40 != (_BYTE)v9 )
    {
      NtfsCleanupAttributeContext((__int64)v31, v62);
      LOBYTE(v9) = 0;
      v40 = 0;
    }
    if ( v36 != (_BYTE)v9 )
    {
      NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(v8 + 48) + 168LL));
      LOBYTE(v9) = 0;
      v36 = 0;
    }
    v6 = v56;
  }
  if ( v11 )
  {
    NtfsReduceFRNArray(v57, v7, v50, v11);
    NtfsRepairRedirect(a1, a2, a3, 0LL);
    LOBYTE(v9) = 0;
  }
  else
  {
    *v6 = v50;
  }
  if ( v39 != (_BYTE)v9 )
    NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(v8 + 104) + 168LL));
}
