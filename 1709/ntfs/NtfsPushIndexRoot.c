/*
 * XREFs of NtfsPushIndexRoot @ 0x1C00A7988
 * Callers:
 *     NtfsDefragFileInternal @ 0x1C00A3478 (NtfsDefragFileInternal.c)
 *     MakeRoomForAttribute @ 0x1C00A7748 (MakeRoomForAttribute.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C002E180 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     FindFirstIndexEntry @ 0x1C00BD040 (FindFirstIndexEntry.c)
 *     PushIndexRoot @ 0x1C00E6F1C (PushIndexRoot.c)
 *     NtfsCleanupIndexContext @ 0x1C00FABC4 (NtfsCleanupIndexContext.c)
 *     NtfsGrowLookupStack @ 0x1C01DA77C (NtfsGrowLookupStack.c)
 */

__int64 __fastcall NtfsPushIndexRoot(__int64 a1, __int64 a2)
{
  _QWORD v5[2]; // [rsp+30h] [rbp-198h] BYREF
  __int64 v6[46]; // [rsp+40h] [rbp-188h] BYREF

  v5[1] = a1;
  if ( (*(_DWORD *)(a2 + 184) & 0x40) != 0 )
  {
    _InterlockedOr((volatile signed __int32 *)(a2 + 184), 0x80u);
    *(_DWORD *)(a1 + 12) |= 0x10u;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 1312698LL);
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 1312698LL);
  }
  memset(v6, 0, sizeof(v6));
  v6[12] = (__int64)&v6[14];
  LOWORD(v6[41]) = 3;
  FindFirstIndexEntry(a1, a2, 0, (__int64)v6);
  v5[0] = v6[13] + 64;
  if ( v6[13] + 64 >= v6[12] + ((unsigned __int64)LOWORD(v6[41]) << 6) )
    NtfsGrowLookupStack(a1, a2, v6, v5);
  PushIndexRoot(a1, a2, v6);
  return NtfsCleanupIndexContext(a1, v6);
}
