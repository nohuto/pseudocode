/*
 * XREFs of NtfsProcessRepairVerbOrphanChildFRS @ 0x1C01D7EFC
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
 *     NtfsRepairDeleteChildFRS @ 0x1C00450A4 (NtfsRepairDeleteChildFRS.c)
 *     NtfsPinMftRecord @ 0x1C00A9AB0 (NtfsPinMftRecord.c)
 *     NtfsLookupInFileRecord @ 0x1C00BB9D0 (NtfsLookupInFileRecord.c)
 *     NtfsReadMftRecord @ 0x1C00BC000 (NtfsReadMftRecord.c)
 *     NtfsTeardownStructures @ 0x1C00C1BB0 (NtfsTeardownStructures.c)
 *     NtfsCreateFcb @ 0x1C00C3370 (NtfsCreateFcb.c)
 *     NtfsCleanupAttributeContext @ 0x1C00D18D4 (NtfsCleanupAttributeContext.c)
 *     NtfsMapAttributeValue @ 0x1C00D52CC (NtfsMapAttributeValue.c)
 *     NtfsReduceFRNArray @ 0x1C01D8BF8 (NtfsReduceFRNArray.c)
 *     NtfsRepairCheckpointCurrentTransaction @ 0x1C01D8D3C (NtfsRepairCheckpointCurrentTransaction.c)
 *     NtfsRepairDeferRedirectFRNArray @ 0x1C01D90A8 (NtfsRepairDeferRedirectFRNArray.c)
 *     NtfsRepairLogAddMsg @ 0x1C01DAE74 (NtfsRepairLogAddMsg.c)
 *     NtfsRepairRedirect @ 0x1C01DC23C (NtfsRepairRedirect.c)
 */

