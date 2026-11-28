/*
 * XREFs of NtfsProcessRepairQueue @ 0x1C0042230
 * Callers:
 *     <none>
 * Callees:
 *     NtfsSetCancelRoutine @ 0x1C000690C (NtfsSetCancelRoutine.c)
 *     __security_check_cookie @ 0x1C00272A0 (__security_check_cookie.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     Template_pq @ 0x1C00360E8 (Template_pq.c)
 *     NtfsFreeRepairItem @ 0x1C0041310 (NtfsFreeRepairItem.c)
 *     NtfsRepairItem @ 0x1C01BCF48 (NtfsRepairItem.c)
 *     NtfsRepairWriteResumedEvent @ 0x1C01C02D8 (NtfsRepairWriteResumedEvent.c)
 */

void __fastcall NtfsProcessRepairQueue(char *StartContext)
{
  bool v2; // zf
  KIRQL v3; // bp
  __int64 *v4; // rdi
  int v5; // esi
  __int128 *v6; // rax
  const GUID *v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // r9
  __int64 v10; // r15
  __int64 v11; // rcx
  __int64 *v12; // rcx
  __int64 **v13; // rax
  __int64 v14; // rcx
  __int64 v15; // r9
  int v16; // eax
  PMESSAGE_RESOURCE_ENTRY *MessageResourceEntry; // [rsp+20h] [rbp-68h]
  LARGE_INTEGER Timeout; // [rsp+30h] [rbp-58h] BYREF
  PMESSAGE_RESOURCE_ENTRY v19; // [rsp+38h] [rbp-50h] BYREF
  const GUID *v20; // [rsp+40h] [rbp-48h]
  __int128 v21; // [rsp+48h] [rbp-40h] BYREF

  KeEnterCriticalRegion();
  v2 = NtfsResourceFileLoaded == 0;
  *((_QWORD *)StartContext + 698) = KeGetCurrentThread();
  if ( v2 && RtlFindMessage(DriverObject->DriverStart, 0xBu, 0, 0x61B0u, &v19) >= 0 )
    NtfsResourceFileLoaded = 1;
  KeAcquireGuardedMutex(&NtfsRepairEventCounterMutex);
  ++NtfsRepairThreadCount;
  KeReleaseGuardedMutex(&NtfsRepairEventCounterMutex);
  while ( 1 )
  {
    v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)StartContext + 699);
    if ( *((_DWORD *)StartContext + 1404) )
      goto LABEL_13;
    *((_DWORD *)StartContext + 1405) |= 0x800u;
    Timeout.QuadPart = -600000000LL;
    KeClearEvent((PRKEVENT)(StartContext + 5624));
    if ( _InterlockedCompareExchange((volatile signed __int32 *)StartContext + 1412, 0, 0) )
      KeSetEvent((PRKEVENT)(StartContext + 5656), 0, 0);
    if ( _InterlockedCompareExchange((volatile signed __int32 *)StartContext + 1420, 0, 0) )
      KeSetEvent((PRKEVENT)StartContext + 237, 0, 0);
    do
    {
      KeReleaseSpinLock((PKSPIN_LOCK)StartContext + 699, v3);
      KeWaitForSingleObject(StartContext + 5624, Executive, 0, 0, &Timeout);
      v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)StartContext + 699);
    }
    while ( (*((_DWORD *)StartContext + 1405) & 4) != 0 );
    if ( !*((_DWORD *)StartContext + 1404) )
      break;
    *((_DWORD *)StartContext + 1405) &= ~0x800u;
LABEL_13:
    v4 = (__int64 *)*((_QWORD *)StartContext + 700);
    v5 = 0;
    v6 = (__int128 *)v4[22];
    if ( v6 )
    {
      v7 = (const GUID *)&v21;
      v21 = *v6;
    }
    else
    {
      v7 = 0LL;
    }
    v20 = v7;
    v10 = IoSetActivityIdThread(v7);
    if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
    {
      LODWORD(MessageResourceEntry) = 8;
      Template_pq(v8, &WORKITEM_START, v20, v9, (__int64)MessageResourceEntry);
    }
    while ( 1 )
    {
      v11 = v4[6];
      if ( !v11 || NtfsSetCancelRoutine(v11, 0LL, 0LL, 0) )
        break;
      _InterlockedIncrement((volatile signed __int32 *)&xmmword_1C00787B0);
      if ( *((_DWORD *)StartContext + 1404) <= (unsigned int)++v5 )
      {
        KeReleaseSpinLock((PKSPIN_LOCK)StartContext + 699, v3);
        KeWaitForSingleObject(StartContext + 5624, Executive, 0, 0, 0LL);
        goto LABEL_33;
      }
      v4 = (__int64 *)*v4;
    }
    v12 = (__int64 *)*v4;
    v13 = (__int64 **)v4[1];
    if ( *(__int64 **)(*v4 + 8) != v4 || *v13 != v4 )
      __fastfail(3u);
    *v13 = v12;
    v12[1] = (__int64)v13;
    --*((_DWORD *)StartContext + 1404);
    KeReleaseSpinLock((PKSPIN_LOCK)StartContext + 699, v3);
    if ( v5 != -1 )
    {
      NtfsRepairItem(StartContext, v4);
      v16 = *((_DWORD *)v4 + 4);
      if ( (v16 & 1) != 0 )
      {
        KeSetEvent((PRKEVENT)v4 + 1, 0, 0);
      }
      else if ( (v16 & 2) == 0
             || (KeSetEvent((PRKEVENT)v4 + 1, 0, 0),
                 !_InterlockedCompareExchange((volatile signed __int32 *)v4 + 5, 0, 1)) )
      {
        NtfsFreeRepairItem(v4);
      }
      if ( !_InterlockedCompareExchange((volatile signed __int32 *)StartContext + 1412, 0, 0) )
        KeSetEvent((PRKEVENT)(StartContext + 5656), 0, 0);
    }
LABEL_33:
    if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
    {
      LODWORD(MessageResourceEntry) = 8;
      Template_pq(v14, &WORKITEM_COMPLETE, v20, v15, (__int64)MessageResourceEntry);
    }
    IoClearActivityIdThread(v10);
  }
  *((_DWORD *)StartContext + 1405) &= 0xFFFFF7FE;
  if ( _InterlockedCompareExchange((volatile signed __int32 *)StartContext + 1412, 0, 0) )
    KeSetEvent((PRKEVENT)(StartContext + 5656), 0, 0);
  if ( _InterlockedCompareExchange((volatile signed __int32 *)StartContext + 1420, 0, 0) )
    KeSetEvent((PRKEVENT)StartContext + 237, 0, 0);
  *((_QWORD *)StartContext + 698) = 0LL;
  _InterlockedAdd((volatile signed __int32 *)StartContext + 63, 0xFFFFFFFF);
  KeReleaseSpinLock((PKSPIN_LOCK)StartContext + 699, v3);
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
    dword_1C00786C8 = -1;
  }
  KeReleaseGuardedMutex(&NtfsRepairEventCounterMutex);
  KeLeaveCriticalRegion();
}
