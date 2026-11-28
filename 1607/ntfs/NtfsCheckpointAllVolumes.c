/*
 * XREFs of NtfsCheckpointAllVolumes @ 0x1C0111230
 * Callers:
 *     <none>
 * Callees:
 *     NtfsTelemetryGuard @ 0x1C000612C (NtfsTelemetryGuard.c)
 *     NtfsInitializeLocalIrpContext @ 0x1C000CB6C (NtfsInitializeLocalIrpContext.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000D180 (NtfsInitializeTopLevelIrp.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000D530 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsCleanupIrpContext @ 0x1C000DA30 (NtfsCleanupIrpContext.c)
 *     _TlgKeywordOn @ 0x1C001CEB0 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1C0025D2C (_TlgWrite.c)
 *     __security_check_cookie @ 0x1C00272A0 (__security_check_cookie.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     Template_pq @ 0x1C00360E8 (Template_pq.c)
 *     NtfsForEachVcb @ 0x1C00AAEF8 (NtfsForEachVcb.c)
 *     FsLibPrepareToSendPerfData @ 0x1C01115B8 (FsLibPrepareToSendPerfData.c)
 *     FsLibCleanupPeriodicPerfData @ 0x1C01117BC (FsLibCleanupPeriodicPerfData.c)
 */

