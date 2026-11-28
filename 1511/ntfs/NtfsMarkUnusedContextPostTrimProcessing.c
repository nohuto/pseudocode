/*
 * XREFs of NtfsMarkUnusedContextPostTrimProcessing @ 0x1C0019ED0
 * Callers:
 *     NtfsMarkUnusedContextPreTrimWorkItemProcessing @ 0x1C00182F0 (NtfsMarkUnusedContextPreTrimWorkItemProcessing.c)
 * Callees:
 *     NtfsFreeMarkUnusedContext @ 0x1C0004DE0 (NtfsFreeMarkUnusedContext.c)
 *     NtfsDecrementCloseCounts @ 0x1C000CAC0 (NtfsDecrementCloseCounts.c)
 *     NtfsCleanupIrpContext @ 0x1C000D590 (NtfsCleanupIrpContext.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000E090 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeIrpContext @ 0x1C000E120 (NtfsInitializeIrpContext.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000E3D0 (NtfsInitializeTopLevelIrp.c)
 *     NtfsWakeupDeallocatedClustersWaiters @ 0x1C001A2B4 (NtfsWakeupDeallocatedClustersWaiters.c)
 *     NtfsIsAnyFrozenDeallocatedClusters @ 0x1C001A3FC (NtfsIsAnyFrozenDeallocatedClusters.c)
 *     NtfsAcquireResourceExclusive @ 0x1C001A420 (NtfsAcquireResourceExclusive.c)
 *     NtfsReleaseVcbCheckDelete @ 0x1C0021FA0 (NtfsReleaseVcbCheckDelete.c)
 *     WPP_SF_ @ 0x1C0023D28 (WPP_SF_.c)
 *     __security_check_cookie @ 0x1C0028B40 (__security_check_cookie.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     WPP_SF_q @ 0x1C0037D2C (WPP_SF_q.c)
 *     Template_pq @ 0x1C00381AC (Template_pq.c)
 *     WPP_SF_qD @ 0x1C00386CC (WPP_SF_qD.c)
 *     WPP_SF_qqxDDxD @ 0x1C0038840 (WPP_SF_qqxDDxD.c)
 *     NtfsLowResourcesExceptionFilter @ 0x1C003F338 (NtfsLowResourcesExceptionFilter.c)
 *     NtfsAddCachedRun @ 0x1C00B10C0 (NtfsAddCachedRun.c)
 *     NtfsRemoveClustersFromTPMap @ 0x1C01870FC (NtfsRemoveClustersFromTPMap.c)
 */

