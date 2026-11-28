/*
 * XREFs of NtfsMarkUnusedContextPostTrimProcessing @ 0x1C0005558
 * Callers:
 *     NtfsMarkUnusedContextPreTrimWorkItemProcessing @ 0x1C0023940 (NtfsMarkUnusedContextPreTrimWorkItemProcessing.c)
 * Callees:
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000BAE0 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeIrpContext @ 0x1C000BB70 (NtfsInitializeIrpContext.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000BE30 (NtfsInitializeTopLevelIrp.c)
 *     NtfsCleanupIrpContext @ 0x1C000C1D0 (NtfsCleanupIrpContext.c)
 *     NtfsDecrementCloseCounts @ 0x1C000D430 (NtfsDecrementCloseCounts.c)
 *     NtfsAcquireResourceExclusive @ 0x1C0017FAC (NtfsAcquireResourceExclusive.c)
 *     NtfsFreeMarkUnusedContext @ 0x1C0022140 (NtfsFreeMarkUnusedContext.c)
 *     NtfsReleaseVcbCheckDelete @ 0x1C00235FC (NtfsReleaseVcbCheckDelete.c)
 *     NtfsIsAnyFrozenDeallocatedClusters @ 0x1C0029050 (NtfsIsAnyFrozenDeallocatedClusters.c)
 *     NtfsWakeupDeallocatedClustersWaiters @ 0x1C0029078 (NtfsWakeupDeallocatedClustersWaiters.c)
 *     __security_check_cookie @ 0x1C002E180 (__security_check_cookie.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     WPP_SF_q @ 0x1C003CE24 (WPP_SF_q.c)
 *     McTemplateK0pq @ 0x1C003D800 (McTemplateK0pq.c)
 *     WPP_SF_ @ 0x1C003DFE8 (WPP_SF_.c)
 *     WPP_SF_qD @ 0x1C003E014 (WPP_SF_qD.c)
 *     WPP_SF_qqxDDxD @ 0x1C003E21C (WPP_SF_qqxDDxD.c)
 *     NtfsLowResourcesExceptionFilter @ 0x1C0046038 (NtfsLowResourcesExceptionFilter.c)
 *     NtfsAddCachedRun @ 0x1C010BC7C (NtfsAddCachedRun.c)
 *     NtfsRemoveClustersFromTPMap @ 0x1C01AF6E4 (NtfsRemoveClustersFromTPMap.c)
 */

