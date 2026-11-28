/*
 * XREFs of NtfsProcessRepairQueue @ 0x1C00422F0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsSetCancelRoutine @ 0x1C0015848 (NtfsSetCancelRoutine.c)
 *     __security_check_cookie @ 0x1C0028B40 (__security_check_cookie.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     Template_pq @ 0x1C00381AC (Template_pq.c)
 *     NtfsFreeRepairItem @ 0x1C00413C0 (NtfsFreeRepairItem.c)
 *     NtfsRepairItem @ 0x1C01BE8E4 (NtfsRepairItem.c)
 *     NtfsRepairWriteResumedEvent @ 0x1C01C1944 (NtfsRepairWriteResumedEvent.c)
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
  __int64 v9; // r15
  __int64 v10; // rcx
  __int64 *v11; // rcx
  __int64 **v12; // rax
  __int64 v13; // rcx
  int v14; // eax
  PMESSAGE_RESOURCE_ENTRY *MessageResourceEntry; // [rsp+20h] [rbp-68h]
  LARGE_INTEGER Timeout; // [rsp+30h] [rbp-58h] BYREF
  PMESSAGE_RESOURCE_ENTRY v17; // [rsp+38h] [rbp-50h] BYREF
  const GUID *v18; // [rsp+40h] [rbp-48h]
  __int128 v19; // [rsp+48h] [rbp-40h] BYREF

  KeEnterCriticalRegion();
  v2 = NtfsResourceFileLoaded == 0;
  *((_QWORD *)StartContext + 697) = KeGetCurrentThread();
  if ( v2 && RtlFindMessage(DriverObject->DriverStart, 0xBu, 0, 0x61B0u, &v17) >= 0 )
    NtfsResourceFileLoaded = 1;
  KeAcquireGuardedMutex(&NtfsRepairEventCounterMutex);
  ++NtfsRepairThreadCount;
  KeReleaseGuardedMutex(&NtfsRepairEventCounterMutex);
  while ( 1 )
  {
    v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)StartContext + 698);
    if ( *((_DWORD *)StartContext + 1402) )
      goto LABEL_13;
    *((_DWORD *)StartContext + 1403) |= 0x800u;
    Timeout.QuadPart = -600000000LL;
    KeClearEvent((PRKEVENT)StartContext + 234);
    if ( _InterlockedCompareExchange((volatile signed __int32 *)StartContext + 1410, 0, 0) )
      KeSetEvent((PRKEVENT)(StartContext + 5648), 0, 0);
    if ( _InterlockedCompareExchange((volatile signed __int32 *)StartContext + 1418, 0, 0) )
      KeSetEvent((PRKEVENT)(StartContext + 5680), 0, 0);
    do
    {
      KeReleaseSpinLock((PKSPIN_LOCK)StartContext + 698, v3);
      KeWaitForSingleObject(StartContext + 5616, Executive, 0, 0, &Timeout);
      v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)StartContext + 698);
    }
    while ( (*((_DWORD *)StartContext + 1403) & 4) != 0 );
    if ( !*((_DWORD *)StartContext + 1402) )
      break;
    *((_DWORD *)StartContext + 1403) &= ~0x800u;
LABEL_13:
    v4 = (__int64 *)*((_QWORD *)StartContext + 699);
    v5 = 0;
    v6 = (__int128 *)v4[22];
    if ( v6 )
    {
      v7 = (const GUID *)&v19;
      v19 = *v6;
    }
    else
    {
      v7 = 0LL;
    }
    v18 = v7;
    v9 = IoSetActivityIdThread(v7);
    if ( (Microsoft_Windows_NtfsEnableBits & 0x8000) != 0 )
    {
      LODWORD(MessageResourceEntry) = 8;
      Template_pq(v8, &WORKITEM_START, v18, v4, MessageResourceEntry);
    }
    while ( 1 )
    {
      v10 = v4[6];
      if ( !v10 || NtfsSetCancelRoutine(v10, 0LL, 0LL, 0) )
        break;
      _InterlockedIncrement((volatile signed __int32 *)&xmmword_1C0073550);
      if ( *((_DWORD *)StartContext + 1402) <= (unsigned int)++v5 )
      {
        KeReleaseSpinLock((PKSPIN_LOCK)StartContext + 698, v3);
        KeWaitForSingleObject(StartContext + 5616, Executive, 0, 0, 0LL);
        goto LABEL_33;
      }
      v4 = (__int64 *)*v4;
    }
    v11 = (__int64 *)*v4;
    v12 = (__int64 **)v4[1];
    if ( *(__int64 **)(*v4 + 8) != v4 || *v12 != v4 )
      __fastfail(3u);
    *v12 = v11;
    v11[1] = (__int64)v12;
    --*((_DWORD *)StartContext + 1402);
    KeReleaseSpinLock((PKSPIN_LOCK)StartContext + 698, v3);
    if ( v5 != -1 )
    {
      NtfsRepairItem(StartContext, v4);
      v14 = *((_DWORD *)v4 + 4);
      if ( (v14 & 1) != 0 )
      {
        KeSetEvent((PRKEVENT)v4 + 1, 0, 0);
      }
      else if ( (v14 & 2) == 0
             || (KeSetEvent((PRKEVENT)v4 + 1, 0, 0),
                 !_InterlockedCompareExchange((volatile signed __int32 *)v4 + 5, 0, 1)) )
      {
        NtfsFreeRepairItem(v4);
      }
      if ( !_InterlockedCompareExchange((volatile signed __int32 *)StartContext + 1410, 0, 0) )
        KeSetEvent((PRKEVENT)(StartContext + 5648), 0, 0);
    }
LABEL_33:
    if ( (Microsoft_Windows_NtfsEnableBits & 0x8000) != 0 )
    {
      LODWORD(MessageResourceEntry) = 8;
      Template_pq(v13, &WORKITEM_COMPLETE, v18, v4, MessageResourceEntry);
    }
    IoClearActivityIdThread(v9);
  }
  *((_DWORD *)StartContext + 1403) &= 0xFFFFF7FE;
  if ( _InterlockedCompareExchange((volatile signed __int32 *)StartContext + 1410, 0, 0) )
    KeSetEvent((PRKEVENT)(StartContext + 5648), 0, 0);
  if ( _InterlockedCompareExchange((volatile signed __int32 *)StartContext + 1418, 0, 0) )
    KeSetEvent((PRKEVENT)(StartContext + 5680), 0, 0);
  *((_QWORD *)StartContext + 697) = 0LL;
  _InterlockedAdd((volatile signed __int32 *)StartContext + 61, 0xFFFFFFFF);
  KeReleaseSpinLock((PKSPIN_LOCK)StartContext + 698, v3);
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
    dword_1C0073468 = -1;
  }
  KeReleaseGuardedMutex(&NtfsRepairEventCounterMutex);
  KeLeaveCriticalRegion();
}
