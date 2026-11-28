/*
 * XREFs of NtfsMarkUnusedContextPostTrimProcessing @ 0x1C0019878
 * Callers:
 *     NtfsMarkUnusedContextPreTrimWorkItemProcessing @ 0x1C0019D70 (NtfsMarkUnusedContextPreTrimWorkItemProcessing.c)
 * Callees:
 *     NtfsInitializeTopLevelIrp @ 0x1C000D180 (NtfsInitializeTopLevelIrp.c)
 *     NtfsInitializeIrpContext @ 0x1C000D280 (NtfsInitializeIrpContext.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000D530 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsCleanupIrpContext @ 0x1C000DA30 (NtfsCleanupIrpContext.c)
 *     NtfsDecrementCloseCounts @ 0x1C000E9B0 (NtfsDecrementCloseCounts.c)
 *     NtfsAcquireResourceExclusive @ 0x1C0016778 (NtfsAcquireResourceExclusive.c)
 *     NtfsFreeMarkUnusedContext @ 0x1C0017848 (NtfsFreeMarkUnusedContext.c)
 *     NtfsWakeupDeallocatedClustersWaiters @ 0x1C001A584 (NtfsWakeupDeallocatedClustersWaiters.c)
 *     NtfsIsAnyFrozenDeallocatedClusters @ 0x1C001A814 (NtfsIsAnyFrozenDeallocatedClusters.c)
 *     NtfsReleaseVcbCheckDelete @ 0x1C0022CCC (NtfsReleaseVcbCheckDelete.c)
 *     __security_check_cookie @ 0x1C00272A0 (__security_check_cookie.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     WPP_SF_ @ 0x1C003459C (WPP_SF_.c)
 *     WPP_SF_q @ 0x1C00355C0 (WPP_SF_q.c)
 *     WPP_SF_qD @ 0x1C00355FC (WPP_SF_qD.c)
 *     Template_pq @ 0x1C00360E8 (Template_pq.c)
 *     WPP_SF_qqxDDxD @ 0x1C0036A10 (WPP_SF_qqxDDxD.c)
 *     NtfsLowResourcesExceptionFilter @ 0x1C003E734 (NtfsLowResourcesExceptionFilter.c)
 *     NtfsAddCachedRun @ 0x1C00E6780 (NtfsAddCachedRun.c)
 *     NtfsRemoveClustersFromTPMap @ 0x1C017CD64 (NtfsRemoveClustersFromTPMap.c)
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
  char *v18; // r15
  _QWORD *v19; // rcx
  PVOID *v20; // rax
  __int64 v21; // r8
  __int64 v22; // rdx
  int v23; // eax
  unsigned int v24; // eax
  ULONG i; // r14d
  __int64 v26; // rcx
  char v27; // al
  int v28; // ecx
  struct _ERESOURCE *v30; // rcx
  __int64 v31; // rcx
  ULONG_PTR v32; // rbx
  __int64 v33; // rdx
  void *v34; // rbx
  char v35; // [rsp+90h] [rbp+0h] BYREF

  v2 = (unsigned __int64)&v35 & 0xFFFFFFFFFFFFFFC0uLL;
  *(_BYTE *)(v2 + 1) = a2;
  v3 = a1;
  *(_QWORD *)(v2 + 72) = a1;
  *(_QWORD *)(v2 + 112) = a1;
  *(_BYTE *)(v2 + 8) = a2;
  *(_BYTE *)(v2 + 24) = 0;
  v4 = 0;
  *(_BYTE *)(v2 + 2) = 0;
  *(_QWORD *)(v2 + 48) = 0LL;
  *(_DWORD *)(v2 + 20) = 0;
  v5 = 1;
  *(_BYTE *)v2 = 1;
  *(_DWORD *)(v2 + 16) = *(_DWORD *)(((unsigned __int64)&v35 & 0xFFFFFFFFFFFFFFC0uLL) + 0x1C);
  while ( 1 )
  {
    v13 = *v3;
    if ( *v3 == (PVOID *)v3 )
      break;
    *(_QWORD *)(((unsigned __int64)&v35 & 0xFFFFFFFFFFFFFFC0uLL) + 0x60) = v13;
    v14 = (unsigned int *)v13[2];
    *(_QWORD *)(((unsigned __int64)&v35 & 0xFFFFFFFFFFFFFFC0uLL) + 0x58) = v14;
    v15 = v13[6];
    if ( v15 )
    {
      *(_OWORD *)(((unsigned __int64)&v35 & 0xFFFFFFFFFFFFFFC0uLL) + 0xA8) = *v15;
      v16 = v2 + 168;
    }
    else
    {
      v16 = 0LL;
    }
    *(_QWORD *)(((unsigned __int64)&v35 & 0xFFFFFFFFFFFFFFC0uLL) + 0xA0) = v16;
    *(_QWORD *)(((unsigned __int64)&v35 & 0xFFFFFFFFFFFFFFC0uLL) + 0x28) = IoSetActivityIdThread(v16);
    if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
      Template_pq(v17, &WORKITEM_START, *(_QWORD *)(((unsigned __int64)&v35 & 0xFFFFFFFFFFFFFFC0uLL) + 0xA0));
    v18 = (char *)v13[3];
    *(_QWORD *)(((unsigned __int64)&v35 & 0xFFFFFFFFFFFFFFC0uLL) + 0x68) = v18;
    if ( !v4 )
    {
      *(_DWORD *)(((unsigned __int64)&v35 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) = 512;
      if ( !NtfsAcquireResourceExclusive(
              v17,
              *((_QWORD *)v14 + 199),
              *(_BYTE *)(((unsigned __int64)&v35 & 0xFFFFFFFFFFFFFFC0uLL) + 1)) )
      {
        v5 = 0;
        IoClearActivityIdThread(*(_QWORD *)(((unsigned __int64)&v35 & 0xFFFFFFFFFFFFFFC0uLL) + 0x28));
        break;
      }
      v4 = 1;
      *(_BYTE *)(((unsigned __int64)&v35 & 0xFFFFFFFFFFFFFFC0uLL) + 2) = 1;
      if ( *(_BYTE *)(((unsigned __int64)&v35 & 0xFFFFFFFFFFFFFFC0uLL) + 1) )
        *((_BYTE *)v14 + 1561) = 0;
    }
    v19 = *(_QWORD **)v18;
    v20 = (PVOID *)*((_QWORD *)v18 + 1);
    if ( *(char **)(*(_QWORD *)v18 + 8LL) != v18 || *v20 != v18 )
      __fastfail(3u);
    *v20 = v19;
    v19[1] = v20;
    *((_QWORD *)v14 + 38) -= *((_QWORD *)v18 + 6);
    FsRtlLookupLastBaseMcbEntryAndIndex(
      (PBASE_MCB)(v18 + 16),
      (PLONGLONG)(v2 + 48),
      (PLONGLONG)(v2 + 48),
      (PULONG)(v2 + 20));
    v14[382] -= *(_DWORD *)(((unsigned __int64)&v35 & 0xFFFFFFFFFFFFFFC0uLL) + 0x14);
    v21 = v14[382];
    v22 = *(unsigned int *)(((unsigned __int64)&v35 & 0xFFFFFFFFFFFFFFC0uLL) + 0x14);
    v23 = *(_DWORD *)(((unsigned __int64)&v35 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) - v22;
    *(_DWORD *)(((unsigned __int64)&v35 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) = v23;
    *(_DWORD *)(((unsigned __int64)&v35 & 0xFFFFFFFFFFFFFFC0uLL) + 0x1C) = v23;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
    {
      WPP_SF_qqxDDxD(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        v22,
        v21,
        v14,
        v13,
        *((_QWORD *)v14 + 38),
        v21,
        v14[383],
        *((_QWORD *)v18 + 6),
        v22);
      LODWORD(v22) = *(_DWORD *)(((unsigned __int64)&v35 & 0xFFFFFFFFFFFFFFC0uLL) + 0x14);
    }
    v24 = v14[383];
    if ( v24 )
    {
      if ( v24 <= (unsigned int)v22 )
      {
        v14[383] = 0;
        KeSetEvent((PRKEVENT)(v14 + 464), 0, 0);
      }
      else
      {
        v14[383] = v24 - v22;
      }
    }
    if ( !*((_BYTE *)v14 + 5577) && (v14[1] & 0x21) == 1 )
    {
      for ( i = 0; ; ++i )
      {
        *(_DWORD *)(((unsigned __int64)&v35 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20) = i;
        if ( !FsRtlGetNextBaseMcbEntry(
                (PBASE_MCB)(v18 + 16),
                i,
                (PLONGLONG)(v2 + 80),
                (PLONGLONG)(v2 + 56),
                (PLONGLONG)(v2 + 64)) )
          break;
        v26 = *(_QWORD *)(((unsigned __int64)&v35 & 0xFFFFFFFFFFFFFFC0uLL) + 0x38);
        if ( *(_QWORD *)(((unsigned __int64)&v35 & 0xFFFFFFFFFFFFFFC0uLL) + 0x50) == v26 )
        {
          if ( *((_QWORD *)v14 + 1018)
            && *(_QWORD *)(((unsigned __int64)&v35 & 0xFFFFFFFFFFFFFFC0uLL) + 0x40) >= (unsigned __int64)v14[2040] )
          {
            NtfsRemoveClustersFromTPMap(v14, *(_QWORD *)(((unsigned __int64)&v35 & 0xFFFFFFFFFFFFFFC0uLL) + 0x38));
            v26 = *(_QWORD *)(((unsigned __int64)&v35 & 0xFFFFFFFFFFFFFFC0uLL) + 0x38);
          }
          if ( !*(_BYTE *)(((unsigned __int64)&v35 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18) )
          {
            v27 = NtfsAddCachedRun(
                    0,
                    (_DWORD)v14,
                    v26,
                    *(_QWORD *)(((unsigned __int64)&v35 & 0xFFFFFFFFFFFFFFC0uLL) + 0x40),
                    2);
            v28 = (unsigned __int8)*(_DWORD *)(((unsigned __int64)&v35 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18);
            if ( !v27 )
              v28 = 1;
            *(_DWORD *)(((unsigned __int64)&v35 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18) = v28;
            *(_BYTE *)(((unsigned __int64)&v35 & 0xFFFFFFFFFFFFFFC0uLL) + 3) = v28;
          }
        }
      }
      v3 = *(PVOID ***)(((unsigned __int64)&v35 & 0xFFFFFFFFFFFFFFC0uLL) + 0x48);
    }
    NtfsWakeupDeallocatedClustersWaiters(v14, v13[3]);
    v6 = (PVOID *)*v13;
    v7 = (PVOID **)v13[1];
    if ( *((PVOID **)*v13 + 1) != v13 || *v7 != v13 )
      __fastfail(3u);
    *v7 = v6;
    v6[1] = v7;
    NtfsFreeMarkUnusedContext(v13);
    if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
      Template_pq(v8, &WORKITEM_COMPLETE, *(_QWORD *)(((unsigned __int64)&v35 & 0xFFFFFFFFFFFFFFC0uLL) + 0xA0));
    IoClearActivityIdThread(*(_QWORD *)(((unsigned __int64)&v35 & 0xFFFFFFFFFFFFFFC0uLL) + 0x28));
    if ( *(int *)(((unsigned __int64)&v35 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) <= 0
      || *v3 == (PVOID *)v3
      || *((_BYTE *)v14 + 1560) )
    {
      v9 = 0;
      if ( !(unsigned __int8)NtfsIsAnyFrozenDeallocatedClusters(v14) )
      {
        KeSetEvent((PRKEVENT)(v14 + 458), 0, 0);
        v10 = *((_QWORD *)v14 + 199);
        if ( (*(_DWORD *)(v10 + 496) & 0x8000000) != 0 )
        {
          if ( *(_WORD *)v10 == 1794 )
            v30 = (struct _ERESOURCE *)(*(_QWORD *)(v10 + 96) + 64LL);
          else
            v30 = *(struct _ERESOURCE **)(v10 + 8);
          ExReleaseResourceLite(v30);
          ExAcquireResourceExclusiveLite((PERESOURCE)v14 + 21, 1u);
          NtfsAcquireResourceExclusive(v31, *((_QWORD *)v14 + 199), 1u);
          NtfsDecrementCloseCounts(0, *((_QWORD *)v14 + 199), 0, 1, 1, 1, 0LL);
          v9 = 1;
        }
      }
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
      {
        WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 18LL, &WPP_60c53f84dc8931dffa572ae9f5c9b4a5_Traceguids, v14);
      }
      if ( *v3 == (PVOID *)v3 )
        *((_BYTE *)v14 + 1561) = 0;
      v11 = *((_QWORD *)v14 + 199);
      if ( *(_WORD *)v11 == 1794 )
        v12 = (struct _ERESOURCE *)(*(_QWORD *)(v11 + 96) + 64LL);
      else
        v12 = *(struct _ERESOURCE **)(v11 + 8);
      ExReleaseResourceLite(v12);
      v4 = 0;
      *(_BYTE *)(((unsigned __int64)&v35 & 0xFFFFFFFFFFFFFFC0uLL) + 2) = 0;
      if ( v9 )
      {
        memset((void *)(v2 + 120), 0, 0x28uLL);
        *(_QWORD *)(((unsigned __int64)&v35 & 0xFFFFFFFFFFFFFFC0uLL) + 0x28) = ((unsigned __int64)&v35 & 0xFFFFFFFFFFFFFFC0uLL)
                                                                             + 192;
        *((_QWORD *)v14 + 199) = 0LL;
        v32 = NtfsInitializeTopLevelIrp(v2 + 120, 0, 0);
        if ( (int)NtfsInitializeIrpContext(0LL, 1, 0, (void **)(v2 + 40)) < 0 )
        {
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u )
          {
            WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 20LL, &WPP_60c53f84dc8931dffa572ae9f5c9b4a5_Traceguids, v14);
          }
          ExReleaseResourceLite((PERESOURCE)v14 + 21);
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
              v14[63]);
          }
          v33 = v32;
          v34 = *(void **)(((unsigned __int64)&v35 & 0xFFFFFFFFFFFFFFC0uLL) + 0x28);
          NtfsUpdateIrpContextWithTopLevel((__int64)v34, v33);
          NtfsReleaseVcbCheckDelete(v34);
          NtfsCleanupIrpContext((__int64)v34, 0LL);
        }
      }
    }
    v5 = *(_BYTE *)v2;
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 21LL, &WPP_60c53f84dc8931dffa572ae9f5c9b4a5_Traceguids);
  }
  return v5;
}
