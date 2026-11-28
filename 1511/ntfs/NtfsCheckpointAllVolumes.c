/*
 * XREFs of NtfsCheckpointAllVolumes @ 0x1C0092F90
 * Callers:
 *     <none>
 * Callees:
 *     NtfsTelemetryGuard @ 0x1C0001E8C (NtfsTelemetryGuard.c)
 *     NtfsCleanupIrpContext @ 0x1C000D590 (NtfsCleanupIrpContext.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000E090 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000E3D0 (NtfsInitializeTopLevelIrp.c)
 *     NtfsInitializeLocalIrpContext @ 0x1C000E720 (NtfsInitializeLocalIrpContext.c)
 *     __security_check_cookie @ 0x1C0028B40 (__security_check_cookie.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     Template_pq @ 0x1C00381AC (Template_pq.c)
 *     NtfsTelemetryCleanupPeriodicPerfData @ 0x1C00932EC (NtfsTelemetryCleanupPeriodicPerfData.c)
 *     NtfsTelemetryPrepareToSendPerfData @ 0x1C00933CC (NtfsTelemetryPrepareToSendPerfData.c)
 *     NtfsTelemetryDelayedBootEvents @ 0x1C0093500 (NtfsTelemetryDelayedBootEvents.c)
 *     NtfsForEachVcb @ 0x1C00A6E3C (NtfsForEachVcb.c)
 */

