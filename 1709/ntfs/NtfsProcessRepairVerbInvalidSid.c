/*
 * XREFs of NtfsProcessRepairVerbInvalidSid @ 0x1C01E8F58
 * Callers:
 *     NtfsRepairItem @ 0x1C01EBF58 (NtfsRepairItem.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsQueryMftRecord @ 0x1C0009CCC (NtfsQueryMftRecord.c)
 *     NtfsReleaseFcbWithPaging @ 0x1C0009DB0 (NtfsReleaseFcbWithPaging.c)
 *     NtfsAcquireSharedFcb @ 0x1C000B590 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcb @ 0x1C000C9D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C000CF60 (NtfsAcquireFcbWithPaging.c)
 *     NtfsReleaseSingleFileLocksInIrpContext @ 0x1C00174C8 (NtfsReleaseSingleFileLocksInIrpContext.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C00471D0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00BF460 (NtfsLookupInFileRecord.c)
 *     NtfsTeardownStructures @ 0x1C00C3FE0 (NtfsTeardownStructures.c)
 *     NtfsCreateFcb @ 0x1C00C5A90 (NtfsCreateFcb.c)
 *     NtfsPinMftRecord @ 0x1C00EE628 (NtfsPinMftRecord.c)
 *     NtfsPinMappedData @ 0x1C00F77B4 (NtfsPinMappedData.c)
 *     NtfsCleanupAttributeContext @ 0x1C0103F90 (NtfsCleanupAttributeContext.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01B4C74 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsReduceFRNArray @ 0x1C01EA9E4 (NtfsReduceFRNArray.c)
 *     NtfsRepairCheckpointCurrentTransaction @ 0x1C01EAB28 (NtfsRepairCheckpointCurrentTransaction.c)
 *     NtfsRepairDeferRedirectFRNArray @ 0x1C01EAE94 (NtfsRepairDeferRedirectFRNArray.c)
 *     NtfsRepairLogAddMsg @ 0x1C01ECC70 (NtfsRepairLogAddMsg.c)
 *     NtfsRepairRedirect @ 0x1C01EE064 (NtfsRepairRedirect.c)
 *     NtfsRepairStandardInformationSecurityId @ 0x1C01EE6E0 (NtfsRepairStandardInformationSecurityId.c)
 *     NtfsVerifySecurityIdExists @ 0x1C01F2A88 (NtfsVerifySecurityIdExists.c)
 */

