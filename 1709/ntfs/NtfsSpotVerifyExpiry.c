/*
 * XREFs of NtfsSpotVerifyExpiry @ 0x1C01BAF60
 * Callers:
 *     <none>
 * Callees:
 *     NtfsInitializeLocalIrpContext @ 0x1C000B780 (NtfsInitializeLocalIrpContext.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000BAE0 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000BE30 (NtfsInitializeTopLevelIrp.c)
 *     NtfsCleanupIrpContext @ 0x1C000C1D0 (NtfsCleanupIrpContext.c)
 *     __security_check_cookie @ 0x1C002E180 (__security_check_cookie.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     McTemplateK0pq @ 0x1C003D800 (McTemplateK0pq.c)
 *     NtfsForEachVcb @ 0x1C00B36C0 (NtfsForEachVcb.c)
 */

void __fastcall NtfsSpotVerifyExpiry(__int64 a1)
{
  __int64 v2; // rdx
  const GUID *v3; // rcx
  __int64 v4; // rcx
  __int64 v5; // rdi
  ULONG_PTR v6; // rax
  __int64 v7; // rcx
  __int64 v8; // [rsp+20h] [rbp-E0h]
  _BYTE v9[40]; // [rsp+40h] [rbp-C0h] BYREF
  const GUID *v10; // [rsp+68h] [rbp-98h]
  __int128 v11; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v12[560]; // [rsp+80h] [rbp-80h] BYREF

  memset(v9, 0, sizeof(v9));
  KeEnterCriticalRegion();
  if ( qword_1C0084050 )
  {
    v3 = (const GUID *)&v11;
    v11 = *(_OWORD *)qword_1C0084050;
  }
  else
  {
    v3 = 0LL;
  }
  v10 = v3;
  v5 = IoSetActivityIdThread(v3, v2);
  if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
    McTemplateK0pq(v4, &WORKITEM_START, v10, a1, 19);
  NtfsInitializeLocalIrpContext(0LL, (__int64)v12);
  v6 = NtfsInitializeTopLevelIrp((__int64)v9, 1, 0);
  NtfsUpdateIrpContextWithTopLevel((__int64)v12, v6);
  KeQueryUnbiasedInterruptTime();
  ExAcquireResourceExclusiveLite(&stru_1C0083F00, 1u);
  qword_1C0083F88 = 0LL;
  ExReleaseResourceLite(&stru_1C0083F00);
  NtfsForEachVcb((__int64)v12, 0LL, 0LL, (__int64)NtfsSpotVerifyExpiryWorker, 0LL, 1, 0);
  NtfsCleanupIrpContext((__int64)v12, 1LL);
  if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
  {
    LODWORD(v8) = 19;
    McTemplateK0pq(v7, &WORKITEM_COMPLETE, v10, a1, v8);
  }
  IoClearActivityIdThread(v5);
  KeLeaveCriticalRegion();
}
