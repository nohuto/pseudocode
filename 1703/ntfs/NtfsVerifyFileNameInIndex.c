/*
 * XREFs of NtfsVerifyFileNameInIndex @ 0x1C01E0A90
 * Callers:
 *     NtfsProcessRepairVerbConnect @ 0x1C01D37A4 (NtfsProcessRepairVerbConnect.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     FindNextIndexEntry @ 0x1C00B8F00 (FindNextIndexEntry.c)
 *     FindFirstIndexEntry @ 0x1C00B9530 (FindFirstIndexEntry.c)
 *     NtfsCleanupIndexContext @ 0x1C00DBB28 (NtfsCleanupIndexContext.c)
 */

bool __fastcall NtfsVerifyFileNameInIndex(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  bool v7; // di
  __int64 v8; // rbx
  __int64 v10[46]; // [rsp+50h] [rbp-1A8h] BYREF

  v7 = 0;
  v8 = a3 + *(unsigned __int16 *)(a3 + 20);
  memset(v10, 0, sizeof(v10));
  v10[12] = (__int64)&v10[14];
  LOWORD(v10[41]) = 3;
  FindFirstIndexEntry(a1, a4, v8, (__int64)v10);
  if ( FindNextIndexEntry(a1, a4, v8, 0, 0, (__int64)v10, 0, 0LL) )
    v7 = *(_QWORD *)(a2 + 8) == **(_QWORD **)(v10[38] + 24);
  NtfsCleanupIndexContext(a1, (__int64)v10);
  return v7;
}
