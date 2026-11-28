/*
 * XREFs of NtfsCheckpointAllVolumes @ 0x1C0113900
 * Callers:
 *     <none>
 * Callees:
 *     NtfsCleanupIrpContext @ 0x1C0009F90 (NtfsCleanupIrpContext.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000AA70 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000ADB0 (NtfsInitializeTopLevelIrp.c)
 *     NtfsInitializeLocalIrpContext @ 0x1C000B114 (NtfsInitializeLocalIrpContext.c)
 *     NtfsTelemetryGuard @ 0x1C00122D0 (NtfsTelemetryGuard.c)
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     Template_pq @ 0x1C0039A5C (Template_pq.c)
 *     NtfsForEachVcb @ 0x1C00B0AA4 (NtfsForEachVcb.c)
 *     FsLibCleanupPeriodicPerfData @ 0x1C0113C90 (FsLibCleanupPeriodicPerfData.c)
 *     FsLibPrepareToSendPerfData @ 0x1C0113DF4 (FsLibPrepareToSendPerfData.c)
 *     NtfsTelemetryDelayedBootEvents @ 0x1C0114010 (NtfsTelemetryDelayedBootEvents.c)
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
  __int64 v11; // r8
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
  _WORD v23[6]; // [rsp+98h] [rbp-70h] BYREF
  int v24; // [rsp+A4h] [rbp-64h]

  memset(v21, 0, sizeof(v21));
  v20[0] = 0;
  v2 = 0;
  if ( qword_1C007F160 )
  {
    v3 = (const GUID *)&v22[1];
    *(_OWORD *)&v22[1] = *(_OWORD *)qword_1C007F160;
  }
  else
  {
    v3 = 0LL;
  }
  v22[0] = v3;
  v5 = IoSetActivityIdThread(v3);
  if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
    Template_pq(v4, &WORKITEM_START, v22[0], a1, 1);
  _InterlockedExchange(&dword_1C007F110, 1);
  NtfsInitializeLocalIrpContext(0LL, v23);
  v6 = NtfsInitializeTopLevelIrp((__int64)v21, 1, 0);
  NtfsUpdateIrpContextWithTopLevel((__int64)v23, v6);
  v24 |= 0x200u;
  while ( 1 )
  {
    v7 = MEMORY[0xFFFFF78000000320];
    v8 = _InterlockedExchangeAdd64(&qword_1C007F580, 0LL);
    if ( !v8 || MEMORY[0xFFFFF78000000320] < v8 )
      break;
    if ( v8 == _InterlockedCompareExchange64(&qword_1C007F580, 0LL, v8) )
    {
      v24 |= 0x400u;
      v2 = 1;
      qword_1C007F588 = v8;
      break;
    }
  }
  v9 = MEMORY[0xFFFFF78000000014];
  if ( MEMORY[0xFFFFF78000000014] + 36000000000LL < qword_1C007F5C8
    || MEMORY[0xFFFFF78000000014] - qword_1C007F5C8 > (__int64)xmmword_1C007F5E8 )
  {
    byte_1C007F5E0 = 1;
  }
  if ( MEMORY[0xFFFFF78000000014] - qword_1C007F5D0 > *((__int64 *)&xmmword_1C007F5E8 + 1) )
    byte_1C007F5E1 = 1;
  FsLibPrepareToSendPerfData(qword_1C007F5C8, 0xFFFFF78000000320uLL);
  NtfsForEachVcb((__int64)v23, 0LL, 0LL, (__int64)NtfsCheckpointAllVolumesWorker, (__int64)v20, 1, 0);
  if ( byte_1C007F5E0 )
  {
    qword_1C007F5C8 = v9;
    qword_1C007F5D8 = v7;
    byte_1C007F5E0 = 0;
    if ( !byte_1C007F5E2 )
    {
      if ( NtfsTelemetryGuard(0x200u) )
        NtfsTelemetryDelayedBootEvents();
      byte_1C007F5E2 = 1;
      *(_QWORD *)&xmmword_1C007F5E8 = 864000000000LL;
    }
  }
  if ( byte_1C007F5E1 )
  {
    qword_1C007F5D0 = v9;
    byte_1C007F5E1 = 0;
  }
  FsLibCleanupPeriodicPerfData();
  v10 = _InterlockedExchangeAdd(&dword_1C007F110, 0);
  NtfsCleanupIrpContext((__int64)v23, 1LL, v11);
  if ( !v20[0] && (v10 & 6) == 0 || byte_1C007F154 )
    goto LABEL_29;
  if ( _InterlockedExchange(&dword_1C007F150, 0) != 1 )
  {
    if ( (v10 & 4) != 0 )
    {
      _InterlockedExchange(&dword_1C007F110, 5);
      v12 = v22[0];
      if ( v22[0] )
      {
        v17 = (__int128)*v22[0];
        goto LABEL_44;
      }
LABEL_45:
      v18 = 0LL;
      qword_1C007F160 = 0LL;
      goto LABEL_46;
    }
LABEL_29:
    _InterlockedExchange(&dword_1C007F110, 0);
    goto LABEL_23;
  }
  v13 = MEMORY[0xFFFFF78000000320];
  v14 = (v10 & 2) != 0 ? 0x1C9C380 : 0;
  qword_1C007F578 = v13 - (v14 - 50000000) / KeQueryTimeIncrement();
  _InterlockedExchange(&dword_1C007F110, 0);
  if ( v22[0] )
  {
    v15 = (__int128)*v22[0];
    qword_1C007F118 = (__int64)&xmmword_1C007F120;
    xmmword_1C007F120 = v15;
  }
  else
  {
    qword_1C007F118 = 0LL;
  }
  KeSetCoalescableTimer(&Timer, (LARGE_INTEGER)(v14 - 50000000), 0, (v10 & 2) != 0 ? 100 : 200, &::Dpc);
  if ( (v10 & 4) == 0 || (_InterlockedExchange(&dword_1C007F110, 5) & 1) != 0 )
    goto LABEL_23;
  if ( !v22[0] )
    goto LABEL_45;
  v17 = (__int128)*v22[0];
LABEL_44:
  v18 = (const GUID *)&xmmword_1C007F168;
  qword_1C007F160 = (__int64)&xmmword_1C007F168;
  xmmword_1C007F168 = v17;
LABEL_46:
  if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
  {
    LODWORD(Dpc) = 1;
    Template_pq((__int64)v12, &WORKITEM_QUEUE, v18, &stru_1C007F130, Dpc);
  }
  ExQueueWorkItem(&stru_1C007F130, CriticalWorkQueue);
LABEL_23:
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
  if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
  {
    LODWORD(Dpc) = 1;
    Template_pq((__int64)v12, &WORKITEM_COMPLETE, v22[0], a1, Dpc);
  }
  return IoClearActivityIdThread(v5);
}
