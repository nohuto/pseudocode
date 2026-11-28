/*
 * XREFs of NtfsRepairWriteEventWithLimit @ 0x1C01EECF4
 * Callers:
 *     NtfsRepairItem @ 0x1C01EBF58 (NtfsRepairItem.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002EB40 (memmove.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     NtfsRepairGetVolumeId @ 0x1C01330CC (NtfsRepairGetVolumeId.c)
 *     NtfsRepairWriteEvent @ 0x1C01EEBFC (NtfsRepairWriteEvent.c)
 *     NtfsRepairWriteResumedEvent @ 0x1C01EF060 (NtfsRepairWriteResumedEvent.c)
 *     NtfsWriteEtwEvent @ 0x1C01F2B18 (NtfsWriteEtwEvent.c)
 */

__int64 __fastcall NtfsRepairWriteEventWithLimit(
        __int64 a1,
        const EVENT_DESCRIPTOR *a2,
        int *a3,
        const WCHAR *a4,
        int a5)
{
  __int64 v8; // rdi
  __int64 v9; // rdi
  __int64 v10; // rbx
  __int64 v11; // rdi
  int v12; // ecx
  unsigned int v13; // r8d
  unsigned int i; // edx
  int v15; // r9d
  __int64 v16; // rax
  _BYTE v18[4]; // [rsp+30h] [rbp-58h] BYREF
  unsigned int v19; // [rsp+34h] [rbp-54h]
  unsigned int v20; // [rsp+38h] [rbp-50h]
  unsigned int v21; // [rsp+3Ch] [rbp-4Ch]
  unsigned int v22; // [rsp+40h] [rbp-48h]
  __int64 v23; // [rsp+48h] [rbp-40h]
  unsigned __int16 v24; // [rsp+50h] [rbp-38h] BYREF
  PVOID P; // [rsp+58h] [rbp-30h]
  bool v26; // [rsp+90h] [rbp+8h]

  v26 = 0;
  v19 = 0;
  NtfsRepairGetVolumeId(a1, *(_QWORD *)(a1 + 64), 0, (__int64)&v24, v18);
  KeAcquireGuardedMutex(&NtfsRepairEventCounterMutex);
  if ( ++NtfsRepairTotalEventCount == 1 )
  {
    NtfsRepairFirstEventTime = MEMORY[0xFFFFF78000000320];
    NtfsRepairFirstEventTime *= KeQueryTimeIncrement();
    dword_1C0083748 = 1;
  }
  else
  {
    v8 = MEMORY[0xFFFFF78000000320];
    v9 = KeQueryTimeIncrement() * v8 - NtfsRepairFirstEventTime;
    v10 = v9 / 600000000;
    v23 = v9 / 600000000;
    v20 = v9 / 600000000;
    if ( v20 < 3 )
    {
      if ( (_DWORD)v10 )
      {
        memmove(
          &NtfsRepairEventCounters,
          (char *)&NtfsRepairEventCounters + 4 * (unsigned int)v10,
          12 - 4LL * (unsigned int)v10);
        memset((char *)&NtfsRepairEventCounters + 4 * (unsigned int)(3 - v10), 0, 4LL * (unsigned int)v10);
      }
    }
    else
    {
      NtfsRepairEventCounters = 0LL;
      dword_1C0083748 = 0;
    }
    v23 = 600000000 * v10;
    NtfsRepairFirstEventTime += 600000000 * v10;
    v11 = v9 % 600000000;
    ++dword_1C0083748;
    v12 = 0;
    v20 = 0;
    v13 = 0;
    v21 = 0;
    for ( i = 0; ; ++i )
    {
      v22 = i;
      if ( i >= 3 )
        break;
      v15 = *((_DWORD *)&NtfsRepairEventCounters + i);
      if ( v15 > 0 )
      {
        v13 += v15;
        v21 = v13;
        v20 = ++v12;
      }
    }
    if ( v13 > 0xA )
    {
      if ( v12 == 1 )
      {
        v26 = 1;
        goto LABEL_17;
      }
      v20 = v12 - 1;
      v23 = 600000000LL * (unsigned int)(v12 - 1);
      v26 = 600000000LL * v13 / (v23 + v11) > 10;
    }
  }
  if ( !v26 )
  {
LABEL_20:
    if ( NtfsRepairBlockedEventCount )
    {
      v19 = NtfsRepairWriteResumedEvent();
      NtfsRepairBlockedEventCount = 0;
      memset(NtfsRepairBlockedEventVerbCount, 0, 0x50uLL);
    }
    goto LABEL_22;
  }
LABEL_17:
  if ( !NtfsRepairBlockedEventCount )
  {
    v19 = NtfsWriteEtwEvent(&NTFS_ETW_REPAIR_EVENT_SUSPENDED, 0, 0LL);
    goto LABEL_22;
  }
  if ( !v26 )
    goto LABEL_20;
LABEL_22:
  if ( v26 )
  {
    ++NtfsRepairBlockedEventCount;
    v16 = *a3;
    if ( (unsigned int)v16 <= 0x13 )
      ++NtfsRepairBlockedEventVerbCount[v16];
    _InterlockedIncrement((_DWORD *)&xmmword_1C0083840 + 3);
  }
  else
  {
    v19 = NtfsRepairWriteEvent(&v24, a2, (__int64)a3, a4, a5);
  }
  KeReleaseGuardedMutex(&NtfsRepairEventCounterMutex);
  if ( v18[0] )
    ExFreePoolWithTag(P, 0);
  if ( (_BYTE)NtfsStatusDebugFlags && v19 )
    NtfsStatusTraceAndDebugInternal(0LL, v19, 3029674LL);
  return v19;
}
