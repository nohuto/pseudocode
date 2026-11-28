/*
 * XREFs of NtfsInitializeClusterAllocation @ 0x1C01282AC
 * Callers:
 *     NtfsMountVolume @ 0x1C0124090 (NtfsMountVolume.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C0008024 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseFcb @ 0x1C000AEC0 (NtfsReleaseFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAddPagingIoToFcb @ 0x1C011036C (NtfsAddPagingIoToFcb.c)
 *     NtfsInitializeMftZone @ 0x1C0128598 (NtfsInitializeMftZone.c)
 *     NtfsScanEntireBitmap @ 0x1C01286EC (NtfsScanEntireBitmap.c)
 *     NtfsUpdateTieringInfo @ 0x1C01291F4 (NtfsUpdateTieringInfo.c)
 *     NtfsSetTPMap @ 0x1C019CBA8 (NtfsSetTPMap.c)
 *     NtfsUpdateTPInfo @ 0x1C019D400 (NtfsUpdateTPInfo.c)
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
  __int64 v14; // r8
  _QWORD *v15; // rdx
  unsigned int v16; // [rsp+28h] [rbp-40h]

  SetBits = -1;
  NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(a2 + 72), 0);
  NtfsAddPagingIoToFcb(a1, *(_QWORD *)(*(_QWORD *)(a2 + 72) + 168LL), 1);
  *(_QWORD *)(*(_QWORD *)(a2 + 72) + 16LL) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 72) + 168LL) + 104LL);
  NtfsUpdateTieringInfo(a1, a3);
  if ( (*(_DWORD *)(a2 + 24) & 0x200) != 0 && (*(_DWORD *)(a2 + 6780) == 16 || (dword_1C007F1D0 & 0x40000000) != 0) )
  {
    NtfsUpdateTPInfo(a1, 0LL);
    if ( *(_QWORD *)(a2 + 8208) )
    {
      v7 = *(_QWORD *)(a2 + 400) << *(_BYTE *)(a2 + 480);
      v8 = *(_QWORD *)(a2 + 8248);
      if ( v7 < v8 )
        SetBits = 0;
      else
        SetBits = (*(_QWORD *)(a2 + 8248) != 0LL) + (unsigned int)((v7 - v8) / *(_QWORD *)(a2 + 8216));
      if ( SetBits )
        v9 = v8 / *(unsigned int *)(a2 + 348) + *(unsigned int *)(a2 + 8224) * (unsigned __int64)(SetBits - (v8 != 0));
      else
        v9 = 0LL;
      if ( !SetBits && *(_DWORD *)(a2 + 8200) > 1u )
      {
        SetBits = RtlFindSetBits((PRTL_BITMAP)(a2 + 8200), 1u, 1u);
        if ( SetBits - 1 <= 0xFFFFFFFD )
          v9 = *(_QWORD *)(a2 + 8248) / (unsigned __int64)*(unsigned int *)(a2 + 348)
             + *(unsigned int *)(a2 + 8224) * (unsigned __int64)(SetBits - (*(_QWORD *)(a2 + 8248) != 0LL));
      }
      if ( SetBits - 1 <= 0xFFFFFFFD )
      {
        RtlClearBit((PRTL_BITMAP)(a2 + 8200), SetBits);
        if ( SetBits == *(_DWORD *)(a2 + 8200) - 1 )
          v10 = (__int64)(*(_QWORD *)(a2 + 8256) + *(unsigned int *)(a2 + 472)) >> *(_BYTE *)(a2 + 480);
        else
          LODWORD(v10) = *(_DWORD *)(a2 + 8224);
        v16 = v10;
        v11 = (unsigned int)v10;
        *(_QWORD *)(a2 + 280) -= (unsigned int)v10;
        v12 = NtfsSetTPMap(a1, v9, 1LL, 1LL);
        RtlSetBit((PRTL_BITMAP)(a2 + 8200), SetBits);
        SetBits = -1;
        if ( v12 < 0 )
          *(_QWORD *)(a2 + 280) += v11;
      }
    }
  }
  *(_DWORD *)(*(_QWORD *)(a2 + 72) + 496LL) |= 0x20u;
  NtfsScanEntireBitmap(a1, a2, 0LL);
  if ( *(_WORD *)(a2 + 5014) )
    *(_QWORD *)(a2 + 5024) = **(_QWORD **)(a2 + 4960);
  NtfsInitializeMftZone(a1, a2);
  if ( SetBits - 1 <= 0xFFFFFFFD && !RtlTestBit((PRTL_BITMAP)(a2 + 8200), SetBits) )
  {
    RtlSetBit((PRTL_BITMAP)(a2 + 8200), SetBits);
    *(_QWORD *)(a2 + 280) += v16;
  }
  v13 = *(_QWORD *)(*(_QWORD *)(a2 + 72) + 168LL);
  if ( *(_WORD *)v13 != 1794 )
    v13 = *(_QWORD *)(v13 + 168);
  ExReleaseResourceLite(*(PERESOURCE *)(v13 + 104));
  if ( a1 )
  {
    v15 = (_QWORD *)(a1 + 40);
    v14 = 2LL;
    do
    {
      if ( *v15 == *(_QWORD *)(*(_QWORD *)(a2 + 72) + 168LL) )
        *v15 = 0LL;
      ++v15;
      --v14;
    }
    while ( v14 );
  }
  NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(a2 + 72) + 168LL), v14);
}
