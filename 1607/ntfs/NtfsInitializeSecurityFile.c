/*
 * XREFs of NtfsInitializeSecurityFile @ 0x1C013988C
 * Callers:
 *     NtfsMountVolume @ 0x1C01231D4 (NtfsMountVolume.c)
 * Callees:
 *     NtfsAcquireExclusiveFcb @ 0x1C000E760 (NtfsAcquireExclusiveFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDeleteFcb @ 0x1C00C31A0 (NtfsDeleteFcb.c)
 *     NtfsCreateFcb @ 0x1C00C3830 (NtfsCreateFcb.c)
 *     NtfsInitializeSecurity @ 0x1C0139F64 (NtfsInitializeSecurity.c)
 */

void __fastcall NtfsInitializeSecurityFile(__int64 a1, __int64 a2)
{
  _QWORD *Fcb; // rsi
  __int64 v5; // [rsp+60h] [rbp+18h] BYREF
  PVOID v6; // [rsp+68h] [rbp+20h] BYREF

  v5 = 0x9000000000009LL;
  Fcb = NtfsCreateFcb(a1, a2, *(volatile signed __int32 **)(a2 + 6320), 0x9000000000009LL, 2, 0LL);
  v6 = Fcb;
  NtfsAcquireExclusiveFcb(a1, (__int64)Fcb, 0LL, 0);
  NtfsInitializeSecurity(a1);
  if ( (_QWORD *)Fcb[7] == Fcb + 7 )
  {
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 624));
    NtfsDeleteFcb(a1, &v6, &v5);
  }
}
