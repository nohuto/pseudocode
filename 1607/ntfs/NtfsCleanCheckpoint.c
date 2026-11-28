/*
 * XREFs of NtfsCleanCheckpoint @ 0x1C01A9038
 * Callers:
 *     NtfsAcquireFileForCcFlush @ 0x1C0005870 (NtfsAcquireFileForCcFlush.c)
 *     NtfsFilterCallbackAcquireForCreateSection @ 0x1C00C5890 (NtfsFilterCallbackAcquireForCreateSection.c)
 *     NtfsReleaseScbFromLazyWrite @ 0x1C010B4F0 (NtfsReleaseScbFromLazyWrite.c)
 * Callees:
 *     NtfsSetIrpContextVcb @ 0x1C00059AC (NtfsSetIrpContextVcb.c)
 *     NtfsInitializeLocalIrpContext @ 0x1C000CB6C (NtfsInitializeLocalIrpContext.c)
 *     NtfsFspDispatch @ 0x1C001FC50 (NtfsFspDispatch.c)
 *     __security_check_cookie @ 0x1C00272A0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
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
  v2 = *(_QWORD *)(a1 + 1352);
  if ( !v2 )
    v2 = *(_QWORD *)(a1 + 840);
  v6 = v2;
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v5 + 544));
  *(_DWORD *)(v5 + 536) |= 1u;
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v5 + 544));
  v4 |= 0x100u;
  NtfsFspDispatch(&StartContext);
}