__int64 __fastcall NtfsProcessRepairVerbOrphanChildFRS(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // r13
  unsigned int *v7; // r12
  unsigned int v8; // r8d
  _QWORD *v9; // r10
  __int64 v10; // rbx
  __int64 v11; // r15
  unsigned int v12; // eax
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // rcx
  signed __int64 v16; // rbx
  __int64 v17; // r8
  signed __int64 v18; // rcx
  bool v19; // zf
  __int64 v20; // rbx
  __int64 v21; // r9
  __int64 v22; // r11
  __int64 Fcb; // rax
  __int64 v24; // r8
  __int64 v25; // r15
  __int64 v26; // rdx
  unsigned int v27; // ecx
  unsigned int v28; // eax
  __int64 v29; // r9
  int v30; // edx
  int v31; // eax
  __int64 v32; // rcx
  __int64 v33; // rbx
  unsigned __int64 v34; // rdx
  unsigned __int64 v35; // r8
  unsigned int i; // ecx
  unsigned int j; // ecx
  __int64 v38; // rdx
  int v39; // eax
  char v40; // al
  PVOID v41; // rcx
  __int64 result; // rax
  __int64 v43; // [rsp+20h] [rbp-178h]
  PVOID *v44; // [rsp+28h] [rbp-170h]
  size_t v45; // [rsp+40h] [rbp-158h]
  char v46; // [rsp+50h] [rbp-148h]
  char v47; // [rsp+51h] [rbp-147h]
  char v48; // [rsp+52h] [rbp-146h]
  char v49; // [rsp+54h] [rbp-144h]
  __int64 v50; // [rsp+58h] [rbp-140h]
  PVOID Bcb; // [rsp+60h] [rbp-138h] BYREF
  unsigned int v52; // [rsp+68h] [rbp-130h]
  int v53; // [rsp+6Ch] [rbp-12Ch] BYREF
  int v54[2]; // [rsp+70h] [rbp-128h] BYREF
  unsigned int v55; // [rsp+7Ch] [rbp-11Ch]
  PVOID v56; // [rsp+80h] [rbp-118h] BYREF
  int v57[2]; // [rsp+88h] [rbp-110h]
  unsigned int v58; // [rsp+90h] [rbp-108h]
  int v59[2]; // [rsp+98h] [rbp-100h] BYREF
  unsigned int v60; // [rsp+A0h] [rbp-F8h]
  unsigned int v61; // [rsp+A4h] [rbp-F4h]
  _DWORD v62[4]; // [rsp+A8h] [rbp-F0h] BYREF
  PVOID v63; // [rsp+B8h] [rbp-E0h] BYREF
  PVOID v64; // [rsp+C0h] [rbp-D8h] BYREF
  unsigned __int64 v65; // [rsp+C8h] [rbp-D0h]
  __int64 v66; // [rsp+D0h] [rbp-C8h]
  __int64 v67; // [rsp+D8h] [rbp-C0h]
  __int64 v68; // [rsp+E0h] [rbp-B8h]
  __int64 v69; // [rsp+E8h] [rbp-B0h]
  __int64 v70[21]; // [rsp+F0h] [rbp-A8h] BYREF
  char v71; // [rsp+1A8h] [rbp+10h] BYREF
  unsigned int v72; // [rsp+1B8h] [rbp+20h] BYREF

  v6 = *(_QWORD *)(a2 + 96);
  v68 = v6;
  v7 = (unsigned int *)(v6 + 32);
  v66 = v6 + 32;
  v8 = *(_DWORD *)(v6 + 32);
  v58 = v8;
  v62[2] = v8;
  v9 = (_QWORD *)(v6 + 36);
  v67 = v6 + 36;
  v10 = *(_QWORD *)(a1 + 64);
  *(_QWORD *)v57 = v10;
  v69 = v10;
  v49 = 0;
  Bcb = 0LL;
  v47 = 0;
  v48 = 0;
  v11 = 0LL;
  v50 = 0LL;
  v46 = 0;
  v53 = 0;
  v56 = 0LL;
  *(_WORD *)(v6 + 2) |= 0x10u;
  if ( (*(_DWORD *)(a3 + 12) & 0x10) == 0 )
  {
    NtfsRepairLogAddMsg(
      a3,
      25018LL,
      L"%x%I64x%I64x%x%x",
      v8,
      *v9,
      v9[v8 - 1],
      *(unsigned __int16 *)(v6 + 2),
      *(_DWORD *)(a2 + 16));
    *(_WORD *)(a3 + 52) = *(_WORD *)(a3 + 54);
    *(_DWORD *)(a3 + 12) |= 0x10u;
    v9 = (_QWORD *)(v6 + 36);
  }
  if ( *v7 - 1 > 0x3FF )
  {
    *(_QWORD *)(a3 + 96) |= 0x1000000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x100040uLL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 3034918LL);
    NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 3034918LL);
  }
  v72 = 0;
  while ( 1 )
  {
    v12 = *v7;
    if ( *v7 <= v72 )
      break;
    v13 = v12 - 1;
    v52 = v13;
    v14 = v9[v13];
    *(_QWORD *)v54 = v14;
    if ( (_DWORD)v14 == 6
      || (v15 = *(_QWORD *)(v10 + 168)) != 0 && (_DWORD)v14 == *(_DWORD *)(*(_QWORD *)(v15 + 168) + 8LL) )
    {
      _InterlockedIncrement((_DWORD *)&xmmword_1C007E790 + 2);
      *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 20292;
      *(_QWORD *)(a3 + 96) |= 0x40000uLL;
      *(_QWORD *)(a2 + 112) |= 0x50uLL;
      NtfsRepairDeferRedirectFRNArray(v9, v52, &v72);
    }
    else
    {
      v16 = (unsigned __int64)(unsigned int)v14 << *(_BYTE *)(v10 + 484);
      v70[12] = v16;
      NtfsAcquireSharedFcb(a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v57 + 48LL) + 168LL), 0LL, 0);
      v49 = 1;
      v18 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v57 + 48LL) + 32LL);
      v19 = v16 == v18;
      if ( v16 >= v18 )
        goto LABEL_72;
      if ( LOWORD(v54[1]) )
      {
        v19 = v16 == v18;
LABEL_72:
        if ( v19 && LOWORD(v54[1]) )
        {
          _InterlockedIncrement((volatile signed __int32 *)&NtfsRepairStatistics);
          v11 = v50;
        }
        *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 20333;
        *(_QWORD *)(a3 + 96) |= 0x400uLL;
        *(_QWORD *)(a2 + 112) |= 4uLL;
LABEL_76:
        v22 = 0LL;
        goto LABEL_77;
      }
      v20 = *(_QWORD *)v57;
      NtfsReadMftRecord(a1, *(__int64 *)v57, v54, 0LL, 0, &Bcb, &v63);
      if ( (*((_BYTE *)v63 + 22) & 1) == 0 )
      {
        *(_QWORD *)(a2 + 112) |= 1uLL;
        goto LABEL_76;
      }
      v21 = *((_QWORD *)v63 + 4);
      v22 = 0LL;
      if ( !v21 )
      {
        _InterlockedIncrement((_DWORD *)&xmmword_1C007E790 + 1);
        *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 20370;
        *(_QWORD *)(a3 + 96) |= 0x200000000000uLL;
        *(_QWORD *)(a2 + 112) |= 0x80040uLL;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 3035031LL);
        NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 3035031LL);
      }
      *(_QWORD *)v59 = *((_QWORD *)v63 + 4);
      if ( *((_WORD *)v63 + 8) != HIWORD(v54[1]) )
      {
        _InterlockedIncrement((_DWORD *)&NtfsRepairStatistics + 2);
        *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 20391;
        *(_QWORD *)(a3 + 96) |= 0x1000uLL;
        *(_QWORD *)(a2 + 112) |= 2uLL;
        v11 = v50;
LABEL_77:
        --*v7;
        goto LABEL_80;
      }
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        Bcb = 0LL;
        v21 = *(_QWORD *)v59;
      }
      Fcb = NtfsCreateFcb(a1, v20, 0LL, v21, 34, (__int64 *)&v53);
      v25 = Fcb;
      v50 = Fcb;
      v47 = 1;
      v26 = *(_QWORD *)(*(_QWORD *)(v20 + 48) + 168LL);
      if ( Fcb == v26 || Fcb == *(_QWORD *)(*(_QWORD *)(v20 + 56) + 168LL) )
      {
        _InterlockedIncrement((_DWORD *)&xmmword_1C007E790 + 2);
        *(_DWORD *)(a2 + 16) |= 0x1000u;
        *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 20432;
        *(_QWORD *)(a3 + 96) |= 0x20000uLL;
      }
      else
      {
        NtfsReleaseFcb(a1, v26, v24);
        v49 = 0;
        *(_DWORD *)(a1 + 4) |= 0x10000u;
        NtfsAcquireFcbWithPaging(a1, v25, 0LL, 4);
        v46 = 1;
        ExAcquireResourceSharedLite((PERESOURCE)(v20 + 624), 1u);
        _InterlockedDecrement((volatile signed __int32 *)(v25 + 28));
        ExReleaseResourceLite((PERESOURCE)(v20 + 624));
        v47 = 0;
        v27 = 0;
        v60 = 0;
        v11 = v50;
        while ( v27 < 2 )
        {
          if ( *(_QWORD *)(a1 + 8LL * v27 + 40) == v50 )
          {
            v48 = 1;
            goto LABEL_29;
          }
          v60 = ++v27;
        }
        v48 = 0;
LABEL_29:
        if ( a1 )
        {
          v28 = 0;
          v61 = 0;
          while ( v28 < 2 )
          {
            if ( *(_QWORD *)(a1 + 8LL * v28 + 40) == v50 )
              *(_QWORD *)(a1 + 8LL * v28 + 40) = 0LL;
            v61 = ++v28;
          }
        }
        *(_DWORD *)(a1 + 4) &= ~0x10000u;
        *(_DWORD *)(v50 + 4) |= 0x400000u;
        NtfsReadMftRecord(a1, v20, v59, 0LL, 0, &v56, &v64);
        v30 = *(_DWORD *)(v50 + 4);
        if ( (v30 & 1) != 0
          || (v53 & 2) != 0
          || (*((_BYTE *)v64 + 22) & 1) == 0
          || *((_QWORD *)v64 + 4)
          || HIWORD(v59[1]) != *((_WORD *)v64 + 8) )
        {
          goto LABEL_65;
        }
        *(_DWORD *)(v50 + 4) = v30 | 0x400000;
        NtfsPinMftRecord(a1, v20, v54, 0, &Bcb, (__int64 *)&v63, 0LL);
        if ( (*((_BYTE *)v63 + 22) & 1) == 0 )
        {
          _InterlockedIncrement((_DWORD *)&NtfsRepairStatistics + 3);
          *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 20551;
          *(_QWORD *)(a3 + 96) |= 0x4000uLL;
          *(_QWORD *)(a2 + 112) |= 1uLL;
          goto LABEL_41;
        }
        if ( *((_WORD *)v63 + 8) != HIWORD(v54[1]) )
        {
          _InterlockedIncrement((_DWORD *)&NtfsRepairStatistics + 2);
          *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 20573;
          *(_QWORD *)(a3 + 96) |= 0x1000uLL;
          *(_QWORD *)(a2 + 112) |= 2uLL;
LABEL_41:
          v11 = v50;
          goto LABEL_76;
        }
        v31 = *(_DWORD *)(v50 + 4);
        if ( (v31 & 0x20100) != 0 )
        {
          _InterlockedIncrement((_DWORD *)&xmmword_1C007E790 + 2);
          *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 20599;
          *(_QWORD *)(a3 + 96) |= 0x40000uLL;
        }
        else
        {
          if ( (v31 & 4) == 0 )
          {
            memset(v70, 0, 0x58uLL);
            LODWORD(v45) = 0;
            if ( NtfsLookupInFileRecord(a1, v50, v59, 32, 0LL, 0LL, 0, 0LL, v45, (__int64)v70) )
            {
              v33 = v70[0];
              v70[6] = v70[0];
              NtfsMapAttributeValue(a1, v50, &v70[7], v62, &v70[5], v70);
              v34 = v70[7];
              v70[4] = v70[7];
              v35 = v70[7] + v62[0];
              v70[8] = v35;
              if ( *(_BYTE *)(v33 + 8) )
              {
                v70[9] = v70[5];
                v70[5] = v70[2];
                v70[2] = 0LL;
              }
              else if ( v70[2] )
              {
                CcUnpinData((PVOID)v70[2]);
                v70[2] = 0LL;
                v35 = v70[8];
                v34 = v70[7];
              }
              v65 = v34;
              do
              {
                if ( *(_QWORD *)v54 == *(_QWORD *)(v34 + 16) )
                {
                  *(_QWORD *)(a3 + 96) |= 0x400000000000uLL;
                  *(_QWORD *)(a2 + 112) |= 0x40040uLL;
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 3035359LL);
                  NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 3035359LL);
                }
                LOWORD(v32) = *(_WORD *)(v34 + 4);
                if ( !(_WORD)v32 )
                {
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 3035364LL);
                  NtfsRaiseStatusInternal(a1, -1073741566, 0, 0, 3035364LL);
                }
                v32 = (unsigned __int16)v32;
                v34 += (unsigned __int16)v32;
                v65 = v34;
              }
              while ( v34 < v35 );
            }
            NtfsCleanupAttributeContext(v32, v70);
