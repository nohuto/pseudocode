/*
 * XREFs of NtfsCleanCheckpoint @ 0x1C01AD0E4
 * Callers:
 *     NtfsAcquireFileForCcFlush @ 0x1C00019B0 (NtfsAcquireFileForCcFlush.c)
 *     NtfsFilterCallbackAcquireForCreateSection @ 0x1C00A66A0 (NtfsFilterCallbackAcquireForCreateSection.c)
 *     NtfsReleaseScbFromLazyWrite @ 0x1C0101A20 (NtfsReleaseScbFromLazyWrite.c)
 * Callees:
 *     NtfsSetIrpContextVcb @ 0x1C0005C8C (NtfsSetIrpContextVcb.c)
 *     NtfsInitializeLocalIrpContext @ 0x1C000E720 (NtfsInitializeLocalIrpContext.c)
 *     NtfsFspDispatch @ 0x1C001D150 (NtfsFspDispatch.c)
 *     __security_check_cookie @ 0x1C0028B40 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 */

void __fastcall NtfsCleanCheckpoint(__int64 a1)
{
  __int64 v2; // rax
  LARGE_INTEGER StartContext; // [rsp+20h] [rbp-248h] BYREF
  int v4; // [rsp+2Ch] [rbp-23Ch]
  __int64 v5; // [rsp+60h] [rbp-208h]
  __int64 v6; // [rsp+C0h] [rbp-1A8h]

  NtfsInitializeLocalIrpContext(0LL, &StartContext);
  NtfsSetIrpContextVcb((__int64)&StartContext, a1);
  v2 = *(_QWORD *)(a1 + 1344);
  if ( !v2 )
    v2 = *(_QWORD *)(a1 + 832);
  v6 = v2;
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v5 + 536));
  *(_DWORD *)(v5 + 528) |= 1u;
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v5 + 536));
  v4 |= 0x100u;
  NtfsFspDispatch(&StartContext);
}
