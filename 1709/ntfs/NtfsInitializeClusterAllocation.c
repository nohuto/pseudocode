/*
 * XREFs of NtfsInitializeClusterAllocation @ 0x1C01315AC
 * Callers:
 *     NtfsMountVolume @ 0x1C0136E58 (NtfsMountVolume.c)
 * Callees:
 *     NtfsReleaseFcb @ 0x1C000C9D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000DD78 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     NtfsAddPagingIoToFcb @ 0x1C00A9C0C (NtfsAddPagingIoToFcb.c)
 *     NtfsScanEntireBitmap @ 0x1C010B430 (NtfsScanEntireBitmap.c)
 *     NtfsInitializeMftZone @ 0x1C0131918 (NtfsInitializeMftZone.c)
 *     NtfsGetNextCachedLcn @ 0x1C0131EB4 (NtfsGetNextCachedLcn.c)
 *     NtfsInitializeCachedRuns @ 0x1C01321C4 (NtfsInitializeCachedRuns.c)
 *     NtfsUpdateTieringInfo @ 0x1C01328A0 (NtfsUpdateTieringInfo.c)
 *     NtfsSetTPMap @ 0x1C01AFCA8 (NtfsSetTPMap.c)
 *     NtfsUpdateTPInfo @ 0x1C01B04FC (NtfsUpdateTPInfo.c)
 */

void __fastcall NtfsInitializeClusterAllocation(_QWORD *a1, __int64 a2, __int64 a3)
{
  unsigned int SetBits; // esi
  _QWORD *v7; // r15
  __int64 v8; // rdx
  __int64 v9; // rcx
  _QWORD *PoolWithTag; // rbx
  __int64 v11; // rcx
  _QWORD *v12; // rax
  unsigned __int64 v13; // rax
  unsigned __int64 v14; // r8
  unsigned __int64 v15; // rbx
  __int64 v16; // rax
  __int64 v17; // r12
  int v18; // ebx
  __int64 v19; // rcx
  _QWORD *v20; // rdx
  __int64 v21; // r8
  unsigned int v22; // [rsp+28h] [rbp-40h]
  char v23; // [rsp+88h] [rbp+20h] BYREF

  SetBits = -1;
  NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(a2 + 72), 0);
  NtfsAddPagingIoToFcb((__int64)a1, *(_QWORD *)(*(_QWORD *)(a2 + 72) + 168LL), 1);
  *(_QWORD *)(*(_QWORD *)(a2 + 72) + 16LL) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 72) + 168LL) + 104LL);
  NtfsUpdateTieringInfo(a1, a3);
  v7 = (_QWORD *)(a2 + 504);
  if ( (_QWORD *)*v7 == v7 )
  {
    *(_QWORD *)(a2 + 512) = a2 + 504;
    *v7 = v7;
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, 0x90uLL, 0x4246744Eu);
    memset(PoolWithTag, 0, 0x90uLL);
    v12 = *(_QWORD **)(a2 + 512);
    if ( (_QWORD *)*v12 != v7 )
      __fastfail(3u);
    *PoolWithTag = v7;
    PoolWithTag[1] = v12;
    *v12 = PoolWithTag;
    *(_QWORD *)(a2 + 512) = PoolWithTag;
    NtfsInitializeCachedRuns(v11, PoolWithTag + 10);
    *(_QWORD *)(a2 + 528) = PoolWithTag;
  }
  if ( (*(_DWORD *)(a2 + 24) & 0x200) != 0 && (*(_DWORD *)(a2 + 6716) == 16 || (dword_1C00841F0 & 0x40000000) != 0) )
  {
    NtfsUpdateTPInfo(a1, 0LL);
    if ( *(_QWORD *)(a2 + 8144) )
    {
      v13 = *(_QWORD *)(a2 + 400) << *(_BYTE *)(a2 + 480);
      v14 = *(_QWORD *)(a2 + 8184);
      if ( v13 < v14 )
        SetBits = 0;
      else
        SetBits = (v14 != 0) + (unsigned int)((v13 - v14) / *(_QWORD *)(a2 + 8152));
      if ( SetBits )
        v15 = v14 / *(unsigned int *)(a2 + 348)
            + *(unsigned int *)(a2 + 8160) * (unsigned __int64)(SetBits - (v14 != 0));
      else
        v15 = 0LL;
      if ( !SetBits && *(_DWORD *)(a2 + 8136) > 1u )
      {
        SetBits = RtlFindSetBits((PRTL_BITMAP)(a2 + 8136), 1u, 1u);
        if ( SetBits - 1 <= 0xFFFFFFFD )
          v15 = *(_QWORD *)(a2 + 8184) / (unsigned __int64)*(unsigned int *)(a2 + 348)
              + *(unsigned int *)(a2 + 8160) * (unsigned __int64)(SetBits - (*(_QWORD *)(a2 + 8184) != 0LL));
      }
      if ( SetBits - 1 <= 0xFFFFFFFD )
      {
        RtlClearBit((PRTL_BITMAP)(a2 + 8136), SetBits);
        if ( SetBits == *(_DWORD *)(a2 + 8136) - 1 )
          v16 = (__int64)(*(_QWORD *)(a2 + 0x2000) + *(unsigned int *)(a2 + 472)) >> *(_BYTE *)(a2 + 480);
        else
          LODWORD(v16) = *(_DWORD *)(a2 + 8160);
        v22 = v16;
        v17 = (unsigned int)v16;
        *(_QWORD *)(a2 + 280) -= (unsigned int)v16;
        v18 = NtfsSetTPMap(a1, v15, 1LL, 1LL);
        RtlSetBit((PRTL_BITMAP)(a2 + 8136), SetBits);
        SetBits = -1;
        if ( v18 < 0 )
          *(_QWORD *)(a2 + 280) += v17;
      }
    }
  }
  *(_DWORD *)(*(_QWORD *)(a2 + 72) + 496LL) |= 0x20u;
  NtfsScanEntireBitmap((__int64)a1, a2, 0);
  v9 = *(_QWORD *)(a2 + 528);
  if ( v9 || (v9 = *(_QWORD *)(a2 + 520)) != 0 )
    NtfsGetNextCachedLcn(v9 + 80, v8, a2 + 4960, &v23);
  NtfsInitializeMftZone(a1, a2, 0LL);
  if ( SetBits - 1 <= 0xFFFFFFFD && !RtlTestBit((PRTL_BITMAP)(a2 + 8136), SetBits) )
  {
    RtlSetBit((PRTL_BITMAP)(a2 + 8136), SetBits);
    *(_QWORD *)(a2 + 280) += v22;
  }
  v19 = *(_QWORD *)(*(_QWORD *)(a2 + 72) + 168LL);
  if ( *(_WORD *)v19 != 1794 )
    v19 = *(_QWORD *)(v19 + 168);
  ExReleaseResourceLite(*(PERESOURCE *)(v19 + 104));
  if ( a1 )
  {
    v20 = a1 + 5;
    v21 = 2LL;
    do
    {
      if ( *v20 == *(_QWORD *)(*(_QWORD *)(a2 + 72) + 168LL) )
        *v20 = 0LL;
      ++v20;
      --v21;
    }
    while ( v21 );
  }
  NtfsReleaseFcb((__int64)a1, *(_QWORD *)(*(_QWORD *)(a2 + 72) + 168LL));
}
