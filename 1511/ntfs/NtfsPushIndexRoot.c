/*
 * XREFs of NtfsPushIndexRoot @ 0x1C01AC67C
 * Callers:
 *     NtfsDefragFileInternal @ 0x1C00A10DC (NtfsDefragFileInternal.c)
 *     MakeRoomForAttribute @ 0x1C01250B0 (MakeRoomForAttribute.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0028B40 (__security_check_cookie.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCleanupIndexContext @ 0x1C00B5AAC (NtfsCleanupIndexContext.c)
 *     FindFirstIndexEntry @ 0x1C00D0B50 (FindFirstIndexEntry.c)
 *     PushIndexRoot @ 0x1C00F820C (PushIndexRoot.c)
 *     NtfsGrowLookupStack @ 0x1C01AC504 (NtfsGrowLookupStack.c)
 */

void __fastcall NtfsPushIndexRoot(_DWORD *a1, __int64 a2)
{
  __int64 v4; // [rsp+38h] [rbp-190h] BYREF
  __int64 v5[46]; // [rsp+40h] [rbp-188h] BYREF

  if ( (*(_DWORD *)(a2 + 184) & 0x40) != 0 )
  {
    _InterlockedOr((volatile signed __int32 *)(a2 + 184), 0x80u);
    a1[3] |= 0x10u;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, -1073741608, 1312722);
    NtfsRaiseStatusInternal((__int64)a1, -1073741608, 0, 0, 1312722LL);
  }
  memset(v5, 0, sizeof(v5));
  memset(v5, 0, 0x58uLL);
  v5[12] = (__int64)&v5[14];
  LOWORD(v5[41]) = 3;
  FindFirstIndexEntry(a1, a2, 0LL, (__int64)v5);
  v4 = v5[13] + 64;
  if ( v5[13] + 64 >= v5[12] + ((unsigned __int64)LOWORD(v5[41]) << 6) )
    NtfsGrowLookupStack((__int64)a1, a2, (__int64)v5, &v4);
  PushIndexRoot((__int64)a1, a2, (int **)v5);
  NtfsCleanupIndexContext((__int64)a1, (__int64)v5);
}
