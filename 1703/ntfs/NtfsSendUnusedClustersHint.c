/*
 * XREFs of NtfsSendUnusedClustersHint @ 0x1C00046F0
 * Callers:
 *     NtfsFreeRecentlyDeallocated @ 0x1C00AB214 (NtfsFreeRecentlyDeallocated.c)
 * Callees:
 *     ExAllocateFromNPagedLookasideList @ 0x1C0003E10 (ExAllocateFromNPagedLookasideList.c)
 *     NtfsFreeMarkUnusedContext @ 0x1C0005430 (NtfsFreeMarkUnusedContext.c)
 *     ExFreeToNPagedLookasideList @ 0x1C00055E0 (ExFreeToNPagedLookasideList.c)
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     WPP_SF_q @ 0x1C003901C (WPP_SF_q.c)
 *     WPP_SF_qq @ 0x1C003A30C (WPP_SF_qq.c)
 *     WPP_SF_qxD @ 0x1C003A35C (WPP_SF_qxD.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0043800 (NtfsAttachRepairInfoPriv.c)
 *     NtfsAttachCorruptionSimple @ 0x1C01A1C1C (NtfsAttachCorruptionSimple.c)
 */

void __fastcall NtfsSendUnusedClustersHint(__int64 a1, LONGLONG a2, unsigned int a3, _QWORD *a4, _BYTE *a5)
{
  __int64 v5; // rbx
  __int64 v7; // r14
  char *v8; // r13
  char v9; // r15
  _DWORD *v10; // r15
  _BYTE *v11; // rax
  PDEVICE_OBJECT v12; // rcx
  LONGLONG v13; // rdx
  __int64 v14; // r8
  ULONG v15; // ecx
  char *v16; // rax
  PVOID v17; // rax
  __int64 v18; // r15
  _OWORD *v19; // rcx
  _QWORD *v20; // rdx
  _QWORD *v21; // rcx
  unsigned int v22; // eax
  _QWORD *v23; // rax
  _QWORD *v24; // rdx
  _OWORD *ActivityIdThread; // rax
  void *v26; // rdx
  int v27; // [rsp+28h] [rbp-80h]
  char v28; // [rsp+40h] [rbp-68h]
  ULONG Index; // [rsp+44h] [rbp-64h] BYREF
  char *v30; // [rsp+48h] [rbp-60h]
  LONGLONG LargeVbn; // [rsp+50h] [rbp-58h] BYREF
  __int64 v32; // [rsp+58h] [rbp-50h]
  __int64 v33; // [rsp+60h] [rbp-48h]
  unsigned int SectorCount; // [rsp+C0h] [rbp+18h]

  SectorCount = a3;
  v5 = (__int64)a4;
  v33 = *(_QWORD *)(a1 + 64);
  v7 = v33;
  v8 = 0LL;
  v30 = 0LL;
  v9 = 0;
  v28 = 0;
  if ( !*(_BYTE *)(v33 + 5625) )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
    {
      WPP_SF_qxD(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        10LL,
        &WPP_60c53f84dc8931dffa572ae9f5c9b4a5_Traceguids,
        v33,
        a2,
        a3);
      a3 = SectorCount;
    }
    if ( *(_QWORD *)v5 )
    {
      v10 = *(_DWORD **)(*(_QWORD *)v5 + 32LL);
    }
    else
    {
      if ( !a3
        || *a5
        || (v16 = (char *)ExAllocateFromNPagedLookasideList(&NtfsDeallocatedClustersLookasideList),
            v8 = v16,
            (v30 = v16) == 0LL) )
      {
LABEL_17:
        v9 = v28;
        goto LABEL_58;
      }
      memset(v16, 0, 0x40uLL);
      FsRtlInitializeBaseMcb((PBASE_MCB)(v8 + 16), PagedPool);
      v28 = 1;
      v17 = ExAllocateFromNPagedLookasideList(&NtfsMarkUnusedContextLookasideList);
      *(_QWORD *)v5 = v17;
      memset(v17, 0, 0x48uLL);
      *(_QWORD *)(*(_QWORD *)v5 + 32LL) = ExAllocateFromNPagedLookasideList(&NtfsDeviceManageDataSetAttributesLookasideList);
      memset(*(void **)(*(_QWORD *)v5 + 32LL), 0, 0x400uLL);
      *((_DWORD *)v8 + 14) |= 1u;
      *(_QWORD *)(*(_QWORD *)v5 + 24LL) = v8;
      v8 = 0LL;
      v30 = 0LL;
      v18 = *(_QWORD *)v5;
      v19 = *(_OWORD **)(a1 + 80);
      if ( v19 )
      {
        *(_OWORD *)(v18 + 56) = *v19;
        *(_QWORD *)(v18 + 48) = v18 + 56;
      }
      else
      {
        ActivityIdThread = (_OWORD *)IoGetActivityIdThread();
        if ( ActivityIdThread )
        {
          *(_OWORD *)(v18 + 56) = *ActivityIdThread;
          *(_QWORD *)(v18 + 48) = v18 + 56;
        }
        else
        {
          *(_QWORD *)(v18 + 48) = 0LL;
        }
      }
      *(_QWORD *)(*(_QWORD *)v5 + 16LL) = v7;
      v10 = *(_DWORD **)(*(_QWORD *)v5 + 32LL);
      *v10 = 1024;
      v10[1] = 1;
      v10[2] = 0x80000000;
      v10[5] = 32;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
      {
        WPP_SF_qq(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          11LL,
          &WPP_60c53f84dc8931dffa572ae9f5c9b4a5_Traceguids,
          v7,
          *(_QWORD *)v5);
      }
    }
    LargeVbn = (LONGLONG)v10 + (unsigned int)(v10[5] + v10[6]);
    Index = (*v10 - v10[5]) & 0xFFFFFFF0;
    if ( !SectorCount )
      goto LABEL_13;
    if ( a2 )
    {
      v11 = a5;
      if ( !*a5 )
      {
        v32 = SectorCount;
        if ( FsRtlAddBaseMcbEntryEx((PBASE_MCB)(*(_QWORD *)(*(_QWORD *)v5 + 24LL) + 16LL), a2, a2, SectorCount) >= 0 )
        {
          v12 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) == 0 )
          {
LABEL_12:
            v13 = LargeVbn;
            *(_QWORD *)LargeVbn = a2 << *(_BYTE *)(v7 + 480);
            v14 = v32;
            *(_QWORD *)(v13 + 8) = v32 << *(_BYTE *)(v7 + 480);
            v10[6] += 16;
            *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v5 + 24LL) + 48LL) += v14;
LABEL_13:
            v11 = a5;
LABEL_14:
            v15 = v10[6];
            if ( v15 >= Index || (!SectorCount || *v11) && v15 )
            {
              v20 = *(_QWORD **)(*(_QWORD *)v5 + 24LL);
              v21 = *(_QWORD **)(v7 + 1680);
              if ( *v21 != v7 + 1672 )
                __fastfail(3u);
              *v20 = v7 + 1672;
              v20[1] = v21;
              *v21 = v20;
              *(_QWORD *)(v7 + 1680) = v20;
              *(_QWORD *)(v7 + 304) += *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v5 + 24LL) + 48LL);
              *(_QWORD *)(*(_QWORD *)v5 + 40LL) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v5 + 24LL) + 48LL);
              Index = 0;
              LargeVbn = 0LL;
              FsRtlLookupLastBaseMcbEntryAndIndex(
                (PBASE_MCB)(*(_QWORD *)(*(_QWORD *)v5 + 24LL) + 16LL),
                &LargeVbn,
                &LargeVbn,
                &Index);
              *(_DWORD *)(v7 + 1576) += Index;
              v22 = *(_DWORD *)(v7 + 1576);
              if ( *(_DWORD *)(v7 + 8884) < v22 )
                *(_DWORD *)(v7 + 8884) = v22;
              if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
              {
                WPP_SF_q(
                  *((_QWORD *)WPP_GLOBAL_Control + 3),
                  13LL,
                  &WPP_60c53f84dc8931dffa572ae9f5c9b4a5_Traceguids,
                  v7);
              }
              *v10 = 28;
              v23 = *(_QWORD **)v5;
              v24 = *(_QWORD **)(a1 + 432);
              if ( *v24 != a1 + 424 )
                __fastfail(3u);
              *v23 = a1 + 424;
              v23[1] = v24;
              *v24 = v23;
              *(_QWORD *)(a1 + 432) = v23;
              *(_QWORD *)v5 = 0LL;
            }
            goto LABEL_17;
          }
