/*
 * XREFs of NtfsInitializeObjectIdIndex @ 0x1C0139914
 * Callers:
 *     NtfsInitializeObjectIdFile @ 0x1C0139764 (NtfsInitializeObjectIdFile.c)
 * Callees:
 *     NtfsReleaseFcb @ 0x1C000CF30 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000E760 (NtfsAcquireExclusiveFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsGetObjectIdInternal @ 0x1C00F9288 (NtfsGetObjectIdInternal.c)
 *     NtOfsCreateIndex @ 0x1C013A1EC (NtOfsCreateIndex.c)
 */

void __fastcall NtfsInitializeObjectIdIndex(__int64 a1, __int64 a2, __int64 a3)
{
  int v6; // [rsp+20h] [rbp-98h]
  int v7; // [rsp+38h] [rbp-80h]
  UNICODE_STRING ConstantNameB; // [rsp+50h] [rbp-68h] BYREF
  _OWORD v9[5]; // [rsp+60h] [rbp-58h] BYREF

  *(_DWORD *)&ConstantNameB.Length = 393220;
  ConstantNameB.Buffer = (PWCH)L"$O";
  NtfsAcquireExclusiveFcb(a1, a2, 0LL, 0);
  if ( (int)NtOfsCreateIndex(a1, a2, &ConstantNameB, v6, 19, (__int64)NtOfsCollateUlongs, v7, a3 + 160) >= 0
    && (int)NtfsGetObjectIdInternal(a1, *(_QWORD *)(*(_QWORD *)(a3 + 184) + 168LL), 0, v9) >= 0 )
  {
    *(_OWORD *)(a3 + 4896) = v9[0];
    _InterlockedOr((volatile signed __int32 *)(a3 + 4), 0x20000u);
  }
  NtfsReleaseFcb(a1, a2);
}
