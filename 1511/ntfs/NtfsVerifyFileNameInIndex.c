/*
 * XREFs of NtfsVerifyFileNameInIndex @ 0x1C01C51AC
 * Callers:
 *     NtfsProcessRepairVerbConnect @ 0x1C01B7EA0 (NtfsProcessRepairVerbConnect.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0028B40 (__security_check_cookie.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCleanupIndexContext @ 0x1C00B5AAC (NtfsCleanupIndexContext.c)
 *     FindNextIndexEntry @ 0x1C00D0710 (FindNextIndexEntry.c)
 *     FindFirstIndexEntry @ 0x1C00D0B50 (FindFirstIndexEntry.c)
 */

bool __fastcall NtfsVerifyFileNameInIndex(_DWORD *a1, __int64 a2, __int64 a3, __int64 a4)
{
  bool v7; // di
  __int64 v8; // rbx
  __int64 v10[46]; // [rsp+50h] [rbp-1A8h] BYREF

  v7 = 0;
  v8 = a3 + *(unsigned __int16 *)(a3 + 20);
  memset(v10, 0, sizeof(v10));
  memset(v10, 0, 0x58uLL);
  v10[12] = (__int64)&v10[14];
  LOWORD(v10[41]) = 3;
  FindFirstIndexEntry(a1, a4, v8, (__int64)v10);
  if ( FindNextIndexEntry((__int64)a1, a4, v8, 0, 0, (__int64)v10, 0, 0LL) )
    v7 = *(_QWORD *)(a2 + 8) == **(_QWORD **)(v10[38] + 24);
  NtfsCleanupIndexContext((__int64)a1, (__int64)v10);
  return v7;
}
