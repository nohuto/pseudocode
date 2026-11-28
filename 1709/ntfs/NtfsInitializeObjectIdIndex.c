/*
 * XREFs of NtfsInitializeObjectIdIndex @ 0x1C0117610
 * Callers:
 *     NtfsInitializeObjectIdFile @ 0x1C011658C (NtfsInitializeObjectIdFile.c)
 * Callees:
 *     NtfsReleaseFcb @ 0x1C000C9D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000D1D0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     NtOfsCreateIndex @ 0x1C0116FA4 (NtOfsCreateIndex.c)
 *     NtfsGetObjectIdInternal @ 0x1C0119384 (NtfsGetObjectIdInternal.c)
 */

void __fastcall NtfsInitializeObjectIdIndex(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // r9
  __int64 v7; // [rsp+20h] [rbp-98h]
  __int64 v8; // [rsp+38h] [rbp-80h]
  UNICODE_STRING v9[6]; // [rsp+50h] [rbp-68h] BYREF

  *(_DWORD *)&v9[0].Length = 393220;
  v9[0].Buffer = (PWCH)L"$O";
  NtfsAcquireExclusiveFcb(a1, a2, 0LL, 0);
  if ( (int)NtOfsCreateIndex(a1, a2, v9, v6, v7, 19, (__int64)NtOfsCollateUlongs, v8, (__int64 *)(a3 + 160)) >= 0
    && (int)NtfsGetObjectIdInternal(a1) >= 0 )
  {
    *(UNICODE_STRING *)(a3 + 4944) = v9[1];
    _InterlockedOr((volatile signed __int32 *)(a3 + 4), 0x20000u);
  }
  NtfsReleaseFcb(a1, a2);
}
