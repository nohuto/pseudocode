/*
 * XREFs of NtfsProcessRepairVerbInvalidSid @ 0x1C01D7128
 * Callers:
 *     NtfsRepairItem @ 0x1C01DA16C (NtfsRepairItem.c)
 * Callees:
 *     NtfsReleaseFcbWithPaging @ 0x1C0008EC0 (NtfsReleaseFcbWithPaging.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C0009530 (NtfsAcquireFcbWithPaging.c)
 *     NtfsReleaseFcb @ 0x1C000AEC0 (NtfsReleaseFcb.c)
 *     NtfsAcquireSharedFcb @ 0x1C000B5C0 (NtfsAcquireSharedFcb.c)
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     NtfsReleaseSingleFileLocksInIrpContext @ 0x1C0022264 (NtfsReleaseSingleFileLocksInIrpContext.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0043800 (NtfsAttachRepairInfoPriv.c)
 *     NtfsPinMftRecord @ 0x1C00A9AB0 (NtfsPinMftRecord.c)
 *     NtfsLookupInFileRecord @ 0x1C00BB9D0 (NtfsLookupInFileRecord.c)
 *     NtfsReadMftRecord @ 0x1C00BC000 (NtfsReadMftRecord.c)
 *     NtfsTeardownStructures @ 0x1C00C1BB0 (NtfsTeardownStructures.c)
 *     NtfsCreateFcb @ 0x1C00C3370 (NtfsCreateFcb.c)
 *     NtfsCleanupAttributeContext @ 0x1C00D18D4 (NtfsCleanupAttributeContext.c)
 *     NtfsPinMappedData @ 0x1C00DD87C (NtfsPinMappedData.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C01A2124 (NtfsAttachCorruption_BadFRS.c)
 *     NtfsReduceFRNArray @ 0x1C01D8BF8 (NtfsReduceFRNArray.c)
 *     NtfsRepairCheckpointCurrentTransaction @ 0x1C01D8D3C (NtfsRepairCheckpointCurrentTransaction.c)
 *     NtfsRepairDeferRedirectFRNArray @ 0x1C01D90A8 (NtfsRepairDeferRedirectFRNArray.c)
 *     NtfsRepairLogAddMsg @ 0x1C01DAE74 (NtfsRepairLogAddMsg.c)
 *     NtfsRepairRedirect @ 0x1C01DC23C (NtfsRepairRedirect.c)
 *     NtfsRepairStandardInformationSecurityId @ 0x1C01DC8C4 (NtfsRepairStandardInformationSecurityId.c)
 *     NtfsVerifySecurityIdExists @ 0x1C01E0BEC (NtfsVerifySecurityIdExists.c)
 */

