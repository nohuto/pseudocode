/*
 * XREFs of NtfsInitializeObjectIdIndex @ 0x1C01112F4
 * Callers:
 *     NtfsInitializeObjectIdFile @ 0x1C010E6B0 (NtfsInitializeObjectIdFile.c)
 * Callees:
 *     NtfsAcquireExclusiveFcb @ 0x1C000CE00 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcb @ 0x1C000E4D0 (NtfsReleaseFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsGetObjectIdInternal @ 0x1C00EC8A0 (NtfsGetObjectIdInternal.c)
 *     NtOfsCreateIndex @ 0x1C0111BE4 (NtOfsCreateIndex.c)
 */

void __fastcall NtfsInitializeObjectIdIndex(__int64 a1, __int64 a2, __int64 a3)
{
  int v6; // [rsp+20h] [rbp-88h]
  int v7; // [rsp+38h] [rbp-70h]
  int v8; // [rsp+50h] [rbp-58h] BYREF
  const wchar_t *v9; // [rsp+58h] [rbp-50h]
  _OWORD v10[4]; // [rsp+60h] [rbp-48h] BYREF

  v8 = 393220;
  v9 = L"$O";
  NtfsAcquireExclusiveFcb(a1, a2, 0LL, 0);
  if ( (int)NtOfsCreateIndex(a1, a2, (int)&v8, v6, 19, (__int64)NtOfsCollateUlongs, v7, a3 + 160) >= 0
    && (int)NtfsGetObjectIdInternal(a1, *(_QWORD *)(*(_QWORD *)(a3 + 184) + 168LL), 0, v10) >= 0 )
  {
    *(_OWORD *)(a3 + 4888) = v10[0];
    *(_DWORD *)(a3 + 4) |= 0x20000u;
  }
  NtfsReleaseFcb(a1, a2);
}
