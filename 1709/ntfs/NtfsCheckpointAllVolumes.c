/*
 * XREFs of NtfsCheckpointAllVolumes @ 0x1C0140BA0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsTelemetryGuard @ 0x1C0007D48 (NtfsTelemetryGuard.c)
 *     NtfsInitializeLocalIrpContext @ 0x1C000B780 (NtfsInitializeLocalIrpContext.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000BAE0 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000BE30 (NtfsInitializeTopLevelIrp.c)
 *     NtfsCleanupIrpContext @ 0x1C000C1D0 (NtfsCleanupIrpContext.c)
 *     __security_check_cookie @ 0x1C002E180 (__security_check_cookie.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     McTemplateK0pq @ 0x1C003D800 (McTemplateK0pq.c)
 *     NtfsForEachVcb @ 0x1C00B36C0 (NtfsForEachVcb.c)
 *     FsLibCleanupPeriodicPerfData @ 0x1C0140F54 (FsLibCleanupPeriodicPerfData.c)
 *     FsLibPrepareToSendPerfData @ 0x1C0141088 (FsLibPrepareToSendPerfData.c)
 *     NtfsTelemetryDelayedBootEvents @ 0x1C01412AC (NtfsTelemetryDelayedBootEvents.c)
 */

__int64 __fastcall NtfsCheckpointAllVolumes(__int64 a1)
{
  __int64 v2; // rdx
  char v3; // r15
  const GUID *v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // r13
  ULONG_PTR v7; // rax
  __int64 v8; // rdi
  signed __int64 v9; // rcx
  __int64 v10; // rbx
  char v11; // di
  const GUID *v12; // rcx
  __int64 v13; // rbx
  __int64 v14; // rsi
  __int128 v15; // xmm0
  __int128 v17; // xmm0
  const GUID *v18; // r8
  PKDPC Dpc; // [rsp+28h] [rbp-E0h]
  _BYTE v20[8]; // [rsp+48h] [rbp-C0h] BYREF
  _BYTE v21[40]; // [rsp+50h] [rbp-B8h] BYREF
  const GUID *v22[4]; // [rsp+78h] [rbp-90h] BYREF
  _BYTE v23[12]; // [rsp+98h] [rbp-70h] BYREF
  int v24; // [rsp+A4h] [rbp-64h]

  memset(v21, 0, sizeof(v21));
  v20[0] = 0;
  v3 = 0;
  if ( qword_1C0084180 )
  {
    v4 = (const GUID *)&v22[1];
    *(_OWORD *)&v22[1] = *(_OWORD *)qword_1C0084180;
  }
  else
  {
    v4 = 0LL;
  }
  v22[0] = v4;
  v6 = IoSetActivityIdThread(v4, v2);
  if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
    McTemplateK0pq(v5, &WORKITEM_START, v22[0], a1, 1);
  _InterlockedExchange(&dword_1C0084130, 1);
  NtfsInitializeLocalIrpContext(0LL, (__int64)v23);
  v7 = NtfsInitializeTopLevelIrp((__int64)v21, 1, 0);
  NtfsUpdateIrpContextWithTopLevel((__int64)v23, v7);
  v24 |= 0x200u;
  while ( 1 )
  {
    v8 = MEMORY[0xFFFFF78000000320];
    v9 = _InterlockedExchangeAdd64(&qword_1C00845B0, 0LL);
    if ( !v9 || MEMORY[0xFFFFF78000000320] < v9 )
      break;
    if ( v9 == _InterlockedCompareExchange64(&qword_1C00845B0, 0LL, v9) )
    {
      v24 |= 0x400u;
      v3 = 1;
      qword_1C00845B8 = v9;
      break;
    }
  }
  v10 = MEMORY[0xFFFFF78000000014];
  if ( MEMORY[0xFFFFF78000000014] + 36000000000LL < qword_1C0084608
    || MEMORY[0xFFFFF78000000014] - qword_1C0084608 > (__int64)xmmword_1C0084628 )
  {
    byte_1C0084620 = 1;
  }
  if ( MEMORY[0xFFFFF78000000014] - qword_1C0084610 > *((__int64 *)&xmmword_1C0084628 + 1) )
    byte_1C0084621 = 1;
  FsLibPrepareToSendPerfData(qword_1C0084608, 0xFFFFF78000000320uLL);
  NtfsForEachVcb((__int64)v23, 0LL, 0LL, (__int64)NtfsCheckpointAllVolumesWorker, (__int64)v20, 1, 0);
  if ( byte_1C0084620 )
  {
    qword_1C0084608 = v10;
    qword_1C0084618 = v8;
    byte_1C0084620 = 0;
    if ( !byte_1C0084622 )
    {
      if ( NtfsTelemetryGuard(0x200u) )
        NtfsTelemetryDelayedBootEvents();
      byte_1C0084622 = 1;
      *(_QWORD *)&xmmword_1C0084628 = 864000000000LL;
    }
  }
  if ( byte_1C0084621 )
  {
    qword_1C0084610 = v10;
    byte_1C0084621 = 0;
  }
  FsLibCleanupPeriodicPerfData();
  v11 = _InterlockedExchangeAdd(&dword_1C0084130, 0);
  NtfsCleanupIrpContext((__int64)v23, 1LL);
  if ( !v20[0] && (v11 & 6) == 0 || byte_1C0084174 )
    goto LABEL_25;
  if ( _InterlockedExchange(&dword_1C0084170, 0) != 1 )
  {
    if ( (v11 & 4) != 0 )
    {
      _InterlockedExchange(&dword_1C0084130, 5);
      v12 = v22[0];
      if ( v22[0] )
      {
        v17 = (__int128)*v22[0];
        goto LABEL_45;
      }
LABEL_46:
      v18 = 0LL;
      qword_1C0084180 = 0LL;
      goto LABEL_47;
    }
LABEL_25:
    _InterlockedExchange(&dword_1C0084130, 0);
    goto LABEL_26;
  }
  v13 = MEMORY[0xFFFFF78000000320];
  v14 = (v11 & 2) != 0 ? 0x1C9C380 : 0;
  qword_1C00845A8 = v13 - (v14 - 50000000) / KeQueryTimeIncrement();
  _InterlockedExchange(&dword_1C0084130, 0);
  if ( v22[0] )
  {
    v15 = (__int128)*v22[0];
    qword_1C0084138 = (__int64)&xmmword_1C0084140;
    xmmword_1C0084140 = v15;
  }
  else
  {
    qword_1C0084138 = 0LL;
  }
  KeSetCoalescableTimer(&Timer, (LARGE_INTEGER)(v14 - 50000000), 0, (v11 & 2) != 0 ? 100 : 200, &::Dpc);
  if ( (v11 & 4) == 0 || (_InterlockedExchange(&dword_1C0084130, 5) & 1) != 0 )
    goto LABEL_26;
  if ( !v22[0] )
    goto LABEL_46;
  v17 = (__int128)*v22[0];
LABEL_45:
  v18 = (const GUID *)&xmmword_1C0084188;
  qword_1C0084180 = (__int64)&xmmword_1C0084188;
  xmmword_1C0084188 = v17;
LABEL_47:
  if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
  {
    LODWORD(Dpc) = 1;
    McTemplateK0pq((__int64)v12, &WORKITEM_QUEUE, v18, &stru_1C0084150, Dpc);
  }
  ExQueueWorkItem(&stru_1C0084150, CriticalWorkQueue);
LABEL_26:
  if ( v3 )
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
  if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
  {
    LODWORD(Dpc) = 1;
    McTemplateK0pq((__int64)v12, &WORKITEM_COMPLETE, v22[0], a1, Dpc);
  }
  return IoClearActivityIdThread(v6);
}
