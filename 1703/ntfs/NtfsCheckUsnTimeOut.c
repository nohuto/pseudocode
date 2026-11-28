/*
 * XREFs of NtfsCheckUsnTimeOut @ 0x1C011B260
 * Callers:
 *     <none>
 * Callees:
 *     NtfsCleanupIrpContext @ 0x1C0009F90 (NtfsCleanupIrpContext.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000AA70 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000ADB0 (NtfsInitializeTopLevelIrp.c)
 *     NtfsInitializeLocalIrpContext @ 0x1C000B114 (NtfsInitializeLocalIrpContext.c)
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     Template_pq @ 0x1C0039A5C (Template_pq.c)
 *     NtfsForEachVcb @ 0x1C00B0AA4 (NtfsForEachVcb.c)
 */

void __fastcall NtfsCheckUsnTimeOut(__int64 a1)
{
  __int64 v2; // rsi
  const GUID *v3; // rcx
  __int64 v4; // rcx
  __int64 v5; // rdi
  ULONG_PTR v6; // rax
  __int64 v7; // r8
  __int64 v8; // rcx
  const GUID *v9; // r8
  __int128 v10; // xmm0
  __int64 v11; // [rsp+28h] [rbp-E0h]
  __int64 v12; // [rsp+30h] [rbp-D8h]
  _BYTE v13[8]; // [rsp+48h] [rbp-C0h] BYREF
  _BYTE v14[40]; // [rsp+50h] [rbp-B8h] BYREF
  const GUID *v15[3]; // [rsp+78h] [rbp-90h] BYREF
  _QWORD v16[3]; // [rsp+90h] [rbp-78h] BYREF
  _WORD v17[280]; // [rsp+A8h] [rbp-60h] BYREF

  memset(v14, 0, sizeof(v14));
  v2 = -600000000LL * (unsigned int)dword_1C007F5A4;
  v13[0] = 0;
  KeEnterCriticalRegion();
  NtfsInitializeLocalIrpContext(0LL, v17);
  if ( qword_1C007F1B8 )
  {
    v3 = (const GUID *)&v15[1];
    *(_OWORD *)&v15[1] = *(_OWORD *)qword_1C007F1B8;
  }
  else
  {
    v3 = 0LL;
  }
  v15[0] = v3;
  v5 = IoSetActivityIdThread(v3);
  if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
    Template_pq(v4, &WORKITEM_START, v15[0], a1, 7);
  v6 = NtfsInitializeTopLevelIrp((__int64)v14, 1, 0);
  NtfsUpdateIrpContextWithTopLevel((__int64)v17, v6);
  ++dword_1C007F59C;
  NtfsForEachVcb((__int64)v17, 0LL, 0LL, (__int64)NtfsCheckUsnTimeOutWorker, (__int64)v13, 1, 0);
  if ( dword_1C007F59C >= (unsigned int)dword_1C007F5A0 )
    dword_1C007F59C = 0;
  NtfsCleanupIrpContext((__int64)v17, 1LL, v7);
  v9 = v15[0];
  if ( v15[0] )
  {
    v10 = (__int128)*v15[0];
    qword_1C007F180 = (__int64)&xmmword_1C007F188;
    xmmword_1C007F188 = v10;
  }
  else
  {
    qword_1C007F180 = 0LL;
  }
  if ( v13[0] )
  {
    v16[1] = -1LL;
    v16[0] = 0LL;
    ExSetTimer(qword_1C007F178, v2, 0LL, v16, v11, v12);
    v9 = v15[0];
  }
  if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
  {
    LODWORD(v11) = 7;
    Template_pq(v8, &WORKITEM_COMPLETE, v9, a1, v11);
  }
  IoClearActivityIdThread(v5);
  KeLeaveCriticalRegion();
}
