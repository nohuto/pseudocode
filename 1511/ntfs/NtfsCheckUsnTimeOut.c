/*
 * XREFs of NtfsCheckUsnTimeOut @ 0x1C0105D40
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

void __fastcall NtfsCheckUsnTimeOut(__int64 a1)
{
  __int64 v2; // rsi
  const GUID *v3; // rcx
  __int64 v4; // rcx
  __int64 v5; // rdi
  ULONG_PTR v6; // rax
  __int64 v7; // rcx
  const GUID *v8; // r8
  __int128 v9; // xmm0
  __int64 v10; // [rsp+28h] [rbp-E0h]
  _BYTE v11[8]; // [rsp+48h] [rbp-C0h] BYREF
  _BYTE v12[40]; // [rsp+50h] [rbp-B8h] BYREF
  const GUID *v13[3]; // [rsp+78h] [rbp-90h] BYREF
  _QWORD v14[3]; // [rsp+90h] [rbp-78h] BYREF
  _WORD v15[280]; // [rsp+A8h] [rbp-60h] BYREF

  memset(v12, 0, sizeof(v12));
  v2 = -600000000LL * (unsigned int)dword_1C0074304;
  v11[0] = 0;
  KeEnterCriticalRegion();
  NtfsInitializeLocalIrpContext(0LL, v15);
  if ( qword_1C0073F38 )
  {
    v3 = (const GUID *)&v13[1];
    *(_OWORD *)&v13[1] = *(_OWORD *)qword_1C0073F38;
  }
  else
  {
    v3 = 0LL;
  }
  v13[0] = v3;
  v5 = IoSetActivityIdThread(v3);
  if ( (Microsoft_Windows_NtfsEnableBits & 0x8000) != 0 )
    Template_pq(v4, &WORKITEM_START, v13[0], a1, 7);
  v6 = NtfsInitializeTopLevelIrp((__int64)v12, 1, 0);
  NtfsUpdateIrpContextWithTopLevel((__int64)v15, v6);
  ++dword_1C00742FC;
  NtfsForEachVcb((__int64)v15, 0LL, 0LL, (__int64)NtfsCheckUsnTimeOutWorker, (__int64)v11, 1, 0);
  if ( dword_1C00742FC >= (unsigned int)dword_1C0074300 )
    dword_1C00742FC = 0;
  NtfsCleanupIrpContext((__int64)v15, 1LL);
  v8 = v13[0];
  if ( v13[0] )
  {
    v9 = (__int128)*v13[0];
    qword_1C0073F00 = (__int64)&xmmword_1C0073F08;
    xmmword_1C0073F08 = v9;
  }
  else
  {
    qword_1C0073F00 = 0LL;
  }
  if ( v11[0] )
  {
    v14[1] = -1LL;
    v14[0] = 0LL;
    ExSetTimer(qword_1C0073EF8, v2, 0LL, v14);
    v8 = v13[0];
  }
  if ( (Microsoft_Windows_NtfsEnableBits & 0x8000) != 0 )
  {
    LODWORD(v10) = 7;
    Template_pq(v7, &WORKITEM_COMPLETE, v8, a1, v10);
  }
  IoClearActivityIdThread(v5);
  KeLeaveCriticalRegion();
}
