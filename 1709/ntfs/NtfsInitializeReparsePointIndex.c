/*
 * XREFs of NtfsInitializeReparsePointIndex @ 0x1C0116750
 * Callers:
 *     NtfsInitializeReparseFile @ 0x1C011662C (NtfsInitializeReparseFile.c)
 * Callees:
 *     NtfsReleaseFcb @ 0x1C000C9D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000D1D0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     NtOfsCreateIndex @ 0x1C0116FA4 (NtOfsCreateIndex.c)
 */

void __fastcall NtfsInitializeReparsePointIndex(__int64 a1, __int64 a2)
{
  int v4; // r9d
  int v5; // [rsp+50h] [rbp-18h] BYREF
  const wchar_t *v6; // [rsp+58h] [rbp-10h]

  v5 = 393220;
  v6 = L"$R";
  NtfsAcquireExclusiveFcb(a1, a2, 0LL, 0);
  NtOfsCreateIndex(a1, a2, (unsigned int)&v5, v4);
  NtfsReleaseFcb(a1, a2);
}
