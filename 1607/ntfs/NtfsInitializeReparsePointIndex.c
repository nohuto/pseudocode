/*
 * XREFs of NtfsInitializeReparsePointIndex @ 0x1C01399DC
 * Callers:
 *     NtfsInitializeReparseFile @ 0x1C01397F8 (NtfsInitializeReparseFile.c)
 * Callees:
 *     NtfsReleaseFcb @ 0x1C000CF30 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000E760 (NtfsAcquireExclusiveFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     NtOfsCreateIndex @ 0x1C013A1EC (NtOfsCreateIndex.c)
 */

void __fastcall NtfsInitializeReparsePointIndex(__int64 a1, __int64 a2, __int64 a3)
{
  int v6; // [rsp+20h] [rbp-48h]
  int v7; // [rsp+38h] [rbp-30h]
  UNICODE_STRING ConstantNameB; // [rsp+50h] [rbp-18h] BYREF

  *(_DWORD *)&ConstantNameB.Length = 393220;
  ConstantNameB.Buffer = (PWCH)L"$R";
  NtfsAcquireExclusiveFcb(a1, a2, 0LL, 0);
  NtOfsCreateIndex(a1, a2, &ConstantNameB, v6, 19, (__int64)NtOfsCollateUlongs, v7, a3 + 152);
  NtfsReleaseFcb(a1, a2);
}