char __fastcall NtfsMarkUnusedContextPostTrimProcessing(LONGLONG a1, char a2)
{
  _QWORD **v2; // r15
  char v3; // r13
  char v4; // di
  __int64 v5; // r14
  __int64 v6; // rcx
  _QWORD *v7; // rax
  __int64 v8; // rcx
  char v9; // bl
  __int64 v10; // rcx
  __int64 v11; // rcx
  struct _ERESOURCE *v12; // rcx
  _QWORD *v13; // rbx
  LONGLONG v14; // rdi
  __int128 *v15; // rax
  __int128 *v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // r8
  LONGLONG v19; // r15
  __int64 v20; // rcx
  _QWORD *v21; // rax
  __int64 v22; // r8
  ULONG v23; // edx
  unsigned int v24; // eax
  ULONG i; // r14d
  int v26; // ecx
  char v27; // al
  int v28; // ecx
  struct _ERESOURCE *v30; // rcx
  __int64 v31; // r8
  __int64 v32; // rcx
  int v33; // r9d
  __int64 v34; // rbx
  __int64 v35; // rdx
  __int64 v36; // rdx
  char *v37; // rbx
  int v39; // [rsp+60h] [rbp-2C8h]
  ULONG Index; // [rsp+64h] [rbp-2C4h] BYREF
  int v41; // [rsp+68h] [rbp-2C0h]
  int v42; // [rsp+6Ch] [rbp-2BCh]
  char *v43; // [rsp+70h] [rbp-2B8h] BYREF
  LONGLONG v44; // [rsp+78h] [rbp-2B0h]
  LONGLONG LargeVbn; // [rsp+80h] [rbp-2A8h] BYREF
  LONGLONG Lbn; // [rsp+88h] [rbp-2A0h] BYREF
  LONGLONG SectorCount; // [rsp+90h] [rbp-298h] BYREF
  _QWORD *v48; // [rsp+98h] [rbp-290h]
  _QWORD *v49; // [rsp+A0h] [rbp-288h]
  LONGLONG Vbn[5]; // [rsp+A8h] [rbp-280h] BYREF
  __int64 v51; // [rsp+D0h] [rbp-258h]
  _BYTE v52[40]; // [rsp+E0h] [rbp-248h] BYREF
  __int128 *v53; // [rsp+108h] [rbp-220h]
  __int128 v54; // [rsp+110h] [rbp-218h] BYREF
  char v55; // [rsp+120h] [rbp-208h] BYREF

  v49 = (_QWORD *)a1;
  Vbn[4] = a1;
  v44 = a1;
  v2 = (_QWORD **)a1;
  v48 = (_QWORD *)a1;
  LOBYTE(v41) = 0;
  v3 = 0;
  LargeVbn = 0LL;
  Index = 0;
  v4 = 1;
  v39 = v42;
  while ( 1 )
  {
    v13 = *v2;
    if ( *v2 == (_QWORD *)a1 )
      break;
    Vbn[2] = (LONGLONG)*v2;
    v14 = v13[2];
    Vbn[1] = v14;
    v15 = (__int128 *)v13[6];
    if ( v15 )
    {
      v54 = *v15;
      v16 = &v54;
    }
    else
    {
      v16 = 0LL;
    }
    v53 = v16;
    v5 = IoSetActivityIdThread();
    v51 = v5;
    if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
      McTemplateK0pq(v17, &WORKITEM_START, v53, v13, 3);
    v19 = v13[3];
    Vbn[3] = v19;
    if ( !v3 )
    {
      v39 = 512;
      LOBYTE(v18) = a2;
      if ( !(unsigned __int8)NtfsAcquireResourceExclusive(v17, *(_QWORD *)(v14 + 1640), v18) )
      {
        v4 = 0;
        IoClearActivityIdThread(v5);
        break;
      }
      v3 = 1;
      if ( a2 )
        *(_BYTE *)(v14 + 1609) = 0;
    }
    v20 = *(_QWORD *)v19;
    v21 = *(_QWORD **)(v19 + 8);
    if ( *(_QWORD *)(*(_QWORD *)v19 + 8LL) != v19 || *v21 != v19 )
      __fastfail(3u);
    *v21 = v20;
    *(_QWORD *)(v20 + 8) = v21;
    *(_QWORD *)(v14 + 304) -= *(_QWORD *)(v19 + 48);
    FsRtlLookupLastBaseMcbEntryAndIndex((PBASE_MCB)(v19 + 16), &LargeVbn, &LargeVbn, &Index);
    *(_DWORD *)(v14 + 1576) -= Index;
    v22 = *(unsigned int *)(v14 + 1576);
    v23 = Index;
    v39 -= Index;
    v42 = v39;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
    {
      WPP_SF_qqxDDxD(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        Index,
        v22,
        v14,
        v13,
        *(_QWORD *)(v14 + 304),
        v22,
        *(_DWORD *)(v14 + 1580),
        *(_QWORD *)(v19 + 48),
        Index);
      v23 = Index;
    }
    v24 = *(_DWORD *)(v14 + 1580);
    if ( v24 )
    {
      if ( v24 <= v23 )
      {
        *(_DWORD *)(v14 + 1580) = 0;
        KeSetEvent((PRKEVENT)(v14 + 1904), 0, 0);
      }
      else
      {
        *(_DWORD *)(v14 + 1580) = v24 - v23;
      }
    }
    if ( !*(_BYTE *)(v14 + 5561) && (*(_DWORD *)(v14 + 4) & 0x21) == 1 )
    {
      for ( i = 0; ; ++i )
      {
        LODWORD(v43) = i;
        if ( !FsRtlGetNextBaseMcbEntry((PBASE_MCB)(v19 + 16), i, Vbn, &Lbn, &SectorCount) )
          break;
        v26 = Lbn;
        if ( Vbn[0] == Lbn )
        {
          if ( *(_QWORD *)(v14 + 8144) && SectorCount >= (unsigned __int64)*(unsigned int *)(v14 + 8160) )
          {
            NtfsRemoveClustersFromTPMap(v14, Lbn);
            v26 = Lbn;
          }
          if ( !(_BYTE)v41 )
          {
            v27 = NtfsAddCachedRun(0, v14, v26, SectorCount, 2);
            v28 = (unsigned __int8)v41;
            if ( !v27 )
              v28 = 1;
            v41 = v28;
          }
        }
      }
      v5 = v51;
    }
    NtfsWakeupDeallocatedClustersWaiters(v14, v13[3]);
    v6 = *v13;
    v7 = (_QWORD *)v13[1];
    if ( *(_QWORD **)(*v13 + 8LL) != v13 || (_QWORD *)*v7 != v13 )
      __fastfail(3u);
    *v7 = v6;
    *(_QWORD *)(v6 + 8) = v7;
    NtfsFreeMarkUnusedContext(v13);
    if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
      McTemplateK0pq(v8, &WORKITEM_COMPLETE, v53, v13, 3);
    IoClearActivityIdThread(v5);
    v2 = (_QWORD **)v48;
    if ( v39 <= 0 || (_QWORD *)*v48 == v48 || (a1 = (LONGLONG)v48, *(_BYTE *)(v14 + 1608)) )
    {
      v9 = 0;
      if ( !(unsigned __int8)NtfsIsAnyFrozenDeallocatedClusters(v14) )
      {
        KeSetEvent((PRKEVENT)(v14 + 1880), 0, 0);
        v10 = *(_QWORD *)(v14 + 1640);
        if ( (*(_DWORD *)(v10 + 496) & 0x8000000) != 0 )
        {
          if ( *(_WORD *)v10 == 1794 )
            v30 = (struct _ERESOURCE *)(*(_QWORD *)(v10 + 96) + 64LL);
          else
            v30 = *(struct _ERESOURCE **)(v10 + 8);
          ExReleaseResourceLite(v30);
          ExAcquireResourceExclusiveLite((PERESOURCE)(v14 + 2232), 1u);
          LOBYTE(v31) = 1;
          NtfsAcquireResourceExclusive(v32, *(_QWORD *)(v14 + 1640), v31);
          LOBYTE(v33) = 1;
          NtfsDecrementCloseCounts(0, *(_QWORD *)(v14 + 1640), 0, v33, 1, 1, 0LL);
          v9 = 1;
        }
      }
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
      {
        WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 18LL, &WPP_60c53f84dc8931dffa572ae9f5c9b4a5_Traceguids, v14);
      }
      if ( *v2 == v49 )
        *(_BYTE *)(v14 + 1609) = 0;
      v11 = *(_QWORD *)(v14 + 1640);
      if ( *(_WORD *)v11 == 1794 )
        v12 = (struct _ERESOURCE *)(*(_QWORD *)(v11 + 96) + 64LL);
      else
        v12 = *(struct _ERESOURCE **)(v11 + 8);
      ExReleaseResourceLite(v12);
      v3 = 0;
      a1 = v44;
      if ( v9 )
      {
        memset(v52, 0, sizeof(v52));
        v43 = &v55;
        *(_QWORD *)(v14 + 1640) = 0LL;
        v34 = NtfsInitializeTopLevelIrp(v52, 0LL);
        LOBYTE(v35) = 1;
        if ( (int)NtfsInitializeIrpContext(0LL, v35, 0LL, &v43) < 0 )
        {
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u )
          {
            WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 20LL, &WPP_60c53f84dc8931dffa572ae9f5c9b4a5_Traceguids, v14);
          }
          ExReleaseResourceLite((PERESOURCE)(v14 + 2232));
        }
        else
        {
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
          {
            WPP_SF_qD(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              19LL,
              &WPP_60c53f84dc8931dffa572ae9f5c9b4a5_Traceguids,
              v14,
              *(_DWORD *)(v14 + 252));
          }
          v36 = v34;
          v37 = v43;
          NtfsUpdateIrpContextWithTopLevel(v43, v36);
          NtfsReleaseVcbCheckDelete(v37, v14);
          NtfsCleanupIrpContext(v37, 0LL);
        }
        a1 = v44;
      }
    }
    v4 = 1;
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 21LL, &WPP_60c53f84dc8931dffa572ae9f5c9b4a5_Traceguids);
  }
  return v4;
}
