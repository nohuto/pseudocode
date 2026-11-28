/*
 * XREFs of NtfsAddRecentlyDeallocated @ 0x1C00A8594
 * Callers:
 *     NtfsRunIsClearOrSet @ 0x1C00E6F3C (NtfsRunIsClearOrSet.c)
 *     NtfsReadAheadCachedBitmap @ 0x1C0114F90 (NtfsReadAheadCachedBitmap.c)
 *     NtfsScanEntireBitmap @ 0x1C011BE68 (NtfsScanEntireBitmap.c)
 *     NtfsFindFreeBitmapRun @ 0x1C017BE18 (NtfsFindFreeBitmapRun.c)
 *     NtfsScanBitmapRange @ 0x1C017CE78 (NtfsScanBitmapRange.c)
 * Callees:
 *     NtfsSetOrClearBitsUsingBaseMcb @ 0x1C00051E8 (NtfsSetOrClearBitsUsingBaseMcb.c)
 *     memmove @ 0x1C0027740 (memmove.c)
 *     NtfsCheckForTrimThrottling @ 0x1C00A86A4 (NtfsCheckForTrimThrottling.c)
 *     NtfsAddTPUnMappedClusters @ 0x1C017AD10 (NtfsAddTPUnMappedClusters.c)
 */

char __fastcall NtfsAddRecentlyDeallocated(__int64 a1, __int64 a2, LONGLONG a3, _RTL_BITMAP *a4)
{
  char v8; // di
  __int64 *i; // r14
  LONGLONG v11; // r14
  ULONG v12; // [rsp+28h] [rbp-30h]

  NtfsCheckForTrimThrottling(a1);
  v8 = 0;
  if ( !a3 && !RtlAreBitsSet(a4, 0, (unsigned int)(*(_DWORD *)(a2 + 472) + 0x2000) >> *(_DWORD *)(a2 + 480)) )
  {
    memmove(*(void **)(a2 + 5720), a4->Buffer, (unsigned __int64)(a4->SizeOfBitMap + 7) >> 3);
    a4->Buffer = *(PULONG *)(a2 + 5720);
    RtlSetBits(a4, 0, (unsigned int)(*(_DWORD *)(a2 + 472) + 0x2000) >> *(_DWORD *)(a2 + 480));
    v8 = 1;
  }
  if ( (*(_DWORD *)(a1 + 12) & 0x80u) != 0 )
  {
    v11 = a3 + a4->SizeOfBitMap - 1;
    if ( v8 )
    {
      NtfsAddTPUnMappedClusters(a1, a4, a3, v11);
    }
    else if ( (unsigned __int8)NtfsAddTPUnMappedClusters(a1, 0LL, a3, v11) )
    {
      memmove(*(void **)(a2 + 5720), a4->Buffer, (unsigned __int64)(a4->SizeOfBitMap + 7) >> 3);
      a4->Buffer = *(PULONG *)(a2 + 5720);
      v8 = NtfsAddTPUnMappedClusters(a1, a4, a3, v11);
    }
  }
  for ( i = *(__int64 **)(a2 + 1624); i != (__int64 *)(a2 + 1624); i = (__int64 *)*i )
  {
    if ( i[6] )
    {
      if ( NtfsSetOrClearBitsUsingBaseMcb(a1, a2, a3, a4, (PBASE_MCB)(i + 2), v12) )
        v8 = 1;
    }
  }
  if ( *(_QWORD *)(a2 + 1904) && NtfsSetOrClearBitsUsingBaseMcb(a1, a2, a3, a4, (PBASE_MCB)(a2 + 1880), v12) )
    return 1;
  return v8;
}