LABEL_46:
          if ( *((_BYTE *)v12 + 41) >= 4u && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
            WPP_SF_qxD(
              *((_QWORD *)v12 + 3),
              12LL,
              &WPP_60c53f84dc8931dffa572ae9f5c9b4a5_Traceguids,
              v7,
              a2,
              SectorCount);
          goto LABEL_12;
        }
        v11 = a5;
      }
      *v11 = 1;
      goto LABEL_14;
    }
    v5 = 0xD300390144LL;
    v32 = 0xD300390144LL;
    NtfsAttachCorruptionSimple(a1, 1, 2050, 3735876, 0, v27);
    NtfsAttachRepairInfoPriv(a1, 0LL, 0LL, 0xD300390144LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 3735876LL);
    NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 3735876LL);
    goto LABEL_46;
  }
  if ( *a4 )
  {
    NtfsFreeMarkUnusedContext(*a4);
    *(_QWORD *)v5 = 0LL;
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
    if ( *(_QWORD *)v5 )
    {
      v26 = *(void **)(*(_QWORD *)v5 + 32LL);
      if ( v26 )
        ExFreeToNPagedLookasideList(&NtfsDeviceManageDataSetAttributesLookasideList, v26);
    }
    if ( *(_QWORD *)v5 )
    {
      ExFreeToNPagedLookasideList(&NtfsMarkUnusedContextLookasideList, *(PVOID *)v5);
      *(_QWORD *)v5 = 0LL;
    }
  }
}
