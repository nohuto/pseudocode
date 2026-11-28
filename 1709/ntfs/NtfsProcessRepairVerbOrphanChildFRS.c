/*
 * XREFs of NtfsProcessRepairVerbOrphanChildFRS @ 0x1C01E9CFC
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
 *     NtfsRepairDeleteChildFRS @ 0x1C0048AC4 (NtfsRepairDeleteChildFRS.c)
 *     NtfsMapAttributeValue @ 0x1C00B3588 (NtfsMapAttributeValue.c)
 *     NtfsLookupInFileRecord @ 0x1C00BF460 (NtfsLookupInFileRecord.c)
 *     NtfsReadMftRecord @ 0x1C00BFAA0 (NtfsReadMftRecord.c)
 *     NtfsTeardownStructures @ 0x1C00C3FE0 (NtfsTeardownStructures.c)
 *     NtfsCreateFcb @ 0x1C00C5A90 (NtfsCreateFcb.c)
 *     NtfsPinMftRecord @ 0x1C00EE628 (NtfsPinMftRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C0103F90 (NtfsCleanupAttributeContext.c)
 *     NtfsReduceFRNArray @ 0x1C01EA9E4 (NtfsReduceFRNArray.c)
 *     NtfsRepairCheckpointCurrentTransaction @ 0x1C01EAB28 (NtfsRepairCheckpointCurrentTransaction.c)
 *     NtfsRepairDeferRedirectFRNArray @ 0x1C01EAE94 (NtfsRepairDeferRedirectFRNArray.c)
 *     NtfsRepairLogAddMsg @ 0x1C01ECC70 (NtfsRepairLogAddMsg.c)
 *     NtfsRepairRedirect @ 0x1C01EE064 (NtfsRepairRedirect.c)
 */

