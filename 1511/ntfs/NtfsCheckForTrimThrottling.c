/*
 * XREFs of NtfsCheckForTrimThrottling @ 0x1C0101980
 * Callers:
 *     NtfsDeallocateClusters @ 0x1C00AE6AC (NtfsDeallocateClusters.c)
 *     NtfsAddRecentlyDeallocated @ 0x1C0101870 (NtfsAddRecentlyDeallocated.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     WPP_SF_qD @ 0x1C00386CC (WPP_SF_qD.c)
 */

void __fastcall NtfsCheckForTrimThrottling(__int64 a1)
{
  __int64 v2; // rcx
  char v3; // al

  if ( *(_DWORD *)(*(_QWORD *)(a1 + 64) + 1520LL) > (unsigned int)NtfsTrimListLengthThreshold
    && (*(_BYTE *)(a1 + 24) != 13 || *(_BYTE *)(a1 + 25) == 2) )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
    {
      WPP_SF_qD(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x30u, (__int64)&WPP_42c00d1a1a4469de325092c3afa20696_Traceguids);
    }
    v2 = a1;
    v3 = NtfsStatusDebugFlags;
    if ( a1 != *(_QWORD *)(a1 + 104) )
      v2 = *(_QWORD *)(a1 + 104);
    *(_DWORD *)(v2 + 12) |= 0x20000u;
    if ( v3 )
      NtfsStatusTraceAndDebugInternal(a1, -1073741608, 3738309);
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 3738309LL);
  }
}