__int64 NtfsCheckpointAllVolumes()
{
  char v0; // r12
  const GUID *v1; // rcx
  __int64 v2; // rcx
  __int64 v3; // r9
  __int64 v4; // r13
  ULONG_PTR v5; // rax
  __int64 v6; // rdi
  signed __int64 v7; // rcx
  __int64 v8; // rbx
  char v9; // di
  __int64 v10; // rcx
  __int64 v11; // r9
  LARGE_INTEGER v12; // r14
  ULONG v13; // r15d
  __int64 v14; // rbx
  __int128 v15; // xmm0
  const GUID *v17; // r8
  const GUID *v18; // r9
  __int128 v19; // xmm0
  const GUID *v20; // r8
  PKDPC Dpc; // [rsp+28h] [rbp-E0h]
  PKDPC Dpca; // [rsp+28h] [rbp-E0h]
  char v23; // [rsp+48h] [rbp-C0h] BYREF
  _WORD v24[3]; // [rsp+49h] [rbp-BFh] BYREF
  __int64 v25; // [rsp+50h] [rbp-B8h] BYREF
  _BYTE v26[40]; // [rsp+58h] [rbp-B0h] BYREF
  const GUID *v27; // [rsp+80h] [rbp-88h]
  __int128 v28; // [rsp+88h] [rbp-80h] BYREF
  _BYTE v29[12]; // [rsp+98h] [rbp-70h] BYREF
  int v30; // [rsp+A4h] [rbp-64h]
  _BYTE pData[32]; // [rsp+2C8h] [rbp+1C0h] BYREF
  _WORD *v32; // [rsp+2E8h] [rbp+1E0h]
  __int64 v33; // [rsp+2F0h] [rbp+1E8h]
  __int64 *v34; // [rsp+2F8h] [rbp+1F0h]
  __int64 v35; // [rsp+300h] [rbp+1F8h]
  char *v36; // [rsp+308h] [rbp+200h]
  __int64 v37; // [rsp+310h] [rbp+208h]

  memset(v26, 0, sizeof(v26));
  v23 = 0;
  v0 = 0;
  if ( qword_1C0078E00 )
  {
    v1 = (const GUID *)&v28;
    v28 = *(_OWORD *)qword_1C0078E00;
  }
  else
  {
    v1 = 0LL;
  }
  v27 = v1;
  v4 = IoSetActivityIdThread(v1);
  if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
  {
    LODWORD(Dpc) = 1;
    Template_pq(v2, &WORKITEM_START, v27, v3, (__int64)Dpc);
  }
  _InterlockedExchange(&dword_1C0078DB0, 1);
  NtfsInitializeLocalIrpContext(0LL, (__int64)v29);
  v5 = NtfsInitializeTopLevelIrp((__int64)v26, 1, 0);
  NtfsUpdateIrpContextWithTopLevel((__int64)v29, v5);
  v30 |= 0x200u;
  while ( 1 )
  {
    v6 = MEMORY[0xFFFFF78000000320];
    v7 = _InterlockedExchangeAdd64(&qword_1C0079220, 0LL);
    if ( !v7 || MEMORY[0xFFFFF78000000320] < v7 )
      break;
    if ( v7 == _InterlockedCompareExchange64(&qword_1C0079220, 0LL, v7) )
    {
      v30 |= 0x400u;
      v0 = 1;
      qword_1C0079228 = v7;
      break;
    }
  }
  v8 = MEMORY[0xFFFFF78000000014];
  if ( MEMORY[0xFFFFF78000000014] + 36000000000LL < qword_1C0079268
    || MEMORY[0xFFFFF78000000014] - qword_1C0079268 > (__int64)xmmword_1C0079288 )
  {
    byte_1C0079280 = 1;
  }
  if ( MEMORY[0xFFFFF78000000014] - qword_1C0079270 > *((__int64 *)&xmmword_1C0079288 + 1) )
    byte_1C0079281 = 1;
  FsLibPrepareToSendPerfData(qword_1C0079268, 0xFFFFF78000000320uLL);
  NtfsForEachVcb((__int64)v29, 0LL, 0LL, (__int64)NtfsCheckpointAllVolumesWorker, (__int64)&v23, 1, 0);
  if ( byte_1C0079280 )
  {
    qword_1C0079268 = v8;
    qword_1C0079278 = v6;
    byte_1C0079280 = 0;
    if ( !byte_1C0079282 )
    {
      if ( NtfsTelemetryGuard(0x200u)
        && byte_1C00794C2
        && dword_1C0078020 > 5u
        && TlgKeywordOn((TraceLoggingHProvider)&dword_1C0078020, 0x200000000000uLL) )
      {
        v24[0] = word_1C00794C0;
        v25 = qword_1C00794B8;
        v32 = v24;
        v34 = &v25;
        v36 = (char *)v24 + 1;
        v33 = 1LL;
        v35 = 8LL;
        v37 = 1LL;
        TlgWrite((TraceLoggingHProvider)&dword_1C0078020, &unk_1C0058375, v17, v18, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      byte_1C0079282 = 1;
      *(_QWORD *)&xmmword_1C0079288 = 864000000000LL;
    }
  }
  if ( byte_1C0079281 )
  {
    qword_1C0079270 = v8;
    byte_1C0079281 = 0;
  }
  FsLibCleanupPeriodicPerfData();
  v9 = _InterlockedExchangeAdd(&dword_1C0078DB0, 0);
  NtfsCleanupIrpContext((__int64)v29, 1LL);
  if ( !v23 && (v9 & 6) == 0 || byte_1C0078DF4 )
    goto LABEL_31;
  if ( _InterlockedExchange(&dword_1C0078DF0, 0) == 1 )
  {
    if ( (v9 & 2) != 0 )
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
    qword_1C0079218 = v14 - v12.QuadPart / KeQueryTimeIncrement();
    _InterlockedExchange(&dword_1C0078DB0, 0);
    if ( v27 )
    {
      v15 = (__int128)*v27;
      qword_1C0078DB8 = (__int64)&xmmword_1C0078DC0;
      xmmword_1C0078DC0 = v15;
    }
    else
    {
      qword_1C0078DB8 = 0LL;
    }
    KeSetCoalescableTimer(&Timer, v12, 0, v13, &::Dpc);
    if ( (v9 & 4) == 0 || (_InterlockedExchange(&dword_1C0078DB0, 5) & 1) != 0 )
      goto LABEL_25;
    goto LABEL_48;
  }
  if ( (v9 & 4) == 0 )
  {
LABEL_31:
    _InterlockedExchange(&dword_1C0078DB0, 0);
    goto LABEL_25;
  }
  _InterlockedExchange(&dword_1C0078DB0, 5);
LABEL_48:
  if ( v27 )
  {
    v19 = (__int128)*v27;
    v20 = (const GUID *)&xmmword_1C0078E08;
    qword_1C0078E00 = (__int64)&xmmword_1C0078E08;
    xmmword_1C0078E08 = v19;
  }
  else
  {
    v20 = 0LL;
    qword_1C0078E00 = 0LL;
  }
  if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
  {
    LODWORD(Dpca) = 1;
    Template_pq(v10, &WORKITEM_QUEUE, v20, v11, (__int64)Dpca);
  }
  ExQueueWorkItem(&stru_1C0078DD0, CriticalWorkQueue);
LABEL_25:
  if ( v0 )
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
    LODWORD(Dpca) = 1;
    Template_pq(v10, &WORKITEM_COMPLETE, v27, v11, (__int64)Dpca);
  }
  return IoClearActivityIdThread(v4);
}
