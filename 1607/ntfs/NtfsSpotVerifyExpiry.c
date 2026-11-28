/*
 * XREFs of NtfsSpotVerifyExpiry @ 0x1C0189460
 * Callers:
 *     <none>
 * Callees:
 *     NtfsInitializeLocalIrpContext @ 0x1C000CB6C (NtfsInitializeLocalIrpContext.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000D180 (NtfsInitializeTopLevelIrp.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000D530 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsCleanupIrpContext @ 0x1C000DA30 (NtfsCleanupIrpContext.c)
 *     __security_check_cookie @ 0x1C00272A0 (__security_check_cookie.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     Template_pq @ 0x1C00360E8 (Template_pq.c)
 *     NtfsForEachVcb @ 0x1C00AAEF8 (NtfsForEachVcb.c)
 */

void NtfsSpotVerifyExpiry()
{
  const GUID *v0; // rcx
  __int64 v1; // rcx
  __int64 v2; // rbx
  __int64 v3; // r9
  ULONG_PTR v4; // rax
  __int64 v5; // rcx
  __int64 v6; // r9
  __int64 v7; // [rsp+20h] [rbp-E0h]
  __int64 v8; // [rsp+20h] [rbp-E0h]
  _BYTE v9[40]; // [rsp+40h] [rbp-C0h] BYREF
  const GUID *v10; // [rsp+68h] [rbp-98h]
  __int128 v11; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v12[560]; // [rsp+80h] [rbp-80h] BYREF

  memset(v9, 0, sizeof(v9));
  KeEnterCriticalRegion();
  if ( qword_1C0078CD0 )
  {
    v0 = (const GUID *)&v11;
    v11 = *(_OWORD *)qword_1C0078CD0;
  }
  else
  {
    v0 = 0LL;
  }
  v10 = v0;
  v2 = IoSetActivityIdThread(v0);
  if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
  {
    LODWORD(v7) = 19;
    Template_pq(v1, &WORKITEM_START, v10, v3, v7);
  }
  NtfsInitializeLocalIrpContext(0LL, (__int64)v12);
  v4 = NtfsInitializeTopLevelIrp((__int64)v9, 1, 0);
  NtfsUpdateIrpContextWithTopLevel((__int64)v12, v4);
  KeQueryUnbiasedInterruptTime();
  ExAcquireResourceExclusiveLite(&stru_1C0078B80, 1u);
  qword_1C0078C08 = 0LL;
  ExReleaseResourceLite(&stru_1C0078B80);
  NtfsForEachVcb((__int64)v12, 0LL, 0LL, (__int64)NtfsSpotVerifyExpiryWorker, 0LL, 1, 0);
  NtfsCleanupIrpContext((__int64)v12, 1LL);
  if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
  {
    LODWORD(v8) = 19;
    Template_pq(v5, &WORKITEM_COMPLETE, v10, v6, v8);
  }
  IoClearActivityIdThread(v2);
  KeLeaveCriticalRegion();
}