LABEL_65:
            if ( v56 )
            {
              CcUnpinData(v56);
              v56 = 0LL;
            }
            if ( Bcb )
            {
              CcUnpinData(Bcb);
              Bcb = 0LL;
            }
            NtfsRepairDeleteChildFRS(a1, v54, a3, v29, v43, (__int64)v44);
            *(_QWORD *)(a2 + 112) |= 0x400uLL;
            NtfsRepairCheckpointCurrentTransaction(a1, a2, a3);
            goto LABEL_76;
          }
          _InterlockedIncrement((_DWORD *)&xmmword_1C007E790 + 3);
          *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 20618;
          *(_QWORD *)(a3 + 96) |= 0x10000uLL;
        }
      }
      *(_QWORD *)(a2 + 112) |= 0x50uLL;
      NtfsRepairDeferRedirectFRNArray(v6 + 36, v52, &v72);
      v22 = 0LL;
    }
    v11 = v50;
LABEL_80:
    if ( v11 )
    {
      if ( v47 != (_BYTE)v22 )
      {
        ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(v11 + 88) + 624LL), 1u);
        _InterlockedDecrement((volatile signed __int32 *)(v11 + 28));
        ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v11 + 88) + 624LL));
        v22 = 0LL;
        v47 = 0;
        v11 = v50;
      }
      if ( v46 != (_BYTE)v22 )
      {
        if ( v48 != (_BYTE)v22 )
        {
          for ( i = v22; ; ++i )
          {
            v62[1] = i;
            if ( i >= 2 )
              break;
            if ( *(_QWORD *)(a1 + 8LL * i + 40) != v22 )
            {
              NtfsReleaseSingleFileLocksInIrpContext(a1);
              LODWORD(v22) = 0;
              break;
            }
          }
          for ( j = v22; ; ++j )
          {
            v55 = j;
            if ( j >= 2 )
              break;
            v38 = *(_QWORD *)(a1 + 8LL * j + 40);
            if ( !v38 || v38 == v11 )
            {
              *(_QWORD *)(a1 + 8LL * j + 40) = v11;
              break;
            }
          }
          v48 = v22;
        }
        if ( v46 != (_BYTE)v22 )
        {
          v39 = *(_DWORD *)(v11 + 8);
          if ( (!v39 || v39 == 6) && *(_WORD *)(v11 + 12) == (_WORD)v22 )
          {
            NtfsReleaseFcbWithPaging(a1, v11, v17);
            LODWORD(v22) = 0;
            v46 = 0;
          }
        }
      }
      if ( v46 && (v53 & 1) == 0 && *(_DWORD *)(v11 + 24) == (_DWORD)v22 )
      {
        NtfsTeardownStructures(a1, v11, 0LL, 1u, &v71);
        v40 = v46;
        LOBYTE(v22) = 0;
        if ( v71 )
          v40 = 0;
        v46 = v40;
      }
      if ( v46 != (_BYTE)v22 )
      {
        NtfsReleaseFcbWithPaging(a1, v11, v17);
        LOBYTE(v22) = 0;
        v46 = 0;
      }
    }
    if ( v56 )
    {
      CcUnpinData(v56);
      LOBYTE(v22) = 0;
      v56 = 0LL;
    }
    v41 = Bcb;
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      LOBYTE(v22) = 0;
      Bcb = 0LL;
    }
    if ( (_BYTE)v22 )
    {
      NtfsCleanupAttributeContext((__int64)v41, v70);
      LOBYTE(v22) = 0;
    }
    v10 = *(_QWORD *)v57;
    if ( v49 != (_BYTE)v22 )
    {
      NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v57 + 48LL) + 168LL), v17);
      v49 = 0;
    }
    v9 = (_QWORD *)(v6 + 36);
  }
  if ( v12 )
  {
    NtfsReduceFRNArray(v6, v9, v58, v12);
    return NtfsRepairRedirect(a1, a2, a3, 0LL);
  }
  else
  {
    result = v58;
    *v7 = v58;
  }
  return result;
}
