/*
 * XREFs of NtfsInitializeObjectIdIndex @ 0x1C011F3B0
 * Callers:
 *     NtfsInitializeObjectIdFile @ 0x1C011F29C (NtfsInitializeObjectIdFile.c)
 * Callees:
 *     NtfsAcquireExclusiveFcb @ 0x1C00097A0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcb @ 0x1C000AEC0 (NtfsReleaseFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsGetObjectIdInternal @ 0x1C00AAC80 (NtfsGetObjectIdInternal.c)
 *     NtOfsCreateIndex @ 0x1C011FCC8 (NtOfsCreateIndex.c)
 */

void __fastcall NtfsInitializeObjectIdIndex(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // r8
  int v7; // [rsp+20h] [rbp-98h]
  int v8; // [rsp+38h] [rbp-80h]
  UNICODE_STRING ConstantNameB; // [rsp+50h] [rbp-68h] BYREF
  _OWORD v10[5]; // [rsp+60h] [rbp-58h] BYREF

  *(_DWORD *)&ConstantNameB.Length = 393220;
  ConstantNameB.Buffer = (PWCH)L"$O";
  NtfsAcquireExclusiveFcb(a1, a2, 0LL, 0);
  if ( (int)NtOfsCreateIndex(a1, a2, &ConstantNameB, v7, 19, (__int64)NtOfsCollateUlongs, v8, a3 + 160) >= 0
    && (int)NtfsGetObjectIdInternal(a1, *(_QWORD *)(*(_QWORD *)(a3 + 184) + 168LL), 0, v10) >= 0 )
  {
    *(_OWORD *)(a3 + 4944) = v10[0];
    _InterlockedOr((volatile signed __int32 *)(a3 + 4), 0x20000u);
  }
  NtfsReleaseFcb(a1, a2, v6);
}