void __fastcall NtfsProcessRepairVerbInvalidSid(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int *v6; // r15
  __int64 v7; // r8
  __int64 v8; // r12
  __int64 v9; // r13
  __int64 v10; // r11
  __int64 v11; // rbx
  unsigned int v12; // eax
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // rcx
  signed __int64 v16; // r15
  signed __int64 v17; // rcx
  bool v18; // zf
  __int64 Fcb; // rax
  __int64 v20; // r8
  __int64 v21; // r15
  __int64 v22; // rdx
  unsigned int v23; // ecx
  unsigned int v24; // eax
  int v25; // edx
  _DWORD *v26; // r15
  char v27; // al
  __int64 v28; // r9
  __int64 v29; // r12
  __int64 v30; // r8
  __int64 v31; // r8
  unsigned int i; // ecx
  unsigned int j; // ecx
  __int64 v34; // rdx
  int v35; // eax
  char v36; // al
  PVOID v37; // rcx
  int v38; // [rsp+28h] [rbp-160h]
  size_t v39; // [rsp+40h] [rbp-148h]
  char v40; // [rsp+50h] [rbp-138h]
  char v41; // [rsp+51h] [rbp-137h]
  char v42; // [rsp+52h] [rbp-136h]
  char v43; // [rsp+53h] [rbp-135h]
  char v44; // [rsp+54h] [rbp-134h]
  char v45; // [rsp+55h] [rbp-133h]
  char v46; // [rsp+56h] [rbp-132h]
  __int64 v47; // [rsp+58h] [rbp-130h]
  unsigned int v48; // [rsp+60h] [rbp-128h]
  char v49; // [rsp+64h] [rbp-124h] BYREF
  PVOID Bcb; // [rsp+68h] [rbp-120h] BYREF
  unsigned int v51; // [rsp+74h] [rbp-114h]
  unsigned int v52; // [rsp+78h] [rbp-110h]
  int v53[2]; // [rsp+80h] [rbp-108h] BYREF
  unsigned int v54; // [rsp+88h] [rbp-100h]
  PVOID v55; // [rsp+90h] [rbp-F8h] BYREF
  __int64 v56; // [rsp+98h] [rbp-F0h]
  unsigned int v57; // [rsp+A0h] [rbp-E8h]
  unsigned int v58; // [rsp+A4h] [rbp-E4h]
  unsigned int v59; // [rsp+A8h] [rbp-E0h]
  int v60; // [rsp+ACh] [rbp-DCh]
  unsigned int *v61; // [rsp+B8h] [rbp-D0h]
  __int64 v62; // [rsp+C0h] [rbp-C8h]
  __int64 v63; // [rsp+C8h] [rbp-C0h]
  __int64 v64; // [rsp+D0h] [rbp-B8h]
  unsigned __int64 v65; // [rsp+D8h] [rbp-B0h]
  __int64 v66; // [rsp+E0h] [rbp-A8h]
  __int64 v67; // [rsp+E8h] [rbp-A0h]
  _QWORD v68[19]; // [rsp+F0h] [rbp-98h] BYREF
  char v69; // [rsp+198h] [rbp+10h] BYREF
  unsigned int v70; // [rsp+1A8h] [rbp+20h] BYREF

  v62 = *(_QWORD *)(a2 + 96);
  v64 = v62;
  v51 = *(_DWORD *)(v62 + 32);
  v6 = (unsigned int *)(v62 + 36);
  v61 = (unsigned int *)(v62 + 36);
  v7 = *(unsigned int *)(v62 + 36);
  v54 = v7;
  v60 = v7;
  v8 = v62 + 40;
  v56 = v62 + 40;
  v9 = *(_QWORD *)(a1 + 64);
  v63 = v9;
  LOBYTE(v10) = 0;
  Bcb = 0LL;
  v42 = 0;
  v11 = 0LL;
  v47 = 0LL;
  v43 = 0;
  v40 = 0;
  v41 = 0;
  v45 = 0;
  v44 = 0;
  v46 = 1;
  *(_WORD *)(v62 + 2) |= 0x10u;
  if ( (*(_DWORD *)(a3 + 12) & 0x10) == 0 )
  {
    NtfsRepairLogAddMsg(a3, 25014LL, L"%x%x%I64x%I64x%x%x");
    *(_WORD *)(a3 + 52) = *(_WORD *)(a3 + 54);
    *(_DWORD *)(a3 + 12) |= 0x10u;
    LOBYTE(v10) = 0;
  }
  if ( *v6 - 1 > 0x3FF )
  {
    *(_QWORD *)(a3 + 96) |= 0x1000000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x100040uLL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 3033609LL);
    NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 3033609LL);
  }
  if ( !*(_QWORD *)(v9 + 104) )
  {
    *(_QWORD *)(a3 + 96) |= 0x4000000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x1040uLL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 3033618LL);
    NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 3033618LL);
  }
  v70 = 0;
  while ( 1 )
  {
    v12 = *v6;
    if ( *v6 <= v70 )
      break;
    v13 = v12 - 1;
    v48 = v13;
    v14 = *(_QWORD *)(v8 + 8 * v13);
    *(_QWORD *)v53 = v14;
    if ( (_DWORD)v14 == 6
      || (v15 = *(_QWORD *)(v9 + 168)) != 0 && (_DWORD)v14 == *(_DWORD *)(*(_QWORD *)(v15 + 168) + 8LL) )
    {
      _InterlockedIncrement((_DWORD *)&xmmword_1C007E790 + 2);
      *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 18993;
      *(_QWORD *)(a3 + 96) |= 0x40000uLL;
      *(_QWORD *)(a2 + 112) |= 0x50uLL;
      NtfsRepairDeferRedirectFRNArray(v8, v48, &v70);
    }
    else
    {
      v65 = (unsigned __int64)(unsigned int)v14 << *(_BYTE *)(v9 + 484);
      v16 = v65;
      NtfsAcquireSharedFcb(a1, *(_QWORD *)(*(_QWORD *)(v9 + 48) + 168LL), 0LL, 0);
      v43 = 1;
      v17 = *(_QWORD *)(*(_QWORD *)(v9 + 48) + 32LL);
      v18 = v16 == v17;
      if ( v16 >= v17 )
        goto LABEL_77;
      if ( LOWORD(v53[1]) )
      {
        v18 = v16 == v17;
LABEL_77:
        if ( v18 && LOWORD(v53[1]) )
        {
          _InterlockedIncrement((volatile signed __int32 *)&NtfsRepairStatistics);
          v11 = v47;
        }
        *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 19035;
        *(_QWORD *)(a3 + 96) |= 0x400uLL;
        *(_QWORD *)(a2 + 112) |= 4uLL;
LABEL_81:
        v10 = 0LL;
LABEL_82:
        --*(_DWORD *)(v62 + 36);
        goto LABEL_85;
      }
      NtfsReadMftRecord(a1, v9, v53, 0LL, 0, &Bcb, &v55);
      if ( (*((_BYTE *)v55 + 22) & 1) == 0 )
      {
        _InterlockedIncrement((_DWORD *)&NtfsRepairStatistics + 1);
        *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 19064;
        *(_QWORD *)(a3 + 96) |= 0x800uLL;
        goto LABEL_17;
      }
      v10 = 0LL;
      if ( *((_QWORD *)v55 + 4) )
      {
        _InterlockedIncrement((volatile signed __int32 *)&xmmword_1C007E790);
        *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 19082;
        *(_QWORD *)(a3 + 96) |= 0x2000uLL;
        *(_QWORD *)(a2 + 112) |= 8uLL;
LABEL_21:
        v11 = v47;
        goto LABEL_82;
      }
      if ( *((_WORD *)v55 + 8) != HIWORD(v53[1]) )
      {
        _InterlockedIncrement((_DWORD *)&NtfsRepairStatistics + 2);
        *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 19098;
        *(_QWORD *)(a3 + 96) |= 0x1000uLL;
        *(_QWORD *)(a2 + 112) |= 2uLL;
        goto LABEL_21;
      }
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        Bcb = 0LL;
      }
      Fcb = NtfsCreateFcb(a1, v9, 0LL, *(__int64 *)v53, 34, (__int64 *)&v49);
      v21 = Fcb;
      v47 = Fcb;
      v41 = 1;
      v22 = *(_QWORD *)(*(_QWORD *)(v9 + 48) + 168LL);
      if ( Fcb == v22 || Fcb == *(_QWORD *)(*(_QWORD *)(v9 + 56) + 168LL) )
      {
        _InterlockedIncrement((_DWORD *)&xmmword_1C007E790 + 2);
        *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 19139;
        *(_QWORD *)(a3 + 96) |= 0x20000uLL;
      }
      else
      {
        NtfsReleaseFcb(a1, v22, v20);
        v43 = 0;
        *(_DWORD *)(a1 + 4) |= 0x10000u;
        NtfsAcquireFcbWithPaging(a1, v21, 0LL, 4);
        v40 = 1;
        ExAcquireResourceSharedLite((PERESOURCE)(v9 + 624), 1u);
        _InterlockedDecrement((volatile signed __int32 *)(v21 + 28));
        ExReleaseResourceLite((PERESOURCE)(v9 + 624));
        v41 = 0;
        v23 = 0;
        v57 = 0;
        v11 = v47;
        while ( v23 < 2 )
        {
          if ( *(_QWORD *)(a1 + 8LL * v23 + 40) == v47 )
          {
            v42 = 1;
            goto LABEL_34;
          }
          v57 = ++v23;
        }
        v42 = 0;
LABEL_34:
        if ( a1 )
        {
          v24 = 0;
          v58 = 0;
          while ( v24 < 2 )
          {
            if ( *(_QWORD *)(a1 + 8LL * v24 + 40) == v47 )
              *(_QWORD *)(a1 + 8LL * v24 + 40) = 0LL;
            v58 = ++v24;
          }
        }
        *(_DWORD *)(a1 + 4) &= ~0x10000u;
        *(_DWORD *)(v47 + 4) |= 0x400000u;
        NtfsPinMftRecord(a1, v9, v53, 0, &Bcb, (__int64 *)&v55, 0LL);
        v25 = *(_DWORD *)(v47 + 4);
        if ( (v25 & 1) != 0 || (v49 & 2) != 0 || (*((_BYTE *)v55 + 22) & 1) == 0 )
        {
          _InterlockedIncrement((_DWORD *)&NtfsRepairStatistics + 3);
          *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 19217;
          *(_QWORD *)(a3 + 96) |= 0x4000uLL;
LABEL_17:
          *(_QWORD *)(a2 + 112) |= 1uLL;
LABEL_18:
          v11 = v47;
          goto LABEL_81;
        }
        if ( *((_WORD *)v55 + 8) != HIWORD(v53[1]) )
        {
          _InterlockedIncrement((_DWORD *)&NtfsRepairStatistics + 2);
          *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 19233;
          *(_QWORD *)(a3 + 96) |= 0x1000uLL;
          *(_QWORD *)(a2 + 112) |= 2uLL;
          goto LABEL_18;
        }
        if ( (v25 & 0x20100) != 0 )
        {
          _InterlockedIncrement((_DWORD *)&xmmword_1C007E790 + 2);
          *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 19246;
          *(_QWORD *)(a3 + 96) |= 0x40000uLL;
        }
        else
        {
          if ( (v25 & 4) == 0 || (v49 & 1) == 0 )
          {
            memset(v68, 0, 0x58uLL);
            v45 = 1;
            v26 = (_DWORD *)(v47 + 8);
            LODWORD(v39) = 0;
            v27 = NtfsLookupInFileRecord(
                    a1,
                    v47,
                    (_DWORD *)(v47 + 8),
                    16,
                    &NtfsEmptyString,
                    0LL,
                    0,
                    0LL,
                    v39,
                    (__int64)v68);
            v10 = 0LL;
            if ( !v27 )
            {
              *(_QWORD *)(a3 + 96) |= 0x8000000uLL;
              *(_QWORD *)(a2 + 112) |= 0x1040uLL;
              NtfsAttachCorruption_BadFRS(a1, 2u, 3033952, v28, (_DWORD *)(v47 + 8), v47);
              NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x143002E4B60LL);
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 3033952LL);
              NtfsRaiseStatusInternal(a1, -1073741566, (int)v26, v47, 3033952LL);
            }
            v29 = v68[0];
            v66 = v68[0];
            v55 = (PVOID)v68[1];
            if ( *(_BYTE *)(v68[0] + 8LL) )
            {
              *(_QWORD *)(a3 + 96) |= 0x2000000000uLL;
              *(_QWORD *)(a2 + 112) |= 0x2000000040uLL;
              NtfsAttachCorruption_BadFRS(a1, 2u, 3033973, v28, v26, v47);
              NtfsAttachRepairInfoPriv(a1, 256, v29, (_LIST_ENTRY *)0x144002E4B75LL);
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 3033973LL);
              NtfsRaiseStatusInternal(a1, -1073741566, (int)v26, v47, 3033973LL);
            }
            if ( *(_DWORD *)(v68[0] + 16LL) >= 0x48u )
            {
              v67 = v68[0] + *(unsigned __int16 *)(v68[0] + 20LL);
              if ( *(_DWORD *)(v67 + 52) == v51 && v51 )
              {
                if ( v46 )
                {
                  NtfsAcquireSharedFcb(a1, *(_QWORD *)(*(_QWORD *)(v9 + 104) + 168LL), *(_QWORD *)(v9 + 104), 0);
                  v44 = 1;
                  if ( (unsigned __int8)NtfsVerifySecurityIdExists(a1, v51) )
                  {
                    *(_QWORD *)(a3 + 96) |= 0x10000000000uLL;
                    *(_QWORD *)(a2 + 112) |= 0x200040uLL;
                    if ( NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(a1, 0xC0000808, 3034017LL);
                    NtfsRaiseStatusInternal(a1, -1073739768, 0, 0, 3034017LL);
                  }
                  if ( v51 < *(_DWORD *)(v9 + 4504) )
                  {
                    v46 = 0;
                    NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(v9 + 104) + 168LL), v30);
                    v44 = 0;
                  }
                }
                if ( v68[6] )
                  v31 = *(unsigned int *)(v68[4] + 16LL);
                else
                  v31 = (unsigned int)*v26;
                NtfsPinMappedData(
                  a1,
                  *(_QWORD *)(*(_QWORD *)(v47 + 88) + 48LL),
                  (LARGE_INTEGER)(v31 << *(_BYTE *)(*(_QWORD *)(v47 + 88) + 484LL)),
                  *(_DWORD *)(*(_QWORD *)(v47 + 88) + 352LL),
                  (PVOID *)&v68[2]);
                NtfsRepairStandardInformationSecurityId(a1, v47, (_DWORD)v55, v29, (__int64)v68, v38, a3);
                *(_QWORD *)(a2 + 112) |= 0x400uLL;
                NtfsRepairCheckpointCurrentTransaction(a1, a2, a3);
                v10 = 0LL;
                if ( v44 )
                {
                  NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(v9 + 104) + 168LL), v7);
                  v10 = 0LL;
                  v44 = 0;
                }
              }
            }
            else
            {
              *(_QWORD *)(a3 + 96) |= 0x8000000000uLL;
              *(_QWORD *)(a2 + 112) |= 0x1000000000uLL;
            }
            v8 = v56;
            goto LABEL_82;
          }
          _InterlockedIncrement((_DWORD *)&xmmword_1C007E790 + 3);
          *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 19260;
          *(_QWORD *)(a3 + 96) |= 0x10000uLL;
        }
      }
      *(_QWORD *)(a2 + 112) |= 0x50uLL;
      NtfsRepairDeferRedirectFRNArray(v8, v48, &v70);
      v10 = 0LL;
    }
    v11 = v47;
