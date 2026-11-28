/*
 * XREFs of NtfsSendUnusedClustersHint @ 0x1C0016D34
 * Callers:
 *     NtfsFreeRecentlyDeallocated @ 0x1C010FD14 (NtfsFreeRecentlyDeallocated.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     ExFreeToNPagedLookasideList @ 0x1C0006458 (ExFreeToNPagedLookasideList.c)
 *     ExAllocateFromNPagedLookasideList @ 0x1C0007ED8 (ExAllocateFromNPagedLookasideList.c)
 *     NtfsFreeMarkUnusedContext @ 0x1C0022140 (NtfsFreeMarkUnusedContext.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     WPP_SF_q @ 0x1C003CE24 (WPP_SF_q.c)
 *     WPP_SF_qxD @ 0x1C003E0DC (WPP_SF_qxD.c)
 *     WPP_SF_qq @ 0x1C004404C (WPP_SF_qq.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C00471D0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsAttachCorruptionSimple @ 0x1C01B476C (NtfsAttachCorruptionSimple.c)
 */

void __fastcall NtfsSendUnusedClustersHint(__int64 a1, LONGLONG a2, int a3, PVOID *a4, _BYTE *a5)
{
  __int64 v7; // r14
  char *v8; // r13
  char v9; // r15
  _DWORD *v10; // r15
  int v11; // edx
  _BYTE *v12; // rax
  LONGLONG v13; // rdx
  __int64 v14; // r8
  ULONG v15; // ecx
  char *v16; // rax
  PVOID v17; // rax
  __int64 v18; // rdx
  char *v19; // r15
  _OWORD *v20; // rcx
  _QWORD *v21; // rdx
  _QWORD *v22; // rcx
  unsigned int v23; // eax
  _QWORD *v24; // rax
  _QWORD *v25; // rdx
  _OWORD *ActivityIdThread; // rax
  void *v27; // rdx
  int v28; // [rsp+28h] [rbp-80h]
  char v29; // [rsp+40h] [rbp-68h]
  ULONG Index; // [rsp+44h] [rbp-64h] BYREF
  char *v31; // [rsp+48h] [rbp-60h]
  LONGLONG LargeVbn; // [rsp+50h] [rbp-58h] BYREF
  __int64 v33; // [rsp+58h] [rbp-50h]
  __int64 v34; // [rsp+60h] [rbp-48h]
  unsigned int SectorCount; // [rsp+C0h] [rbp+18h]

  SectorCount = a3;
  v34 = *(_QWORD *)(a1 + 64);
  v7 = v34;
  v8 = 0LL;
  v31 = 0LL;
  v9 = 0;
  v29 = 0;
  if ( !*(_BYTE *)(v34 + 5561) )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
    {
      v28 = a3;
      WPP_SF_qxD(*((_QWORD *)WPP_GLOBAL_Control + 3), 10LL, &WPP_60c53f84dc8931dffa572ae9f5c9b4a5_Traceguids);
      a3 = SectorCount;
    }
    if ( *a4 )
    {
      v10 = (_DWORD *)*((_QWORD *)*a4 + 4);
    }
    else
    {
      if ( !a3
        || *a5
        || (v16 = (char *)ExAllocateFromNPagedLookasideList(&NtfsDeallocatedClustersLookasideList),
            v8 = v16,
            (v31 = v16) == 0LL) )
      {
LABEL_17:
        v9 = v29;
        goto LABEL_58;
      }
      memset(v16, 0, 0x40uLL);
      FsRtlInitializeBaseMcb((PBASE_MCB)(v8 + 16), PagedPool);
      v29 = 1;
      v17 = ExAllocateFromNPagedLookasideList(&NtfsMarkUnusedContextLookasideList);
      *a4 = v17;
      memset(v17, 0, 0x48uLL);
      *((_QWORD *)*a4 + 4) = ExAllocateFromNPagedLookasideList(&NtfsDeviceManageDataSetAttributesLookasideList);
      memset(*((void **)*a4 + 4), 0, 0x400uLL);
      *((_DWORD *)v8 + 14) |= 1u;
      *((_QWORD *)*a4 + 3) = v8;
      v8 = 0LL;
      v31 = 0LL;
      v19 = (char *)*a4;
      v20 = *(_OWORD **)(a1 + 80);
      if ( v20 )
      {
        *(_OWORD *)(v19 + 56) = *v20;
        *((_QWORD *)v19 + 6) = v19 + 56;
      }
      else
      {
        ActivityIdThread = (_OWORD *)IoGetActivityIdThread(0LL, v18);
        if ( ActivityIdThread )
        {
          *(_OWORD *)(v19 + 56) = *ActivityIdThread;
          *((_QWORD *)v19 + 6) = v19 + 56;
        }
        else
        {
          *((_QWORD *)v19 + 6) = 0LL;
        }
      }
      *((_QWORD *)*a4 + 2) = v7;
      v10 = (_DWORD *)*((_QWORD *)*a4 + 4);
      *v10 = 1024;
      v10[1] = 1;
      v10[2] = 0x80000000;
      v10[5] = 32;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
      {
        WPP_SF_qq(*((_QWORD *)WPP_GLOBAL_Control + 3), 11LL, &WPP_60c53f84dc8931dffa572ae9f5c9b4a5_Traceguids);
      }
    }
    v11 = v10[5];
    LargeVbn = (LONGLONG)v10 + (unsigned int)(v11 + v10[6]);
    Index = (*v10 - v11) & 0xFFFFFFF0;
    if ( !SectorCount )
      goto LABEL_13;
    if ( !a2 )
    {
      v33 = 0xD300390144LL;
      NtfsAttachCorruptionSimple(a1, 1, 2050, 3735876, 0, v28);
      NtfsAttachRepairInfoPriv(a1, 0LL, 0LL, 0xD300390144LL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 3735876LL);
      NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 3735876LL);
    }
    v12 = a5;
    if ( !*a5 )
    {
      v33 = SectorCount;
      if ( FsRtlAddBaseMcbEntryEx((PBASE_MCB)(*((_QWORD *)*a4 + 3) + 16LL), a2, a2, SectorCount) >= 0 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
        {
          WPP_SF_qxD(*((_QWORD *)WPP_GLOBAL_Control + 3), 12LL, &WPP_60c53f84dc8931dffa572ae9f5c9b4a5_Traceguids);
        }
        v13 = LargeVbn;
        *(_QWORD *)LargeVbn = a2 << *(_BYTE *)(v7 + 480);
        v14 = v33;
        *(_QWORD *)(v13 + 8) = v33 << *(_BYTE *)(v7 + 480);
        v10[6] += 16;
        *(_QWORD *)(*((_QWORD *)*a4 + 3) + 48LL) += v14;
LABEL_13:
        v12 = a5;
LABEL_14:
        v15 = v10[6];
        if ( v15 >= Index || (!SectorCount || *v12) && v15 )
        {
          v21 = (_QWORD *)*((_QWORD *)*a4 + 3);
          v22 = *(_QWORD **)(v7 + 1680);
          if ( *v22 != v7 + 1672 )
            __fastfail(3u);
          *v21 = v7 + 1672;
          v21[1] = v22;
          *v22 = v21;
          *(_QWORD *)(v7 + 1680) = v21;
          *(_QWORD *)(v7 + 304) += *(_QWORD *)(*((_QWORD *)*a4 + 3) + 48LL);
          *((_QWORD *)*a4 + 5) = *(_QWORD *)(*((_QWORD *)*a4 + 3) + 48LL);
          Index = 0;
          LargeVbn = 0LL;
          FsRtlLookupLastBaseMcbEntryAndIndex((PBASE_MCB)(*((_QWORD *)*a4 + 3) + 16LL), &LargeVbn, &LargeVbn, &Index);
          *(_DWORD *)(v7 + 1576) += Index;
          v23 = *(_DWORD *)(v7 + 1576);
          if ( *(_DWORD *)(v7 + 8820) < v23 )
            *(_DWORD *)(v7 + 8820) = v23;
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
          {
            WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 13LL, &WPP_60c53f84dc8931dffa572ae9f5c9b4a5_Traceguids, v7);
          }
          *v10 = 28;
          v24 = *a4;
          v25 = *(_QWORD **)(a1 + 432);
          if ( *v25 != a1 + 424 )
            __fastfail(3u);
          *v24 = a1 + 424;
          v24[1] = v25;
          *v25 = v24;
          *(_QWORD *)(a1 + 432) = v24;
          *a4 = 0LL;
        }
        goto LABEL_17;
      }
      v12 = a5;
    }
    *v12 = 1;
    goto LABEL_14;
  }
  if ( *a4 )
  {
    NtfsFreeMarkUnusedContext(*a4);
    *a4 = 0LL;
  }
LABEL_58:
  if ( v8 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
    {
      WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 14LL, &WPP_60c53f84dc8931dffa572ae9f5c9b4a5_Traceguids, v7);
    }
    if ( v9 )
      FsRtlUninitializeBaseMcb((PBASE_MCB)(v8 + 16));
    ExFreeToNPagedLookasideList(&NtfsDeallocatedClustersLookasideList, v8);
    if ( *a4 )
    {
      v27 = (void *)*((_QWORD *)*a4 + 4);
      if ( v27 )
        ExFreeToNPagedLookasideList(&NtfsDeviceManageDataSetAttributesLookasideList, v27);
    }
    if ( *a4 )
    {
      ExFreeToNPagedLookasideList(&NtfsMarkUnusedContextLookasideList, *a4);
      *a4 = 0LL;
    }
  }
}