void __fastcall NtfsProcessRepairVerbInvalidSid(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int *v6; // r15
  __int64 v7; // r12
  __int64 v8; // r13
  __int64 v9; // r11
  __int64 v10; // rbx
  unsigned int v11; // r9d
  __int64 v12; // rax
  __int64 v13; // rcx
  signed __int64 v14; // r15
  signed __int64 v15; // rcx
  bool v16; // zf
  __int64 v17; // rax
  __int64 v18; // r15
  __int64 v19; // rdx
  unsigned int v20; // ecx
  unsigned int v21; // eax
  int v22; // edx
  int *v23; // r15
  char v24; // al
  __int64 v25; // r9
  __int64 v26; // r12
  __int64 v27; // r8
  unsigned int i; // ecx
  unsigned int j; // eax
  __int64 v30; // rcx
  int v31; // eax
  char v32; // al
  PVOID v33; // rcx
  int Src; // [rsp+28h] [rbp-160h]
  char v35; // [rsp+50h] [rbp-138h]
  char v36; // [rsp+51h] [rbp-137h]
  char v37; // [rsp+52h] [rbp-136h]
  char v38; // [rsp+53h] [rbp-135h]
  char v39; // [rsp+54h] [rbp-134h]
  char v40; // [rsp+55h] [rbp-133h]
  char v41; // [rsp+56h] [rbp-132h]
  __int64 v42; // [rsp+58h] [rbp-130h]
  unsigned int v43; // [rsp+60h] [rbp-128h] BYREF
  unsigned int v44; // [rsp+64h] [rbp-124h]
  __int64 v45; // [rsp+68h] [rbp-120h] BYREF
  unsigned int v46; // [rsp+70h] [rbp-118h]
  unsigned int v47; // [rsp+74h] [rbp-114h]
  __int64 v48; // [rsp+78h] [rbp-110h] BYREF
  char v49; // [rsp+80h] [rbp-108h]
  unsigned int v50; // [rsp+84h] [rbp-104h]
  __int64 v51; // [rsp+88h] [rbp-100h]
  PVOID Bcb; // [rsp+90h] [rbp-F8h] BYREF
  unsigned int v53; // [rsp+9Ch] [rbp-ECh]
  unsigned int v54; // [rsp+A0h] [rbp-E8h]
  unsigned int v55; // [rsp+A4h] [rbp-E4h]
  unsigned int v56; // [rsp+A8h] [rbp-E0h]
  int v57[2]; // [rsp+B0h] [rbp-D8h] BYREF
  unsigned int *v58; // [rsp+B8h] [rbp-D0h]
  __int64 v59; // [rsp+C0h] [rbp-C8h]
  __int64 v60; // [rsp+C8h] [rbp-C0h]
  __int64 v61; // [rsp+D0h] [rbp-B8h]
  unsigned __int64 v62; // [rsp+D8h] [rbp-B0h]
  __int64 v63; // [rsp+E0h] [rbp-A8h]
  __int64 v64; // [rsp+E8h] [rbp-A0h]
  __int64 v65[19]; // [rsp+F0h] [rbp-98h] BYREF
  char v66; // [rsp+198h] [rbp+10h] BYREF
  __int16 v67; // [rsp+1A8h] [rbp+20h]

  v61 = *(_QWORD *)(a2 + 96);
  v60 = v61;
  v46 = *(_DWORD *)(v61 + 32);
  v6 = (unsigned int *)(v61 + 36);
  v58 = (unsigned int *)(v61 + 36);
  v50 = *(_DWORD *)(v61 + 36);
  v56 = v50;
  v7 = v61 + 40;
  v51 = v61 + 40;
  v8 = *(_QWORD *)(a1 + 64);
  v59 = v8;
  LOBYTE(v9) = 0;
  Bcb = 0LL;
  v37 = 0;
  v10 = 0LL;
  v42 = 0LL;
  v38 = 0;
  v35 = 0;
  v36 = 0;
  v40 = 0;
  v39 = 0;
  v41 = 1;
  *(_WORD *)(v61 + 2) |= 0x10u;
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
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 3033645LL);
    NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 3033645LL);
  }
  if ( !*(_QWORD *)(v8 + 104) )
  {
    *(_QWORD *)(a3 + 96) |= 0x4000000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x1040uLL;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 3033654LL);
    NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 3033654LL);
  }
  v43 = 0;
  while ( 1 )
  {
    v11 = *v6;
    if ( *v6 <= v43 )
      break;
    v44 = v11 - 1;
    v12 = *(_QWORD *)(v7 + 8LL * (v11 - 1));
    v48 = v12;
    if ( (_DWORD)v12 == 6
      || (v13 = *(_QWORD *)(v8 + 168)) != 0 && (_DWORD)v12 == *(_DWORD *)(*(_QWORD *)(v13 + 168) + 8LL) )
    {
      _InterlockedIncrement((_DWORD *)&xmmword_1C00837F0 + 2);
      *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 19029;
      *(_QWORD *)(a3 + 96) |= 0x40000uLL;
      *(_QWORD *)(a2 + 112) |= 0x50uLL;
      NtfsRepairDeferRedirectFRNArray(v7, v44, &v43);
    }
    else
    {
      v62 = (unsigned __int64)(unsigned int)v12 << *(_BYTE *)(v8 + 484);
      v14 = v62;
      NtfsAcquireSharedFcb(a1, *(_QWORD *)(*(_QWORD *)(v8 + 48) + 168LL), 0LL, 0);
      v38 = 1;
      v15 = *(_QWORD *)(*(_QWORD *)(v8 + 48) + 32LL);
      v16 = v14 == v15;
      if ( v14 >= v15 )
        goto LABEL_75;
      if ( WORD2(v48) )
      {
        v16 = v14 == v15;
LABEL_75:
        if ( v16 && WORD2(v48) )
        {
          _InterlockedIncrement((volatile signed __int32 *)&NtfsRepairStatistics);
          v10 = v42;
        }
        *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 19071;
        *(_QWORD *)(a3 + 96) |= 0x400uLL;
        *(_QWORD *)(a2 + 112) |= 4uLL;
LABEL_79:
        v9 = 0LL;
LABEL_80:
        --*v58;
        goto LABEL_83;
      }
      NtfsQueryMftRecord(a1, v8, (int)&v48);
      if ( (v49 & 1) == 0 )
      {
        _InterlockedIncrement((_DWORD *)&NtfsRepairStatistics + 1);
        *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 19100;
        *(_QWORD *)(a3 + 96) |= 0x800uLL;
        goto LABEL_17;
      }
      if ( (v49 & 2) == 0 )
      {
        _InterlockedIncrement((volatile signed __int32 *)&xmmword_1C00837F0);
        *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 19118;
        *(_QWORD *)(a3 + 96) |= 0x2000uLL;
        *(_QWORD *)(a2 + 112) |= 8uLL;
        goto LABEL_18;
      }
      if ( v67 != HIWORD(v48) )
      {
        _InterlockedIncrement((_DWORD *)&NtfsRepairStatistics + 2);
        *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 19134;
LABEL_23:
        *(_QWORD *)(a3 + 96) |= 0x1000uLL;
        *(_QWORD *)(a2 + 112) |= 2uLL;
        goto LABEL_18;
      }
      v17 = NtfsCreateFcb(a1, v8, 0LL, v48, 34, &v45);
      v18 = v17;
      v42 = v17;
      v36 = 1;
      v19 = *(_QWORD *)(*(_QWORD *)(v8 + 48) + 168LL);
      if ( v17 == v19 || v17 == *(_QWORD *)(*(_QWORD *)(v8 + 56) + 168LL) )
      {
        _InterlockedIncrement((_DWORD *)&xmmword_1C00837F0 + 2);
        *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 19173;
        *(_QWORD *)(a3 + 96) |= 0x20000uLL;
      }
      else
      {
        NtfsReleaseFcb(a1, v19);
        v38 = 0;
        *(_DWORD *)(a1 + 4) |= 0x10000u;
        NtfsAcquireFcbWithPaging(a1, v18, 0LL, 4);
        v35 = 1;
        ExAcquireResourceSharedLite((PERESOURCE)(v8 + 624), 1u);
        _InterlockedDecrement((volatile signed __int32 *)(v18 + 28));
        ExReleaseResourceLite((PERESOURCE)(v8 + 624));
        v36 = 0;
        v20 = 0;
        v53 = 0;
        v10 = v42;
        while ( v20 < 2 )
        {
          if ( *(_QWORD *)(a1 + 8LL * v20 + 40) == v42 )
          {
            v37 = 1;
            goto LABEL_32;
          }
          v53 = ++v20;
        }
        v37 = 0;
LABEL_32:
        if ( a1 )
        {
          v21 = 0;
          v54 = 0;
          while ( v21 < 2 )
          {
            if ( *(_QWORD *)(a1 + 8LL * v21 + 40) == v42 )
              *(_QWORD *)(a1 + 8LL * v21 + 40) = 0LL;
            v54 = ++v21;
          }
        }
        *(_DWORD *)(a1 + 4) &= ~0x10000u;
        *(_DWORD *)(v42 + 4) |= 0x400000u;
        NtfsPinMftRecord(a1, v8, (int *)&v48, 0, &Bcb, (_DWORD **)v57, 0LL);
        v22 = *(_DWORD *)(v42 + 4);
        if ( (v22 & 1) != 0 || (v45 & 2) != 0 || (*(_BYTE *)(*(_QWORD *)v57 + 22LL) & 1) == 0 )
        {
          _InterlockedIncrement((_DWORD *)&NtfsRepairStatistics + 3);
          *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 19251;
          *(_QWORD *)(a3 + 96) |= 0x4000uLL;
LABEL_17:
          *(_QWORD *)(a2 + 112) |= 1uLL;
LABEL_18:
          v10 = v42;
          goto LABEL_79;
        }
        if ( *(_WORD *)(*(_QWORD *)v57 + 16LL) != HIWORD(v48) )
        {
          _InterlockedIncrement((_DWORD *)&NtfsRepairStatistics + 2);
          *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 19267;
          goto LABEL_23;
        }
        if ( (v22 & 0x20100) != 0 )
        {
          _InterlockedIncrement((_DWORD *)&xmmword_1C00837F0 + 2);
          *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 19280;
          *(_QWORD *)(a3 + 96) |= 0x40000uLL;
        }
        else
        {
          if ( (v22 & 4) == 0 || (v45 & 1) == 0 )
          {
            memset(v65, 0, 0x58uLL);
            v40 = 1;
            v23 = (int *)(v42 + 8);
            v24 = NtfsLookupInFileRecord(
                    a1,
                    v42,
                    (_DWORD *)(v42 + 8),
                    16,
                    &NtfsEmptyString,
                    0LL,
                    0,
                    0LL,
                    0,
                    (__int64)v65);
            v9 = 0LL;
            if ( !v24 )
            {
              *(_QWORD *)(a3 + 96) |= 0x8000000uLL;
              *(_QWORD *)(a2 + 112) |= 0x1040uLL;
              NtfsAttachCorruption_BadOrOrphanFRS(a1, 2u, 3033986, v25, (int *)(v42 + 8), v42, 0);
              NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x143002E4B82LL);
              if ( (_BYTE)NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 3033986LL);
              NtfsRaiseStatusInternal(a1, -1073741566, (int)v23, v42, 3033986LL);
            }
            v26 = v65[0];
            v63 = v65[0];
            *(_QWORD *)v57 = v65[1];
            if ( *(_BYTE *)(v65[0] + 8) )
            {
              *(_QWORD *)(a3 + 96) |= 0x2000000000uLL;
              *(_QWORD *)(a2 + 112) |= 0x2000000040uLL;
              NtfsAttachCorruption_BadOrOrphanFRS(a1, 2u, 3034007, v25, v23, v42, 0);
              NtfsAttachRepairInfoPriv(a1, 256, v26, (_LIST_ENTRY *)0x144002E4B97LL);
              if ( (_BYTE)NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 3034007LL);
              NtfsRaiseStatusInternal(a1, -1073741566, (int)v23, v42, 3034007LL);
            }
            if ( *(_DWORD *)(v65[0] + 16) >= 0x48u )
            {
              v64 = v65[0] + *(unsigned __int16 *)(v65[0] + 20);
              if ( *(_DWORD *)(v64 + 52) == v46 && v46 )
              {
                if ( v41 )
                {
                  NtfsAcquireSharedFcb(a1, *(_QWORD *)(*(_QWORD *)(v8 + 104) + 168LL), *(_QWORD *)(v8 + 104), 0);
                  v39 = 1;
                  if ( (unsigned __int8)NtfsVerifySecurityIdExists(a1, v46) )
                  {
                    *(_QWORD *)(a3 + 96) |= 0x10000000000uLL;
                    *(_QWORD *)(a2 + 112) |= 0x200040uLL;
                    if ( (_BYTE)NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(a1, 3221227528LL, 3034051LL);
                    NtfsRaiseStatusInternal(a1, -1073739768, 0, 0, 3034051LL);
                  }
                  if ( v46 < *(_DWORD *)(v8 + 4504) )
                  {
                    v41 = 0;
                    NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(v8 + 104) + 168LL));
                    v39 = 0;
                  }
                }
                if ( v65[6] )
                  v27 = *(unsigned int *)(v65[4] + 16);
                else
                  v27 = (unsigned int)*v23;
                NtfsPinMappedData(
                  a1,
                  *(_QWORD *)(*(_QWORD *)(v42 + 88) + 48LL),
                  (LARGE_INTEGER)(v27 << *(_BYTE *)(*(_QWORD *)(v42 + 88) + 484LL)),
                  *(_DWORD *)(*(_QWORD *)(v42 + 88) + 352LL),
                  (PVOID *)&v65[2]);
                NtfsRepairStandardInformationSecurityId(a1, v42, v57[0], v26, (__int64)v65, Src, a3);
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
            v7 = v51;
            goto LABEL_80;
          }
          _InterlockedIncrement((_DWORD *)&xmmword_1C00837F0 + 3);
          *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 19294;
          *(_QWORD *)(a3 + 96) |= 0x10000uLL;
        }
      }
      *(_QWORD *)(a2 + 112) |= 0x50uLL;
      NtfsRepairDeferRedirectFRNArray(v7, v44, &v43);
      v9 = 0LL;
    }
    v10 = v42;
LABEL_83:
    if ( v10 )
    {
      if ( v36 != (_BYTE)v9 )
      {
        ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(v10 + 88) + 624LL), 1u);
        _InterlockedDecrement((volatile signed __int32 *)(v10 + 28));
        ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v10 + 88) + 624LL));
        v9 = 0LL;
        v36 = 0;
        v10 = v42;
      }
      if ( v35 != (_BYTE)v9 )
      {
        if ( v37 != (_BYTE)v9 )
        {
          for ( i = v9; ; ++i )
          {
            v55 = i;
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
            v30 = *(_QWORD *)(a1 + 8LL * j + 40);
            if ( !v30 || v30 == v10 )
            {
              *(_QWORD *)(a1 + 8LL * j + 40) = v10;
              break;
            }
          }
          v37 = v9;
        }
        if ( v35 != (_BYTE)v9 )
        {
          v31 = *(_DWORD *)(v10 + 8);
          if ( (!v31 || v31 == 6) && *(_WORD *)(v10 + 12) == (_WORD)v9 )
          {
            NtfsReleaseFcbWithPaging(a1, v10);
            LODWORD(v9) = 0;
            v35 = 0;
          }
        }
      }
      if ( v35 && (v45 & 1) == 0 && *(_DWORD *)(v10 + 24) == (_DWORD)v9 )
      {
        NtfsTeardownStructures(a1, v10, 0LL, 1u, &v66);
        v32 = v35;
        LOBYTE(v9) = 0;
        if ( v66 )
          v32 = 0;
        v35 = v32;
      }
      if ( v35 != (_BYTE)v9 )
      {
        NtfsReleaseFcbWithPaging(a1, v10);
        LOBYTE(v9) = 0;
        v35 = 0;
      }
    }
    v33 = Bcb;
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      LOBYTE(v9) = 0;
      Bcb = 0LL;
    }
    if ( v40 != (_BYTE)v9 )
    {
      NtfsCleanupAttributeContext((__int64)v33, v65);
      LOBYTE(v9) = 0;
      v40 = 0;
    }
    if ( v38 != (_BYTE)v9 )
    {
      NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(v8 + 48) + 168LL));
      LOBYTE(v9) = 0;
      v38 = 0;
    }
    v6 = v58;
  }
  if ( v11 )
  {
    NtfsReduceFRNArray(v61, v7, v50);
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
