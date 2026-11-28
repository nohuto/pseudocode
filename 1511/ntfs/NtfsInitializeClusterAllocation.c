/*
 * XREFs of NtfsInitializeClusterAllocation @ 0x1C0114B20
 * Callers:
 *     NtfsMountVolume @ 0x1C010A734 (NtfsMountVolume.c)
 * Callees:
 *     NtfsReleasePagingResourcePriv @ 0x1C0005C44 (NtfsReleasePagingResourcePriv.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000C394 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseFcb @ 0x1C000E4D0 (NtfsReleaseFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAddPagingIoToFcb @ 0x1C00EF570 (NtfsAddPagingIoToFcb.c)
 *     NtfsInitializeMftZone @ 0x1C0114DE0 (NtfsInitializeMftZone.c)
 *     NtfsScanEntireBitmap @ 0x1C0114F30 (NtfsScanEntireBitmap.c)
 *     NtfsUpdateTieringInfo @ 0x1C0115A40 (NtfsUpdateTieringInfo.c)
 *     NtfsSetTPMap @ 0x1C0187688 (NtfsSetTPMap.c)
 *     NtfsUpdateTPInfo @ 0x1C0187EB0 (NtfsUpdateTPInfo.c)
 */

void __fastcall NtfsInitializeClusterAllocation(__int64 a1, __int64 a2, __int64 a3)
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
  NtfsAddPagingIoToFcb(a1, *(_QWORD *)(*(_QWORD *)(a2 + 72) + 168LL), 1);
  *(_QWORD *)(*(_QWORD *)(a2 + 72) + 16LL) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 72) + 168LL) + 104LL);
  NtfsUpdateTieringInfo(a1, a3);
  if ( (*(_DWORD *)(a2 + 24) & 0x200) != 0 && *(_DWORD *)(a2 + 6724) == 16 )
  {
    NtfsUpdateTPInfo(a1, 0LL);
    if ( *(_QWORD *)(a2 + 8120) )
    {
      v7 = *(_QWORD *)(a2 + 392) << *(_BYTE *)(a2 + 472);
      v8 = *(_QWORD *)(a2 + 8160);
      if ( v7 < v8 )
        SetBits = 0;
      else
        SetBits = (*(_QWORD *)(a2 + 8160) != 0LL) + (unsigned int)((v7 - v8) / *(_QWORD *)(a2 + 8128));
      if ( SetBits )
        v9 = v8 / *(unsigned int *)(a2 + 340) + *(unsigned int *)(a2 + 8136) * (unsigned __int64)(SetBits - (v8 != 0));
      else
        v9 = 0LL;
      if ( !SetBits && *(_DWORD *)(a2 + 8112) > 1u )
      {
        SetBits = RtlFindSetBits((PRTL_BITMAP)(a2 + 8112), 1u, 1u);
        if ( SetBits - 1 <= 0xFFFFFFFD )
          v9 = *(_QWORD *)(a2 + 8160) / (unsigned __int64)*(unsigned int *)(a2 + 340)
             + *(unsigned int *)(a2 + 8136) * (unsigned __int64)(SetBits - (*(_QWORD *)(a2 + 8160) != 0LL));
      }
      if ( SetBits - 1 <= 0xFFFFFFFD )
      {
        RtlClearBit((PRTL_BITMAP)(a2 + 8112), SetBits);
        if ( SetBits == *(_DWORD *)(a2 + 8112) - 1 )
          v10 = (__int64)(*(_QWORD *)(a2 + 8168) + *(unsigned int *)(a2 + 464)) >> *(_BYTE *)(a2 + 472);
        else
          LODWORD(v10) = *(_DWORD *)(a2 + 8136);
        v16 = v10;
        v11 = (unsigned int)v10;
        *(_QWORD *)(a2 + 272) -= (unsigned int)v10;
        v12 = NtfsSetTPMap(a1, v9, 1LL, 1LL);
        RtlSetBit((PRTL_BITMAP)(a2 + 8112), SetBits);
        SetBits = -1;
        if ( v12 < 0 )
          *(_QWORD *)(a2 + 272) += v11;
      }
    }
  }
  *(_DWORD *)(*(_QWORD *)(a2 + 72) + 496LL) |= 0x20u;
  NtfsScanEntireBitmap(a1, a2, 0LL);
  if ( *(_WORD *)(a2 + 4958) )
    *(_QWORD *)(a2 + 4968) = **(_QWORD **)(a2 + 4904);
  NtfsInitializeMftZone(a1, a2);
  if ( SetBits - 1 <= 0xFFFFFFFD && !RtlTestBit((PRTL_BITMAP)(a2 + 8112), SetBits) )
  {
    RtlSetBit((PRTL_BITMAP)(a2 + 8112), SetBits);
    *(_QWORD *)(a2 + 272) += v16;
  }
  NtfsReleasePagingResourcePriv(v13, *(_QWORD *)(*(_QWORD *)(a2 + 72) + 168LL));
  if ( a1 )
  {
    v14 = (_QWORD *)(a1 + 40);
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
  NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(a2 + 72) + 168LL));
}
