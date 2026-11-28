/*
 * XREFs of NtfsCheckUsnTimeOut @ 0x1C0151F30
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

void __fastcall NtfsCheckUsnTimeOut(__int64 a1)
{
  __int64 v2; // rsi
  __int64 v3; // rdx
  const GUID *v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rdi
  ULONG_PTR v7; // rax
  __int64 v8; // rcx
  const GUID *v9; // r8
  __int128 v10; // xmm0
  __int64 v11; // [rsp+28h] [rbp-E0h]
  __int64 v12; // [rsp+30h] [rbp-D8h]
  _BYTE v13[8]; // [rsp+48h] [rbp-C0h] BYREF
  _BYTE v14[40]; // [rsp+50h] [rbp-B8h] BYREF
  const GUID *v15[3]; // [rsp+78h] [rbp-90h] BYREF
  _QWORD v16[3]; // [rsp+90h] [rbp-78h] BYREF
  _BYTE v17[560]; // [rsp+A8h] [rbp-60h] BYREF

  memset(v14, 0, sizeof(v14));
  v2 = -600000000LL * (unsigned int)dword_1C00845D4;
  v13[0] = 0;
  KeEnterCriticalRegion();
  NtfsInitializeLocalIrpContext(0LL, (__int64)v17);
  if ( qword_1C00841D8 )
  {
    v4 = (const GUID *)&v15[1];
    *(_OWORD *)&v15[1] = *(_OWORD *)qword_1C00841D8;
  }
  else
  {
    v4 = 0LL;
  }
  v15[0] = v4;
  v6 = IoSetActivityIdThread(v4, v3);
  if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
    McTemplateK0pq(v5, &WORKITEM_START, v15[0], a1, 7);
  v7 = NtfsInitializeTopLevelIrp((__int64)v14, 1, 0);
  NtfsUpdateIrpContextWithTopLevel((__int64)v17, v7);
  ++dword_1C00845CC;
  NtfsForEachVcb((__int64)v17, 0LL, 0LL, (__int64)NtfsCheckUsnTimeOutWorker, (__int64)v13, 1, 0);
  if ( dword_1C00845CC >= (unsigned int)dword_1C00845D0 )
    dword_1C00845CC = 0;
  NtfsCleanupIrpContext((__int64)v17, 1LL);
  v9 = v15[0];
  if ( v15[0] )
  {
    v10 = (__int128)*v15[0];
    qword_1C00841A0 = (__int64)&xmmword_1C00841A8;
    xmmword_1C00841A8 = v10;
  }
  else
  {
    qword_1C00841A0 = 0LL;
  }
  if ( v13[0] )
  {
    v16[1] = -1LL;
    v16[0] = 0LL;
    ExSetTimer(qword_1C0084198, v2, 0LL, v16, v11, v12);
    v9 = v15[0];
  }
  if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
  {
    LODWORD(v11) = 7;
    McTemplateK0pq(v8, &WORKITEM_COMPLETE, v9, a1, v11);
  }
  IoClearActivityIdThread(v6);
  KeLeaveCriticalRegion();
}