__int64 __fastcall NtfsProcessRepairVerbOrphanChildFRS(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // r13
  unsigned int *v7; // r12
  unsigned int v8; // r8d
  _QWORD *v9; // r10
  __int64 v10; // rbx
  __int64 v11; // r15
  unsigned int v12; // r9d
  __int64 v13; // rax
  __int64 v14; // rcx
  int *v15; // rbx
  int *v16; // rcx
  bool v17; // zf
  __int64 v18; // rbx
  __int64 v19; // rax
  __int64 v20; // r15
  __int64 v21; // rdx
  unsigned int v22; // ecx
  unsigned int v23; // eax
  int v24; // edx
  int v25; // eax
  __int64 v26; // r11
  __int64 v27; // rcx
  int *v28; // rbx
  int *v29; // rdx
  int *v30; // r8
  unsigned int i; // ecx
  unsigned int j; // eax
  __int64 v33; // rcx
  int v34; // eax
  char v35; // al
  PVOID v36; // rcx
  __int64 result; // rax
  int v38; // [rsp+20h] [rbp-188h]
  char v39; // [rsp+50h] [rbp-158h]
  char v40; // [rsp+51h] [rbp-157h]
  char v41; // [rsp+52h] [rbp-156h]
  char v42; // [rsp+54h] [rbp-154h]
  __int64 v43; // [rsp+58h] [rbp-150h]
  unsigned int v44; // [rsp+60h] [rbp-148h] BYREF
  unsigned int v45; // [rsp+64h] [rbp-144h]
  __int64 v46; // [rsp+68h] [rbp-140h] BYREF
  __int64 v47; // [rsp+70h] [rbp-138h] BYREF
  unsigned int v48; // [rsp+7Ch] [rbp-12Ch]
  PVOID v49; // [rsp+80h] [rbp-128h] BYREF
  PVOID v50; // [rsp+88h] [rbp-120h] BYREF
  int v51[2]; // [rsp+90h] [rbp-118h]
  char v52; // [rsp+98h] [rbp-110h]
  unsigned int v53; // [rsp+9Ch] [rbp-10Ch]
  int v54[2]; // [rsp+A0h] [rbp-108h] BYREF
  unsigned int v55; // [rsp+A8h] [rbp-100h]
  unsigned int v56; // [rsp+ACh] [rbp-FCh]
  _DWORD v57[4]; // [rsp+B0h] [rbp-F8h] BYREF
  PVOID v58; // [rsp+C0h] [rbp-E8h] BYREF
  _DWORD *v59; // [rsp+C8h] [rbp-E0h] BYREF
  int *v60; // [rsp+D0h] [rbp-D8h]
  __int64 v61; // [rsp+D8h] [rbp-D0h]
  __int64 v62; // [rsp+E0h] [rbp-C8h]
  __int64 v63; // [rsp+E8h] [rbp-C0h]
  __int64 v64; // [rsp+F0h] [rbp-B8h]
  int *v65[21]; // [rsp+100h] [rbp-A8h] BYREF
  char v66; // [rsp+1B8h] [rbp+10h] BYREF
  __int16 v67; // [rsp+1C8h] [rbp+20h]

  v6 = *(_QWORD *)(a2 + 96);
  v63 = v6;
  v7 = (unsigned int *)(v6 + 32);
  v61 = v6 + 32;
  v8 = *(_DWORD *)(v6 + 32);
  v53 = v8;
  v57[2] = v8;
  v9 = (_QWORD *)(v6 + 36);
  v62 = v6 + 36;
  v10 = *(_QWORD *)(a1 + 64);
  *(_QWORD *)v51 = v10;
  v64 = v10;
  v42 = 0;
  v50 = 0LL;
  v40 = 0;
  v41 = 0;
  v11 = 0LL;
  v43 = 0LL;
  v39 = 0;
  LODWORD(v46) = 0;
  v49 = 0LL;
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
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 3034954LL);
    NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 3034954LL);
  }
  v44 = 0;
  while ( 1 )
  {
    v12 = *v7;
    if ( *v7 <= v44 )
      break;
    v45 = v12 - 1;
    v13 = v9[v12 - 1];
    v47 = v13;
    if ( (_DWORD)v13 == 6
      || (v14 = *(_QWORD *)(v10 + 168)) != 0 && (_DWORD)v13 == *(_DWORD *)(*(_QWORD *)(v14 + 168) + 8LL) )
    {
      _InterlockedIncrement((_DWORD *)&xmmword_1C00837F0 + 2);
      *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 20328;
      *(_QWORD *)(a3 + 96) |= 0x40000uLL;
      *(_QWORD *)(a2 + 112) |= 0x50uLL;
      NtfsRepairDeferRedirectFRNArray(v9, v45, &v44);
    }
    else
    {
      v15 = (int *)((unsigned __int64)(unsigned int)v13 << *(_BYTE *)(v10 + 484));
      v65[12] = v15;
      NtfsAcquireSharedFcb(a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v51 + 48LL) + 168LL), 0LL, 0);
      v42 = 1;
      v16 = *(int **)(*(_QWORD *)(*(_QWORD *)v51 + 48LL) + 32LL);
      v17 = v15 == v16;
      if ( (__int64)v15 >= (__int64)v16 )
        goto LABEL_71;
      if ( WORD2(v47) )
      {
        v17 = v15 == v16;
LABEL_71:
        if ( v17 && WORD2(v47) )
        {
          _InterlockedIncrement((volatile signed __int32 *)&NtfsRepairStatistics);
          v11 = v43;
        }
        *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 20369;
        *(_QWORD *)(a3 + 96) |= 0x400uLL;
        *(_QWORD *)(a2 + 112) |= 4uLL;
        goto LABEL_75;
      }
      v18 = *(_QWORD *)v51;
      NtfsQueryMftRecord(a1, v51[0], (int)&v47);
      if ( (v52 & 1) == 0 )
      {
        *(_QWORD *)(a2 + 112) |= 1uLL;
        goto LABEL_75;
      }
      if ( (v52 & 2) != 0 )
      {
        _InterlockedIncrement((_DWORD *)&xmmword_1C00837F0 + 1);
        *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 20406;
        *(_QWORD *)(a3 + 96) |= 0x200000000000uLL;
        *(_QWORD *)(a2 + 112) |= 0x80040uLL;
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 3035067LL);
        NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 3035067LL);
      }
      if ( v67 != HIWORD(v47) )
      {
        _InterlockedIncrement((_DWORD *)&NtfsRepairStatistics + 2);
        *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 20424;
LABEL_19:
        *(_QWORD *)(a3 + 96) |= 0x1000uLL;
        *(_QWORD *)(a2 + 112) |= 2uLL;
        goto LABEL_20;
      }
      v19 = NtfsCreateFcb(a1, v18, 0LL, *(__int64 *)v54, 34, &v46);
      v20 = v19;
      v43 = v19;
      v40 = 1;
      v21 = *(_QWORD *)(*(_QWORD *)(v18 + 48) + 168LL);
      if ( v19 == v21 || v19 == *(_QWORD *)(*(_QWORD *)(v18 + 56) + 168LL) )
      {
        _InterlockedIncrement((_DWORD *)&xmmword_1C00837F0 + 2);
        *(_DWORD *)(a2 + 16) |= 0x1000u;
        *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 20463;
        *(_QWORD *)(a3 + 96) |= 0x20000uLL;
      }
      else
      {
        NtfsReleaseFcb(a1, v21);
        v42 = 0;
        *(_DWORD *)(a1 + 4) |= 0x10000u;
        NtfsAcquireFcbWithPaging(a1, v20, 0LL, 4);
        v39 = 1;
        ExAcquireResourceSharedLite((PERESOURCE)(v18 + 624), 1u);
        _InterlockedDecrement((volatile signed __int32 *)(v20 + 28));
        ExReleaseResourceLite((PERESOURCE)(v18 + 624));
        v40 = 0;
        v22 = 0;
        v55 = 0;
        v11 = v43;
        while ( v22 < 2 )
        {
          if ( *(_QWORD *)(a1 + 8LL * v22 + 40) == v43 )
          {
            v41 = 1;
            goto LABEL_29;
          }
          v55 = ++v22;
        }
        v41 = 0;
LABEL_29:
        if ( a1 )
        {
          v23 = 0;
          v56 = 0;
          while ( v23 < 2 )
          {
            if ( *(_QWORD *)(a1 + 8LL * v23 + 40) == v43 )
              *(_QWORD *)(a1 + 8LL * v23 + 40) = 0LL;
            v56 = ++v23;
          }
        }
        *(_DWORD *)(a1 + 4) &= ~0x10000u;
        *(_DWORD *)(v43 + 4) |= 0x400000u;
        NtfsReadMftRecord(a1, v18, v54, 0LL, v38, 2, &v49, &v58);
        v24 = *(_DWORD *)(v43 + 4);
        if ( (v24 & 1) != 0
          || (v46 & 2) != 0
          || (*((_BYTE *)v58 + 22) & 1) == 0
          || *((_QWORD *)v58 + 4)
          || HIWORD(v54[1]) != *((_WORD *)v58 + 8) )
        {
          goto LABEL_64;
        }
        *(_DWORD *)(v43 + 4) = v24 | 0x400000;
        NtfsPinMftRecord(a1, v18, (int *)&v47, 0, &v50, &v59, 0LL);
        if ( (*((_BYTE *)v59 + 22) & 1) == 0 )
        {
          _InterlockedIncrement((_DWORD *)&NtfsRepairStatistics + 3);
          *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 20583;
          *(_QWORD *)(a3 + 96) |= 0x4000uLL;
          *(_QWORD *)(a2 + 112) |= 1uLL;
LABEL_20:
          v11 = v43;
LABEL_75:
          --*v7;
          v26 = 0LL;
          goto LABEL_78;
        }
        if ( *((_WORD *)v59 + 8) != HIWORD(v47) )
        {
          _InterlockedIncrement((_DWORD *)&NtfsRepairStatistics + 2);
          *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 20605;
          goto LABEL_19;
        }
        v25 = *(_DWORD *)(v43 + 4);
        if ( (v25 & 0x20100) != 0 )
        {
          _InterlockedIncrement((_DWORD *)&xmmword_1C00837F0 + 2);
          *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 20631;
          *(_QWORD *)(a3 + 96) |= 0x40000uLL;
        }
        else
        {
          if ( (v25 & 4) == 0 )
          {
            memset(v65, 0, 0x58uLL);
            if ( NtfsLookupInFileRecord(a1, v43, v54, 32, 0LL, 0LL, 0, 0LL, 0, (__int64)v65) )
            {
              v28 = v65[0];
              v65[6] = v65[0];
              NtfsMapAttributeValue(a1, v43, &v65[7], v57, &v65[5], v65);
              v29 = v65[7];
              v65[4] = v65[7];
              v30 = (int *)((char *)v65[7] + v57[0]);
              v65[8] = v30;
              if ( *((_BYTE *)v28 + 8) )
              {
                v65[9] = v65[5];
                v65[5] = v65[2];
                v65[2] = 0LL;
              }
              else if ( v65[2] )
              {
                CcUnpinData(v65[2]);
                v65[2] = 0LL;
                v30 = v65[8];
                v29 = v65[7];
              }
              v60 = v29;
              do
              {
                if ( v47 == *((_QWORD *)v29 + 2) )
                {
                  *(_QWORD *)(a3 + 96) |= 0x400000000000uLL;
                  *(_QWORD *)(a2 + 112) |= 0x40040uLL;
                  if ( (_BYTE)NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 3035391LL);
                  NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 3035391LL);
                }
                LOWORD(v27) = *((_WORD *)v29 + 2);
                if ( !(_WORD)v27 )
                {
                  if ( (_BYTE)NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 3035396LL);
                  NtfsRaiseStatusInternal(a1, -1073741566, 0, 0, 3035396LL);
                }
                v27 = (unsigned __int16)v27;
                v29 = (int *)((char *)v29 + (unsigned __int16)v27);
                v60 = v29;
              }
              while ( v29 < v30 );
            }
            NtfsCleanupAttributeContext(v27, v65);
LABEL_64:
            if ( v49 )
            {
              CcUnpinData(v49);
              v49 = 0LL;
            }
            if ( v50 )
            {
              CcUnpinData(v50);
              v50 = 0LL;
            }
            NtfsRepairDeleteChildFRS(a1, &v47, a3);
            *(_QWORD *)(a2 + 112) |= 0x400uLL;
            NtfsRepairCheckpointCurrentTransaction(a1, a2, a3);
            goto LABEL_75;
          }
          _InterlockedIncrement((_DWORD *)&xmmword_1C00837F0 + 3);
          *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 20650;
          *(_QWORD *)(a3 + 96) |= 0x10000uLL;
        }
      }
      *(_QWORD *)(a2 + 112) |= 0x50uLL;
      NtfsRepairDeferRedirectFRNArray(v6 + 36, v45, &v44);
      v26 = 0LL;
    }
    v11 = v43;
