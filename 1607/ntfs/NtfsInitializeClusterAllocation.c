/*
 * XREFs of NtfsInitializeClusterAllocation @ 0x1C011BA5C
 * Callers:
 *     NtfsMountVolume @ 0x1C01231D4 (NtfsMountVolume.c)
 * Callees:
 *     NtfsReleaseFcb @ 0x1C000CF30 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0010AB8 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleasePagingResourcePriv @ 0x1C0017AB4 (NtfsReleasePagingResourcePriv.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAddPagingIoToFcb @ 0x1C00F016C (NtfsAddPagingIoToFcb.c)
 *     NtfsInitializeMftZone @ 0x1C011BD1C (NtfsInitializeMftZone.c)
 *     NtfsScanEntireBitmap @ 0x1C011BE68 (NtfsScanEntireBitmap.c)
 *     NtfsUpdateTieringInfo @ 0x1C011C824 (NtfsUpdateTieringInfo.c)
 *     NtfsSetTPMap @ 0x1C017D2F0 (NtfsSetTPMap.c)
 *     NtfsUpdateTPInfo @ 0x1C017DBC4 (NtfsUpdateTPInfo.c)
 */

void __fastcall NtfsInitializeClusterAllocation(_QWORD *a1, __int64 a2, __int64 a3)
{
  unsigned int SetBits; // esi
  unsigned __int64 v7; // rax
  unsigned __int64 v8; // r8
  unsigned __int64 v9; // rbx
  __int64 v10; // rax
  __int64 v11; // r12
  int v12; // ebx
  __int64 v13; // rcx
  _QWORD *v14; // rdx
  __int64 v15; // r8
  unsigned int v16; // [rsp+28h] [rbp-40h]

  SetBits = -1;
  NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(a2 + 72), 0);
  NtfsAddPagingIoToFcb((__int64)a1, *(_QWORD *)(*(_QWORD *)(a2 + 72) + 168LL), 1);
  *(_QWORD *)(*(_QWORD *)(a2 + 72) + 16LL) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 72) + 168LL) + 104LL);
  NtfsUpdateTieringInfo(a1, a3);
  if ( (*(_DWORD *)(a2 + 24) & 0x200) != 0 && *(_DWORD *)(a2 + 6732) == 16 )
  {
    NtfsUpdateTPInfo(a1, 0LL);
    if ( *(_QWORD *)(a2 + 8144) )
    {
      v7 = *(_QWORD *)(a2 + 400) << *(_BYTE *)(a2 + 480);
      v8 = *(_QWORD *)(a2 + 8184);
      if ( v7 < v8 )
        SetBits = 0;
      else
        SetBits = (*(_QWORD *)(a2 + 8184) != 0LL) + (unsigned int)((v7 - v8) / *(_QWORD *)(a2 + 8152));
      if ( SetBits )
        v9 = v8 / *(unsigned int *)(a2 + 348) + *(unsigned int *)(a2 + 8160) * (unsigned __int64)(SetBits - (v8 != 0));
      else
        v9 = 0LL;
      if ( !SetBits && *(_DWORD *)(a2 + 8136) > 1u )
      {
        SetBits = RtlFindSetBits((PRTL_BITMAP)(a2 + 8136), 1u, 1u);
        if ( SetBits - 1 <= 0xFFFFFFFD )
          v9 = *(_QWORD *)(a2 + 8184) / (unsigned __int64)*(unsigned int *)(a2 + 348)
             + *(unsigned int *)(a2 + 8160) * (unsigned __int64)(SetBits - (*(_QWORD *)(a2 + 8184) != 0LL));
      }
      if ( SetBits - 1 <= 0xFFFFFFFD )
      {
        RtlClearBit((PRTL_BITMAP)(a2 + 8136), SetBits);
        if ( SetBits == *(_DWORD *)(a2 + 8136) - 1 )
          v10 = (__int64)(*(_QWORD *)(a2 + 0x2000) + *(unsigned int *)(a2 + 472)) >> *(_BYTE *)(a2 + 480);
        else
          LODWORD(v10) = *(_DWORD *)(a2 + 8160);
        v16 = v10;
        v11 = (unsigned int)v10;
        *(_QWORD *)(a2 + 280) -= (unsigned int)v10;
        v12 = NtfsSetTPMap(a1, v9, 1LL, 1LL);
        RtlSetBit((PRTL_BITMAP)(a2 + 8136), SetBits);
        SetBits = -1;
        if ( v12 < 0 )
          *(_QWORD *)(a2 + 280) += v11;
      }
    }
  }
  *(_DWORD *)(*(_QWORD *)(a2 + 72) + 496LL) |= 0x20u;
  NtfsScanEntireBitmap((int)a1, a2);
  if ( *(_WORD *)(a2 + 4966) )
    *(_QWORD *)(a2 + 4976) = **(_QWORD **)(a2 + 4912);
  NtfsInitializeMftZone((_DWORD)a1, a2);
  if ( SetBits - 1 <= 0xFFFFFFFD && !RtlTestBit((PRTL_BITMAP)(a2 + 8136), SetBits) )
  {
    RtlSetBit((PRTL_BITMAP)(a2 + 8136), SetBits);
    *(_QWORD *)(a2 + 280) += v16;
  }
  NtfsReleasePagingResourcePriv(v13, *(_QWORD *)(*(_QWORD *)(a2 + 72) + 168LL));
  if ( a1 )
  {
    v14 = a1 + 5;
    v15 = 2LL;
    do
    {
      if ( *v14 == *(_QWORD *)(*(_QWORD *)(a2 + 72) + 168LL) )
        *v14 = 0LL;
      ++v14;
      --v15;
    }
    while ( v15 );
  }
  NtfsReleaseFcb((__int64)a1, *(_QWORD *)(*(_QWORD *)(a2 + 72) + 168LL));
}
