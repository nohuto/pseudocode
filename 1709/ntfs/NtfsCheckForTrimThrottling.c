/*
 * XREFs of NtfsCheckForTrimThrottling @ 0x1C010C5E8
 * Callers:
 *     NtfsAddRecentlyDeallocated @ 0x1C010C4D4 (NtfsAddRecentlyDeallocated.c)
 *     NtfsDeallocateClusters @ 0x1C010EE4C (NtfsDeallocateClusters.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     WPP_SF_qD @ 0x1C003E014 (WPP_SF_qD.c)
 */

void __fastcall NtfsCheckForTrimThrottling(__int64 a1)
{
  __int64 v2; // rcx
  char v3; // al

  if ( *(_DWORD *)(*(_QWORD *)(a1 + 64) + 1576LL) > (unsigned int)NtfsTrimListLengthThreshold
    && (*(_BYTE *)(a1 + 24) != 13 || *(_BYTE *)(a1 + 25) == 2) )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
    {
      WPP_SF_qD(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x30u, (__int64)&WPP_60c53f84dc8931dffa572ae9f5c9b4a5_Traceguids);
    }
    v2 = a1;
    if ( a1 != *(_QWORD *)(a1 + 104) )
      v2 = *(_QWORD *)(a1 + 104);
    v3 = NtfsStatusDebugFlags;
    *(_DWORD *)(v2 + 12) |= 0x20000u;
    if ( v3 )
      NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 3738306LL);
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 3738306LL);
  }
}