LABEL_85:
    if ( v11 )
    {
      if ( v41 != (_BYTE)v10 )
      {
        ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(v11 + 88) + 624LL), 1u);
        _InterlockedDecrement((volatile signed __int32 *)(v11 + 28));
        ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v11 + 88) + 624LL));
        v10 = 0LL;
        v41 = 0;
        v11 = v47;
      }
      if ( v40 != (_BYTE)v10 )
      {
        if ( v42 != (_BYTE)v10 )
        {
          for ( i = v10; ; ++i )
          {
            v59 = i;
            if ( i >= 2 )
              break;
            if ( *(_QWORD *)(a1 + 8LL * i + 40) != v10 )
            {
              NtfsReleaseSingleFileLocksInIrpContext(a1);
              LODWORD(v10) = 0;
              break;
            }
          }
          for ( j = v10; ; ++j )
          {
            v52 = j;
            if ( j >= 2 )
              break;
            v34 = *(_QWORD *)(a1 + 8LL * j + 40);
            if ( !v34 || v34 == v11 )
            {
              *(_QWORD *)(a1 + 8LL * j + 40) = v11;
              break;
            }
          }
          v42 = v10;
        }
        if ( v40 != (_BYTE)v10 )
        {
          v35 = *(_DWORD *)(v11 + 8);
          if ( (!v35 || v35 == 6) && *(_WORD *)(v11 + 12) == (_WORD)v10 )
          {
            NtfsReleaseFcbWithPaging(a1, v11, v7);
            LODWORD(v10) = 0;
            v40 = 0;
          }
        }
      }
      if ( v40 && (v49 & 1) == 0 && *(_DWORD *)(v11 + 24) == (_DWORD)v10 )
      {
        NtfsTeardownStructures(a1, v11, 0LL, 1u, &v69);
        v36 = v40;
        LOBYTE(v10) = 0;
        if ( v69 )
          v36 = 0;
        v40 = v36;
      }
      if ( v40 != (_BYTE)v10 )
      {
        NtfsReleaseFcbWithPaging(a1, v11, v7);
        LOBYTE(v10) = 0;
        v40 = 0;
      }
    }
    v37 = Bcb;
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      LOBYTE(v10) = 0;
      Bcb = 0LL;
    }
    if ( v45 != (_BYTE)v10 )
    {
      NtfsCleanupAttributeContext((__int64)v37, v68);
      LOBYTE(v10) = 0;
      v45 = 0;
    }
    if ( v43 != (_BYTE)v10 )
    {
      NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(v9 + 48) + 168LL), v7);
      LOBYTE(v10) = 0;
      v43 = 0;
    }
    v6 = v61;
  }
  if ( v12 )
  {
    NtfsReduceFRNArray(v62, v8, v54, v12);
    NtfsRepairRedirect(a1, a2, a3, 0LL);
    LOBYTE(v10) = 0;
  }
  else
  {
    *v6 = v54;
  }
  if ( v44 != (_BYTE)v10 )
    NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(v9 + 104) + 168LL), v7);
}
