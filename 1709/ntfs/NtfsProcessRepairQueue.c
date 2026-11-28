/*
 * XREFs of NtfsProcessRepairQueue @ 0x1C00486C0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsSetCancelRoutine @ 0x1C0009848 (NtfsSetCancelRoutine.c)
 *     __security_check_cookie @ 0x1C002E180 (__security_check_cookie.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     McTemplateK0pq @ 0x1C003D800 (McTemplateK0pq.c)
 *     NtfsFreeRepairItem @ 0x1C004771C (NtfsFreeRepairItem.c)
 *     NtfsRepairItem @ 0x1C01EBF58 (NtfsRepairItem.c)
 *     NtfsRepairWriteResumedEvent @ 0x1C01EF060 (NtfsRepairWriteResumedEvent.c)
 */

void __fastcall NtfsProcessRepairQueue(char *StartContext)
{
  bool v2; // zf
  __int64 v3; // rdx
  KIRQL v4; // bp
  int v5; // eax
  __int64 *v6; // rdi
  int v7; // esi
  __int128 *v8; // rax
  const GUID *v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // r15
  __int64 v12; // rcx
  __int64 *v13; // rcx
  __int64 **v14; // rax
  __int64 v15; // rcx
  int v16; // eax
  PMESSAGE_RESOURCE_ENTRY *MessageResourceEntry; // [rsp+20h] [rbp-68h]
  LARGE_INTEGER Timeout; // [rsp+30h] [rbp-58h] BYREF
  PMESSAGE_RESOURCE_ENTRY v19; // [rsp+38h] [rbp-50h] BYREF
  const GUID *v20; // [rsp+40h] [rbp-48h]
  __int128 v21; // [rsp+48h] [rbp-40h] BYREF

  KeEnterCriticalRegion();
  v2 = NtfsResourceFileLoaded == 0;
  *((_QWORD *)StartContext + 696) = KeGetCurrentThread();
  if ( v2 && RtlFindMessage(DriverObject->DriverStart, 0xBu, 0, 0x61B0u, &v19) >= 0 )
    NtfsResourceFileLoaded = 1;
  KeAcquireGuardedMutex(&NtfsRepairEventCounterMutex);
  ++NtfsRepairThreadCount;
  KeReleaseGuardedMutex(&NtfsRepairEventCounterMutex);
  while ( 1 )
  {
    v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)StartContext + 697);
    if ( *((_DWORD *)StartContext + 1400) )
      goto LABEL_13;
    *((_DWORD *)StartContext + 1401) |= 0x800u;
    Timeout.QuadPart = -600000000LL;
    KeClearEvent((PRKEVENT)(StartContext + 5608));
    if ( _InterlockedCompareExchange((volatile signed __int32 *)StartContext + 1408, 0, 0) )
      KeSetEvent((PRKEVENT)StartContext + 235, 0, 0);
    if ( _InterlockedCompareExchange((volatile signed __int32 *)StartContext + 1416, 0, 0) )
      KeSetEvent((PRKEVENT)(StartContext + 5672), 0, 0);
    do
    {
      KeReleaseSpinLock((PKSPIN_LOCK)StartContext + 697, v4);
      KeWaitForSingleObject(StartContext + 5608, Executive, 0, 0, &Timeout);
      v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)StartContext + 697);
      v5 = *((_DWORD *)StartContext + 1401);
    }
    while ( (v5 & 4) != 0 );
    if ( !*((_DWORD *)StartContext + 1400) )
      break;
    *((_DWORD *)StartContext + 1401) = v5 & 0xFFFFF7FF;
LABEL_13:
    v6 = (__int64 *)*((_QWORD *)StartContext + 698);
    v7 = 0;
    v8 = (__int128 *)v6[22];
    if ( v8 )
    {
      v9 = (const GUID *)&v21;
      v21 = *v8;
    }
    else
    {
      v9 = 0LL;
    }
    v20 = v9;
    v11 = IoSetActivityIdThread(v9, v3);
    if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
    {
      LODWORD(MessageResourceEntry) = 8;
      McTemplateK0pq(v10, &WORKITEM_START, v20, v6, MessageResourceEntry);
    }
    while ( 1 )
    {
      v12 = v6[6];
      if ( !v12 || NtfsSetCancelRoutine(v12, 0LL, 0LL, 0) )
        break;
      _InterlockedIncrement((volatile signed __int32 *)&xmmword_1C0083830);
      if ( *((_DWORD *)StartContext + 1400) <= (unsigned int)++v7 )
      {
        KeReleaseSpinLock((PKSPIN_LOCK)StartContext + 697, v4);
        KeWaitForSingleObject(StartContext + 5608, Executive, 0, 0, 0LL);
        goto LABEL_33;
      }
      v6 = (__int64 *)*v6;
    }
    v13 = (__int64 *)*v6;
    if ( *(__int64 **)(*v6 + 8) != v6 || (v14 = (__int64 **)v6[1], *v14 != v6) )
      __fastfail(3u);
    *v14 = v13;
    v13[1] = (__int64)v14;
    --*((_DWORD *)StartContext + 1400);
    KeReleaseSpinLock((PKSPIN_LOCK)StartContext + 697, v4);
    if ( v7 != -1 )
    {
      NtfsRepairItem(StartContext, v6);
      v16 = *((_DWORD *)v6 + 4);
      if ( (v16 & 1) != 0 )
      {
        KeSetEvent((PRKEVENT)v6 + 1, 0, 0);
      }
      else if ( (v16 & 2) == 0
             || (KeSetEvent((PRKEVENT)v6 + 1, 0, 0),
                 !_InterlockedCompareExchange((volatile signed __int32 *)v6 + 5, 0, 1)) )
      {
        NtfsFreeRepairItem(v6);
      }
      if ( !_InterlockedCompareExchange((volatile signed __int32 *)StartContext + 1408, 0, 0) )
        KeSetEvent((PRKEVENT)StartContext + 235, 0, 0);
    }
LABEL_33:
    if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
    {
      LODWORD(MessageResourceEntry) = 8;
      McTemplateK0pq(v15, &WORKITEM_COMPLETE, v20, v6, MessageResourceEntry);
    }
    IoClearActivityIdThread(v11);
  }
  *((_DWORD *)StartContext + 1401) = v5 & 0xFFFFF7FE;
  if ( _InterlockedCompareExchange((volatile signed __int32 *)StartContext + 1408, 0, 0) )
    KeSetEvent((PRKEVENT)StartContext + 235, 0, 0);
  if ( _InterlockedCompareExchange((volatile signed __int32 *)StartContext + 1416, 0, 0) )
    KeSetEvent((PRKEVENT)(StartContext + 5672), 0, 0);
  *((_QWORD *)StartContext + 696) = 0LL;
  _InterlockedAdd((volatile signed __int32 *)StartContext + 63, 0xFFFFFFFF);
  KeReleaseSpinLock((PKSPIN_LOCK)StartContext + 697, v4);
  KeAcquireGuardedMutex(&NtfsRepairEventCounterMutex);
  if ( !--NtfsRepairThreadCount )
  {
    if ( NtfsRepairBlockedEventCount )
    {
      NtfsRepairWriteResumedEvent();
      NtfsRepairBlockedEventCount = 0;
      memset(&NtfsRepairBlockedEventVerbCount, 0, 0x50uLL);
    }
    NtfsRepairTotalEventCount = 0;
    NtfsRepairEventCounters = -1LL;
    dword_1C0083748 = -1;
  }
  KeReleaseGuardedMutex(&NtfsRepairEventCounterMutex);
  KeLeaveCriticalRegion();
}
