/*
 * XREFs of NtfsMarkUnusedContextPostTrimProcessing @ 0x1C000353C
 * Callers:
 *     NtfsMarkUnusedContextPreTrimWorkItemProcessing @ 0x1C0002C50 (NtfsMarkUnusedContextPreTrimWorkItemProcessing.c)
 * Callees:
 *     NtfsWakeupDeallocatedClustersWaiters @ 0x1C00039C0 (NtfsWakeupDeallocatedClustersWaiters.c)
 *     NtfsIsAnyFrozenDeallocatedClusters @ 0x1C0003C58 (NtfsIsAnyFrozenDeallocatedClusters.c)
 *     NtfsAcquireResourceExclusive @ 0x1C0003C80 (NtfsAcquireResourceExclusive.c)
 *     NtfsFreeMarkUnusedContext @ 0x1C0005430 (NtfsFreeMarkUnusedContext.c)
 *     NtfsDecrementCloseCounts @ 0x1C0009100 (NtfsDecrementCloseCounts.c)
 *     NtfsCleanupIrpContext @ 0x1C0009F90 (NtfsCleanupIrpContext.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000AA70 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeIrpContext @ 0x1C000AB00 (NtfsInitializeIrpContext.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000ADB0 (NtfsInitializeTopLevelIrp.c)
 *     NtfsReleaseVcbCheckDelete @ 0x1C0023468 (NtfsReleaseVcbCheckDelete.c)
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     WPP_SF_q @ 0x1C003901C (WPP_SF_q.c)
 *     Template_pq @ 0x1C0039A5C (Template_pq.c)
 *     WPP_SF_ @ 0x1C003A218 (WPP_SF_.c)
 *     WPP_SF_qD @ 0x1C003A2B8 (WPP_SF_qD.c)
 *     WPP_SF_qqxDDxD @ 0x1C003A49C (WPP_SF_qqxDDxD.c)
 *     NtfsLowResourcesExceptionFilter @ 0x1C0041840 (NtfsLowResourcesExceptionFilter.c)
 *     NtfsAddCachedRun @ 0x1C00A8E6C (NtfsAddCachedRun.c)
 *     NtfsRemoveClustersFromTPMap @ 0x1C019C5EC (NtfsRemoveClustersFromTPMap.c)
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
  PLONGLONG SectorCount; // [rsp+20h] [rbp-308h]
  int v40; // [rsp+60h] [rbp-2C8h]
  ULONG Index; // [rsp+64h] [rbp-2C4h] BYREF
  int v42; // [rsp+68h] [rbp-2C0h]
  int v43; // [rsp+6Ch] [rbp-2BCh]
  char *v44; // [rsp+70h] [rbp-2B8h] BYREF
  LONGLONG v45; // [rsp+78h] [rbp-2B0h]
  LONGLONG LargeVbn; // [rsp+80h] [rbp-2A8h] BYREF
  LONGLONG Lbn; // [rsp+88h] [rbp-2A0h] BYREF
  LONGLONG v48; // [rsp+90h] [rbp-298h] BYREF
  _QWORD *v49; // [rsp+98h] [rbp-290h]
  _QWORD *v50; // [rsp+A0h] [rbp-288h]
  LONGLONG Vbn[5]; // [rsp+A8h] [rbp-280h] BYREF
  __int64 v52; // [rsp+D0h] [rbp-258h]
  _BYTE v53[40]; // [rsp+E0h] [rbp-248h] BYREF
  __int128 *v54; // [rsp+108h] [rbp-220h]
  __int128 v55; // [rsp+110h] [rbp-218h] BYREF
  char v56; // [rsp+120h] [rbp-208h] BYREF

  v50 = (_QWORD *)a1;
  Vbn[4] = a1;
  v45 = a1;
  v2 = (_QWORD **)a1;
  v49 = (_QWORD *)a1;
  LOBYTE(v42) = 0;
  v3 = 0;
  LargeVbn = 0LL;
  Index = 0;
  v4 = 1;
  v40 = v43;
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
      v55 = *v15;
      v16 = &v55;
    }
    else
    {
      v16 = 0LL;
    }
    v54 = v16;
    v5 = IoSetActivityIdThread();
    v52 = v5;
    if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
    {
      LODWORD(SectorCount) = 3;
      Template_pq(v17, &WORKITEM_START, v54, v13, SectorCount);
    }
    v19 = v13[3];
    Vbn[3] = v19;
    if ( !v3 )
    {
      v40 = 512;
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
    v40 -= Index;
    v43 = v40;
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
    if ( !*(_BYTE *)(v14 + 5625) && (*(_DWORD *)(v14 + 4) & 0x21) == 1 )
    {
      for ( i = 0; ; ++i )
      {
        LODWORD(v44) = i;
        if ( !FsRtlGetNextBaseMcbEntry((PBASE_MCB)(v19 + 16), i, Vbn, &Lbn, &v48) )
          break;
        v26 = Lbn;
        if ( Vbn[0] == Lbn )
        {
          if ( *(_QWORD *)(v14 + 8208) && v48 >= (unsigned __int64)*(unsigned int *)(v14 + 8224) )
          {
            NtfsRemoveClustersFromTPMap(v14, Lbn);
            v26 = Lbn;
          }
          if ( !(_BYTE)v42 )
          {
            v27 = NtfsAddCachedRun(0, v14, v26, v48, 2);
            v28 = (unsigned __int8)v42;
            if ( !v27 )
              v28 = 1;
            v42 = v28;
          }
        }
      }
      v5 = v52;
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
    {
      LODWORD(SectorCount) = 3;
      Template_pq(v8, &WORKITEM_COMPLETE, v54, v13, SectorCount);
    }
    IoClearActivityIdThread(v5);
    v2 = (_QWORD **)v49;
    if ( v40 <= 0 || (_QWORD *)*v49 == v49 || (a1 = (LONGLONG)v49, *(_BYTE *)(v14 + 1608)) )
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
      if ( *v2 == v50 )
        *(_BYTE *)(v14 + 1609) = 0;
      v11 = *(_QWORD *)(v14 + 1640);
      if ( *(_WORD *)v11 == 1794 )
        v12 = (struct _ERESOURCE *)(*(_QWORD *)(v11 + 96) + 64LL);
      else
        v12 = *(struct _ERESOURCE **)(v11 + 8);
      ExReleaseResourceLite(v12);
      v3 = 0;
      a1 = v45;
      if ( v9 )
      {
        memset(v53, 0, sizeof(v53));
        v44 = &v56;
        *(_QWORD *)(v14 + 1640) = 0LL;
        v34 = NtfsInitializeTopLevelIrp(v53, 0LL, 0LL);
        LOBYTE(v35) = 1;
        if ( (int)NtfsInitializeIrpContext(0LL, v35, 0LL, &v44) < 0 )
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
          v37 = v44;
          NtfsUpdateIrpContextWithTopLevel(v44, v36);
          NtfsReleaseVcbCheckDelete(v37);
          NtfsCleanupIrpContext(v37, 0LL);
        }
        a1 = v45;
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