char __fastcall NtfsMarkUnusedContextPostTrimProcessing(PVOID **a1, char a2)
{
  unsigned __int64 v2; // rbp
  PVOID **v3; // r14
  char v4; // r13
  char v5; // di
  PVOID *v6; // rcx
  PVOID **v7; // rax
  __int64 v8; // rcx
  char v9; // bl
  __int64 v10; // rcx
  __int64 v11; // rcx
  struct _ERESOURCE *v12; // rcx
  PVOID *v13; // rbx
  unsigned int *v14; // rdi
  _OWORD *v15; // rax
  unsigned __int64 v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // r8
  char *v19; // r15
  _QWORD *v20; // rcx
  PVOID *v21; // rax
  __int64 v22; // r8
  __int64 v23; // rdx
  int v24; // eax
  unsigned int v25; // eax
  ULONG i; // r14d
  __int64 v27; // rcx
  char v28; // al
  int v29; // ecx
  struct _ERESOURCE *v31; // rcx
  __int64 v32; // r8
  __int64 v33; // rcx
  ULONG_PTR v34; // rbx
  __int64 v35; // rdx
  void *v36; // rbx
  char v37; // [rsp+90h] [rbp+0h] BYREF

  v2 = (unsigned __int64)&v37 & 0xFFFFFFFFFFFFFFC0uLL;
  *(_BYTE *)(v2 + 2) = a2;
  v3 = a1;
  *(_QWORD *)(v2 + 56) = a1;
  *(_QWORD *)(v2 + 88) = a1;
  *(_BYTE *)(v2 + 8) = a2;
  *(_BYTE *)(v2 + 24) = 0;
  v4 = 0;
  *(_BYTE *)(v2 + 1) = 0;
  *(_QWORD *)(v2 + 72) = 0LL;
  *(_DWORD *)(v2 + 20) = 0;
  v5 = 1;
  *(_BYTE *)v2 = 1;
  *(_DWORD *)(v2 + 16) = *(_DWORD *)(((unsigned __int64)&v37 & 0xFFFFFFFFFFFFFFC0uLL) + 0x1C);
  while ( 1 )
  {
    v13 = *v3;
    if ( *v3 == (PVOID *)v3 )
      break;
    *(_QWORD *)(((unsigned __int64)&v37 & 0xFFFFFFFFFFFFFFC0uLL) + 0x50) = v13;
    v14 = (unsigned int *)v13[2];
    *(_QWORD *)(((unsigned __int64)&v37 & 0xFFFFFFFFFFFFFFC0uLL) + 0x60) = v14;
    v15 = v13[6];
    if ( v15 )
    {
      *(_OWORD *)(((unsigned __int64)&v37 & 0xFFFFFFFFFFFFFFC0uLL) + 0xA8) = *v15;
      v16 = v2 + 168;
    }
    else
    {
      v16 = 0LL;
    }
    *(_QWORD *)(((unsigned __int64)&v37 & 0xFFFFFFFFFFFFFFC0uLL) + 0xA0) = v16;
    *(_QWORD *)(((unsigned __int64)&v37 & 0xFFFFFFFFFFFFFFC0uLL) + 0x28) = IoSetActivityIdThread(v16);
    if ( (Microsoft_Windows_NtfsEnableBits & 0x8000) != 0 )
      Template_pq(v17, &WORKITEM_START, *(_QWORD *)(((unsigned __int64)&v37 & 0xFFFFFFFFFFFFFFC0uLL) + 0xA0), v13, 3);
    v19 = (char *)v13[3];
    *(_QWORD *)(((unsigned __int64)&v37 & 0xFFFFFFFFFFFFFFC0uLL) + 0x70) = v19;
    if ( !v4 )
    {
      *(_DWORD *)(((unsigned __int64)&v37 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) = 512;
      LOBYTE(v18) = *(_BYTE *)(((unsigned __int64)&v37 & 0xFFFFFFFFFFFFFFC0uLL) + 2);
      if ( !(unsigned __int8)NtfsAcquireResourceExclusive(v17, *((_QWORD *)v14 + 198), v18) )
      {
        v5 = 0;
        IoClearActivityIdThread(*(_QWORD *)(((unsigned __int64)&v37 & 0xFFFFFFFFFFFFFFC0uLL) + 0x28));
        break;
      }
      v4 = 1;
      *(_BYTE *)(((unsigned __int64)&v37 & 0xFFFFFFFFFFFFFFC0uLL) + 1) = 1;
      if ( *(_BYTE *)(((unsigned __int64)&v37 & 0xFFFFFFFFFFFFFFC0uLL) + 2) )
        *((_BYTE *)v14 + 1553) = 0;
    }
    v20 = *(_QWORD **)v19;
    v21 = (PVOID *)*((_QWORD *)v19 + 1);
    if ( *(char **)(*(_QWORD *)v19 + 8LL) != v19 || *v21 != v19 )
      __fastfail(3u);
    *v21 = v20;
    v20[1] = v21;
    *((_QWORD *)v14 + 37) -= *((_QWORD *)v19 + 6);
    FsRtlLookupLastBaseMcbEntryAndIndex(
      (PBASE_MCB)(v19 + 16),
      (PLONGLONG)(v2 + 72),
      (PLONGLONG)(v2 + 72),
      (PULONG)(v2 + 20));
    v14[380] -= *(_DWORD *)(((unsigned __int64)&v37 & 0xFFFFFFFFFFFFFFC0uLL) + 0x14);
    v22 = v14[380];
    v23 = *(unsigned int *)(((unsigned __int64)&v37 & 0xFFFFFFFFFFFFFFC0uLL) + 0x14);
    v24 = *(_DWORD *)(((unsigned __int64)&v37 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) - v23;
    *(_DWORD *)(((unsigned __int64)&v37 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) = v24;
    *(_DWORD *)(((unsigned __int64)&v37 & 0xFFFFFFFFFFFFFFC0uLL) + 0x1C) = v24;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
    {
      WPP_SF_qqxDDxD(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        v23,
        v22,
        v14,
        v13,
        *((_QWORD *)v14 + 37),
        v22,
        v14[381],
        *((_QWORD *)v19 + 6),
        v23);
      LODWORD(v23) = *(_DWORD *)(((unsigned __int64)&v37 & 0xFFFFFFFFFFFFFFC0uLL) + 0x14);
    }
    v25 = v14[381];
    if ( v25 )
    {
      if ( v25 <= (unsigned int)v23 )
      {
        v14[381] = 0;
        KeSetEvent((PRKEVENT)v14 + 77, 0, 0);
      }
      else
      {
        v14[381] = v25 - v23;
      }
    }
    if ( !*((_BYTE *)v14 + 5569) && (v14[1] & 0x21) == 1 )
    {
      for ( i = 0; ; ++i )
      {
        *(_DWORD *)(((unsigned __int64)&v37 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20) = i;
        if ( !FsRtlGetNextBaseMcbEntry(
                (PBASE_MCB)(v19 + 16),
                i,
                (PLONGLONG)(v2 + 104),
                (PLONGLONG)(v2 + 48),
                (PLONGLONG)(v2 + 64)) )
          break;
        v27 = *(_QWORD *)(((unsigned __int64)&v37 & 0xFFFFFFFFFFFFFFC0uLL) + 0x30);
        if ( *(_QWORD *)(((unsigned __int64)&v37 & 0xFFFFFFFFFFFFFFC0uLL) + 0x68) == v27 )
        {
          if ( *((_QWORD *)v14 + 1015)
            && *(_QWORD *)(((unsigned __int64)&v37 & 0xFFFFFFFFFFFFFFC0uLL) + 0x40) >= (unsigned __int64)v14[2034] )
          {
            NtfsRemoveClustersFromTPMap(v14, *(_QWORD *)(((unsigned __int64)&v37 & 0xFFFFFFFFFFFFFFC0uLL) + 0x30));
            v27 = *(_QWORD *)(((unsigned __int64)&v37 & 0xFFFFFFFFFFFFFFC0uLL) + 0x30);
          }
          if ( !*(_BYTE *)(((unsigned __int64)&v37 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18) )
          {
            v28 = NtfsAddCachedRun(
                    0,
                    (_DWORD)v14,
                    v27,
                    *(_QWORD *)(((unsigned __int64)&v37 & 0xFFFFFFFFFFFFFFC0uLL) + 0x40),
                    2);
            v29 = (unsigned __int8)*(_DWORD *)(((unsigned __int64)&v37 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18);
            if ( !v28 )
              v29 = 1;
            *(_DWORD *)(((unsigned __int64)&v37 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18) = v29;
            *(_BYTE *)(((unsigned __int64)&v37 & 0xFFFFFFFFFFFFFFC0uLL) + 3) = v29;
          }
        }
      }
      v3 = *(PVOID ***)(((unsigned __int64)&v37 & 0xFFFFFFFFFFFFFFC0uLL) + 0x38);
    }
    NtfsWakeupDeallocatedClustersWaiters(v14, v13[3]);
    v6 = (PVOID *)*v13;
    v7 = (PVOID **)v13[1];
    if ( *((PVOID **)*v13 + 1) != v13 || *v7 != v13 )
      __fastfail(3u);
    *v7 = v6;
    v6[1] = v7;
    NtfsFreeMarkUnusedContext(v13);
    if ( (Microsoft_Windows_NtfsEnableBits & 0x8000) != 0 )
      Template_pq(v8, &WORKITEM_COMPLETE, *(_QWORD *)(((unsigned __int64)&v37 & 0xFFFFFFFFFFFFFFC0uLL) + 0xA0), v13, 3);
    IoClearActivityIdThread(*(_QWORD *)(((unsigned __int64)&v37 & 0xFFFFFFFFFFFFFFC0uLL) + 0x28));
    if ( *(int *)(((unsigned __int64)&v37 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) <= 0
      || *v3 == (PVOID *)v3
      || *((_BYTE *)v14 + 1552) )
    {
      v9 = 0;
      if ( !(unsigned __int8)NtfsIsAnyFrozenDeallocatedClusters(v14) )
      {
        KeSetEvent((PRKEVENT)v14 + 76, 0, 0);
        v10 = *((_QWORD *)v14 + 198);
        if ( (*(_DWORD *)(v10 + 496) & 0x8000000) != 0 )
        {
          if ( *(_WORD *)v10 == 1794 )
            v31 = (struct _ERESOURCE *)(*(_QWORD *)(v10 + 96) + 64LL);
          else
            v31 = *(struct _ERESOURCE **)(v10 + 8);
          ExReleaseResourceLite(v31);
          ExAcquireResourceExclusiveLite((PERESOURCE)(v14 + 544), 1u);
          LOBYTE(v32) = 1;
          NtfsAcquireResourceExclusive(v33, *((_QWORD *)v14 + 198), v32);
          NtfsDecrementCloseCounts(0, *((_QWORD *)v14 + 198), 0, 1, 1, 1, 0LL);
          v9 = 1;
        }
      }
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
      {
        WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 18LL, &WPP_42c00d1a1a4469de325092c3afa20696_Traceguids, v14);
      }
      if ( *v3 == (PVOID *)v3 )
        *((_BYTE *)v14 + 1553) = 0;
      v11 = *((_QWORD *)v14 + 198);
      if ( *(_WORD *)v11 == 1794 )
        v12 = (struct _ERESOURCE *)(*(_QWORD *)(v11 + 96) + 64LL);
      else
        v12 = *(struct _ERESOURCE **)(v11 + 8);
      ExReleaseResourceLite(v12);
      v4 = 0;
      *(_BYTE *)(((unsigned __int64)&v37 & 0xFFFFFFFFFFFFFFC0uLL) + 1) = 0;
      if ( v9 )
      {
        *(_BYTE *)(((unsigned __int64)&v37 & 0xFFFFFFFFFFFFFFC0uLL) + 0x78) = 0;
        memset((void *)(v2 + 121), 0, 0x27uLL);
        *(_QWORD *)(((unsigned __int64)&v37 & 0xFFFFFFFFFFFFFFC0uLL) + 0x28) = ((unsigned __int64)&v37 & 0xFFFFFFFFFFFFFFC0uLL)
                                                                             + 192;
        *((_QWORD *)v14 + 198) = 0LL;
        v34 = NtfsInitializeTopLevelIrp(v2 + 120, 0, 0);
        if ( (int)NtfsInitializeIrpContext(0LL, 1, 0, (void **)(v2 + 40)) < 0 )
        {
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u )
          {
            WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 20LL, &WPP_42c00d1a1a4469de325092c3afa20696_Traceguids, v14);
          }
          ExReleaseResourceLite((PERESOURCE)(v14 + 544));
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
              &WPP_42c00d1a1a4469de325092c3afa20696_Traceguids,
              v14,
              v14[61]);
          }
          v35 = v34;
          v36 = *(void **)(((unsigned __int64)&v37 & 0xFFFFFFFFFFFFFFC0uLL) + 0x28);
          NtfsUpdateIrpContextWithTopLevel((__int64)v36, v35);
          NtfsReleaseVcbCheckDelete(v36);
          NtfsCleanupIrpContext((__int64)v36, 0LL);
        }
      }
    }
    v5 = *(_BYTE *)v2;
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 21LL, &WPP_42c00d1a1a4469de325092c3afa20696_Traceguids);
  }
  return v5;
}
