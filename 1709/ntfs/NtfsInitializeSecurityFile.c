/*
 * XREFs of NtfsInitializeSecurityFile @ 0x1C01166CC
 * Callers:
 *     NtfsMountVolume @ 0x1C0136E58 (NtfsMountVolume.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDeleteFcb @ 0x1C00C4AB0 (NtfsDeleteFcb.c)
 *     NtfsCreateFcb @ 0x1C00C5A90 (NtfsCreateFcb.c)
 *     NtfsInitializeSecurity @ 0x1C0116D20 (NtfsInitializeSecurity.c)
 */

void __fastcall NtfsInitializeSecurityFile(__int64 a1, __int64 a2)
{
  __int64 Fcb; // rdi
  __int64 v4; // [rsp+48h] [rbp+10h] BYREF

  v4 = 0x9000000000009LL;
  Fcb = NtfsCreateFcb(a1, a2, *(volatile signed __int32 **)(a2 + 6304), 0x9000000000009LL, 66, 0LL);
  v4 = Fcb;
  NtfsInitializeSecurity(a1);
  if ( *(_QWORD *)(Fcb + 56) == Fcb + 56 )
    NtfsDeleteFcb(a1, &v4, 0LL);
}
