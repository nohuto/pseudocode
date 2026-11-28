/*
 * XREFs of NtfsInitializeReparsePointIndex @ 0x1C011F47C
 * Callers:
 *     NtfsInitializeReparseFile @ 0x1C0120970 (NtfsInitializeReparseFile.c)
 * Callees:
 *     NtfsAcquireExclusiveFcb @ 0x1C00097A0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcb @ 0x1C000AEC0 (NtfsReleaseFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     NtOfsCreateIndex @ 0x1C011FCC8 (NtOfsCreateIndex.c)
 */

void __fastcall NtfsInitializeReparsePointIndex(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // r8
  int v7; // [rsp+20h] [rbp-48h]
  int v8; // [rsp+38h] [rbp-30h]
  UNICODE_STRING ConstantNameB; // [rsp+50h] [rbp-18h] BYREF

  *(_DWORD *)&ConstantNameB.Length = 393220;
  ConstantNameB.Buffer = (PWCH)L"$R";
  NtfsAcquireExclusiveFcb(a1, a2, 0LL, 0);
  NtOfsCreateIndex(a1, a2, &ConstantNameB, v7, 19, (__int64)NtOfsCollateUlongs, v8, a3 + 152);
  NtfsReleaseFcb(a1, a2, v6);
}
