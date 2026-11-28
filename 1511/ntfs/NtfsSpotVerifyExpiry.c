/*
 * XREFs of NtfsSpotVerifyExpiry @ 0x1C0191E00
 * Callers:
 *     <none>
 * Callees:
 *     NtfsCleanupIrpContext @ 0x1C000D590 (NtfsCleanupIrpContext.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000E090 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000E3D0 (NtfsInitializeTopLevelIrp.c)
 *     NtfsInitializeLocalIrpContext @ 0x1C000E720 (NtfsInitializeLocalIrpContext.c)
 *     __security_check_cookie @ 0x1C0028B40 (__security_check_cookie.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     Template_pq @ 0x1C00381AC (Template_pq.c)
 *     NtfsForEachVcb @ 0x1C00A6E3C (NtfsForEachVcb.c)
 */

void __fastcall NtfsSpotVerifyExpiry(__int64 a1)
{
  const GUID *v2; // rcx
  __int64 v3; // rcx
  __int64 v4; // rdi
  ULONG_PTR v5; // rax
  __int64 v6; // rcx
  __int64 v7; // [rsp+20h] [rbp-E0h]
  _BYTE v8[40]; // [rsp+40h] [rbp-C0h] BYREF
  const GUID *v9; // [rsp+68h] [rbp-98h]
  __int128 v10; // [rsp+70h] [rbp-90h] BYREF
  _WORD v11[280]; // [rsp+80h] [rbp-80h] BYREF

  memset(v8, 0, sizeof(v8));
  KeEnterCriticalRegion();
  if ( qword_1C0073DB0 )
  {
    v2 = (const GUID *)&v10;
    v10 = *(_OWORD *)qword_1C0073DB0;
  }
  else
  {
    v2 = 0LL;
  }
  v9 = v2;
  v4 = IoSetActivityIdThread(v2);
  if ( (Microsoft_Windows_NtfsEnableBits & 0x8000) != 0 )
    Template_pq(v3, &WORKITEM_START, v9, a1, 19);
  NtfsInitializeLocalIrpContext(0LL, v11);
  v5 = NtfsInitializeTopLevelIrp((__int64)v8, 1, 0);
  NtfsUpdateIrpContextWithTopLevel((__int64)v11, v5);
  KeQueryUnbiasedInterruptTime();
  ExAcquireResourceExclusiveLite(&stru_1C0073C60, 1u);
  qword_1C0073CE8 = 0LL;
  ExReleaseResourceLite(&stru_1C0073C60);
  NtfsForEachVcb((__int64)v11, 0LL, 0LL, (__int64)NtfsSpotVerifyExpiryWorker, 0LL, 1, 0);
  NtfsCleanupIrpContext((__int64)v11, 1LL);
  if ( (Microsoft_Windows_NtfsEnableBits & 0x8000) != 0 )
  {
    LODWORD(v7) = 19;
    Template_pq(v6, &WORKITEM_COMPLETE, v9, a1, v7);
  }
  IoClearActivityIdThread(v4);
  KeLeaveCriticalRegion();
}
