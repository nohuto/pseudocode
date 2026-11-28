/*
 * XREFs of NtfsCleanCheckpoint @ 0x1C01DB268
 * Callers:
 *     NtfsAcquireFileForCcFlush @ 0x1C0007B80 (NtfsAcquireFileForCcFlush.c)
 *     NtfsFilterCallbackAcquireForCreateSection @ 0x1C00CEF40 (NtfsFilterCallbackAcquireForCreateSection.c)
 *     NtfsReleaseScbFromLazyWrite @ 0x1C013FD20 (NtfsReleaseScbFromLazyWrite.c)
 * Callees:
 *     NtfsSetIrpContextVcb @ 0x1C0007D9C (NtfsSetIrpContextVcb.c)
 *     NtfsInitializeLocalIrpContext @ 0x1C000B780 (NtfsInitializeLocalIrpContext.c)
 *     NtfsFspDispatch @ 0x1C0022D10 (NtfsFspDispatch.c)
 *     __security_check_cookie @ 0x1C002E180 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 */

void __fastcall NtfsCleanCheckpoint(__int64 a1)
{
  __int64 v2; // rax
  __int64 StartContext; // [rsp+20h] [rbp-248h] BYREF
  int v4; // [rsp+2Ch] [rbp-23Ch]
  __int64 v5; // [rsp+60h] [rbp-208h]
  __int64 v6; // [rsp+C0h] [rbp-1A8h]

  NtfsInitializeLocalIrpContext(0LL, (__int64)&StartContext);
  NtfsSetIrpContextVcb((__int64)&StartContext, a1);
  v2 = *(_QWORD *)(a1 + 1400);
  if ( !v2 )
    v2 = *(_QWORD *)(a1 + 888);
  v6 = v2;
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v5 + 544));
  *(_DWORD *)(v5 + 536) |= 1u;
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v5 + 544));
  v4 |= 0x100u;
  NtfsFspDispatch(&StartContext);
}