LABEL_78:
    if ( v11 )
    {
      if ( v40 != (_BYTE)v26 )
      {
        ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(v11 + 88) + 624LL), 1u);
        _InterlockedDecrement((volatile signed __int32 *)(v11 + 28));
        ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v11 + 88) + 624LL));
        v26 = 0LL;
        v40 = 0;
        v11 = v43;
      }
      if ( v39 != (_BYTE)v26 )
      {
        if ( v41 != (_BYTE)v26 )
        {
          for ( i = v26; ; ++i )
          {
            v57[1] = i;
            if ( i >= 2 )
              break;
            if ( *(_QWORD *)(a1 + 8LL * i + 40) != v26 )
            {
              NtfsReleaseSingleFileLocksInIrpContext(a1);
              LODWORD(v26) = 0;
              break;
            }
          }
          for ( j = v26; ; ++j )
          {
            v48 = j;
            if ( j >= 2 )
              break;
            v33 = *(_QWORD *)(a1 + 8LL * j + 40);
            if ( !v33 || v33 == v11 )
            {
              *(_QWORD *)(a1 + 8LL * j + 40) = v11;
              break;
            }
          }
          v41 = v26;
        }
        if ( v39 != (_BYTE)v26 )
        {
          v34 = *(_DWORD *)(v11 + 8);
          if ( (!v34 || v34 == 6) && *(_WORD *)(v11 + 12) == (_WORD)v26 )
          {
            NtfsReleaseFcbWithPaging(a1, v11);
            LODWORD(v26) = 0;
            v39 = 0;
          }
        }
      }
      if ( v39 && (v46 & 1) == 0 && *(_DWORD *)(v11 + 24) == (_DWORD)v26 )
      {
        NtfsTeardownStructures(a1, v11, 0LL, 1u, &v66);
        v35 = v39;
        LOBYTE(v26) = 0;
        if ( v66 )
          v35 = 0;
        v39 = v35;
      }
      if ( v39 != (_BYTE)v26 )
      {
        NtfsReleaseFcbWithPaging(a1, v11);
        LOBYTE(v26) = 0;
        v39 = 0;
      }
    }
    if ( v49 )
    {
      CcUnpinData(v49);
      LOBYTE(v26) = 0;
      v49 = 0LL;
    }
    v36 = v50;
    if ( v50 )
    {
      CcUnpinData(v50);
      LOBYTE(v26) = 0;
      v50 = 0LL;
    }
    if ( (_BYTE)v26 )
    {
      NtfsCleanupAttributeContext((__int64)v36, v65);
      LOBYTE(v26) = 0;
    }
    v10 = *(_QWORD *)v51;
    if ( v42 != (_BYTE)v26 )
    {
      NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v51 + 48LL) + 168LL));
      v42 = 0;
    }
    v9 = (_QWORD *)(v6 + 36);
  }
  if ( v12 )
  {
    NtfsReduceFRNArray(v6, v9, v53);
    return NtfsRepairRedirect(a1, a2, a3, 0LL);
  }
  else
  {
    result = v53;
    *v7 = v53;
  }
  return result;
}