__int64 __fastcall NtfsCheckpointAllVolumes(__int64 a1)
{
  char v2; // r15
  const GUID *v3; // rcx
  __int64 v4; // rcx
  __int64 v5; // r13
  ULONG_PTR v6; // rax
  __int64 v7; // rdi
  signed __int64 v8; // rcx
  __int64 v9; // rbx
  char v10; // di
  const GUID *v11; // rcx
  LARGE_INTEGER v12; // rsi
  ULONG v13; // r14d
  __int64 v14; // rbx
  __int128 v15; // xmm0
  __int128 v17; // xmm0
  const GUID *v18; // r8
  PKDPC Dpc; // [rsp+28h] [rbp-E0h]
  _BYTE v20[8]; // [rsp+48h] [rbp-C0h] BYREF
  _BYTE v21[40]; // [rsp+50h] [rbp-B8h] BYREF
  const GUID *v22[4]; // [rsp+78h] [rbp-90h] BYREF
  _WORD v23[6]; // [rsp+98h] [rbp-70h] BYREF
  int v24; // [rsp+A4h] [rbp-64h]

  memset(v21, 0, sizeof(v21));
  v2 = 0;
  v20[0] = 0;
  if ( qword_1C0073EE0 )
  {
    v3 = (const GUID *)&v22[1];
    *(_OWORD *)&v22[1] = *(_OWORD *)qword_1C0073EE0;
  }
  else
  {
    v3 = 0LL;
  }
  v22[0] = v3;
  v5 = IoSetActivityIdThread(v3);
  if ( (Microsoft_Windows_NtfsEnableBits & 0x8000) != 0 )
    Template_pq(v4, &WORKITEM_START, v22[0], a1, 1);
  _InterlockedExchange(&dword_1C0073E90, 1);
  NtfsInitializeLocalIrpContext(0LL, v23);
  v6 = NtfsInitializeTopLevelIrp((__int64)v21, 1, 0);
  NtfsUpdateIrpContextWithTopLevel((__int64)v23, v6);
  v24 |= 0x200u;
  while ( 1 )
  {
    v7 = MEMORY[0xFFFFF78000000320];
    v8 = _InterlockedExchangeAdd64(&qword_1C00742E0, 0LL);
    if ( !v8 || MEMORY[0xFFFFF78000000320] < v8 )
      break;
    if ( v8 == _InterlockedCompareExchange64(&qword_1C00742E0, 0LL, v8) )
    {
      v24 |= 0x400u;
      v2 = 1;
      qword_1C00742E8 = v8;
      break;
    }
  }
  v9 = MEMORY[0xFFFFF78000000014];
  if ( MEMORY[0xFFFFF78000000014] + 36000000000LL < qword_1C0074328
    || MEMORY[0xFFFFF78000000014] - qword_1C0074328 > (__int64)xmmword_1C0074340 )
  {
    byte_1C0074338 = 1;
  }
  NtfsTelemetryPrepareToSendPerfData(qword_1C0074328, 0xFFFFF78000000320uLL);
  NtfsForEachVcb((unsigned int)v23, 0, 0, (unsigned int)NtfsCheckpointAllVolumesWorker, (__int64)v20, 1, 0);
  if ( byte_1C0074338 )
  {
    qword_1C0074328 = v9;
    qword_1C0074330 = v7;
    byte_1C0074338 = 0;
    if ( !byte_1C0074339 )
    {
      if ( NtfsTelemetryGuard(0x200u) )
        NtfsTelemetryDelayedBootEvents();
      byte_1C0074339 = 1;
      *(_QWORD *)&xmmword_1C0074340 = 864000000000LL;
    }
  }
  NtfsTelemetryCleanupPeriodicPerfData();
  v10 = _InterlockedExchangeAdd(&dword_1C0073E90, 0);
  NtfsCleanupIrpContext((__int64)v23, 1LL);
  if ( !v20[0] && (v10 & 6) == 0 || byte_1C0073ED4 )
    goto LABEL_27;
  if ( _InterlockedExchange(&dword_1C0073ED0, 0) != 1 )
  {
    if ( (v10 & 4) != 0 )
    {
      _InterlockedExchange(&dword_1C0073E90, 5);
      v11 = v22[0];
      if ( v22[0] )
      {
        v17 = (__int128)*v22[0];
        goto LABEL_43;
      }
LABEL_44:
      v18 = 0LL;
      qword_1C0073EE0 = 0LL;
      goto LABEL_45;
    }
LABEL_27:
    _InterlockedExchange(&dword_1C0073E90, 0);
    goto LABEL_21;
  }
  if ( (v10 & 2) != 0 )
  {
    v12.QuadPart = -20000000LL;
    v13 = 100;
  }
  else
  {
    v12.QuadPart = -50000000LL;
    v13 = 200;
  }
  v14 = MEMORY[0xFFFFF78000000320];
  qword_1C00742D8 = v14 - v12.QuadPart / KeQueryTimeIncrement();
  _InterlockedExchange(&dword_1C0073E90, 0);
  if ( v22[0] )
  {
    v15 = (__int128)*v22[0];
    qword_1C0073E98 = (__int64)&xmmword_1C0073EA0;
    xmmword_1C0073EA0 = v15;
  }
  else
  {
    qword_1C0073E98 = 0LL;
  }
  KeSetCoalescableTimer(&Timer, v12, 0, v13, &::Dpc);
  if ( (v10 & 4) == 0 || (_InterlockedExchange(&dword_1C0073E90, 5) & 1) != 0 )
    goto LABEL_21;
  if ( !v22[0] )
    goto LABEL_44;
  v17 = (__int128)*v22[0];
LABEL_43:
  v18 = (const GUID *)&xmmword_1C0073EE8;
  qword_1C0073EE0 = (__int64)&xmmword_1C0073EE8;
  xmmword_1C0073EE8 = v17;
LABEL_45:
  if ( (Microsoft_Windows_NtfsEnableBits & 0x8000) != 0 )
  {
    LODWORD(Dpc) = 1;
    Template_pq((__int64)v11, &WORKITEM_QUEUE, v18, &stru_1C0073EB0, Dpc);
  }
  ExQueueWorkItem(&stru_1C0073EB0, CriticalWorkQueue);
LABEL_21:
  if ( v2 )
  {
    KeSetEvent(&NtfsEncryptionPendingEvent, 0, 0);
    if ( NtfsMcbCleanupDelayed )
    {
      if ( !NtfsMcbCleanupInProgress )
      {
        KeAcquireGuardedMutex(&NtfsMcbMutex);
        if ( NtfsMcbCleanupDelayed && !NtfsMcbCleanupInProgress )
        {
          NtfsMcbCleanupInProgress = 1;
          ExQueueWorkItem(&NtfsMcbWorkItem, CriticalWorkQueue);
        }
        KeReleaseGuardedMutex(&NtfsMcbMutex);
      }
    }
  }
  if ( (Microsoft_Windows_NtfsEnableBits & 0x8000) != 0 )
  {
    LODWORD(Dpc) = 1;
    Template_pq((__int64)v11, &WORKITEM_COMPLETE, v22[0], a1, Dpc);
  }
  return IoClearActivityIdThread(v5);
}
