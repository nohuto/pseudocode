/*
 * XREFs of UdpEndpointProcessNotificationChannelSetup @ 0x1C0136894
 * Callers:
 *     UdpNotificationChannelEndpointWorkQueueRoutine @ 0x1C0136D70 (UdpNotificationChannelEndpointWorkQueueRoutine.c)
 * Callees:
 *     RtlAcquireWriteLock @ 0x1C000345C (RtlAcquireWriteLock.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     EvaluateCurrentState @ 0x1C011D040 (EvaluateCurrentState.c)
 *     UdpEndpointProcessNotificationChannelTeardown @ 0x1C01369B4 (UdpEndpointProcessNotificationChannelTeardown.c)
 */

void __fastcall UdpEndpointProcessNotificationChannelSetup(__int64 a1, __int64 a2)
{
  char v4; // bp
  int v5; // esi
  unsigned int ProcessId; // eax
  struct _KEVENT *v7; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-68h] BYREF
  _QWORD v9[8]; // [rsp+40h] [rbp-48h] BYREF

  memset(v9, 0, sizeof(v9));
  v4 = 0;
  if ( *(_QWORD *)(a1 + 136) )
  {
    v5 = -1073741269;
  }
  else
  {
    ProcessId = (unsigned int)PsGetProcessId(*(PEPROCESS *)(a1 + 40));
    v9[1] = a1;
    LODWORD(v9[3]) = ProcessId;
    v9[6] = a2;
    v9[4] = UdpNcmCallbacks;
    v9[2] = a2 + 16;
    BYTE2(v9[7]) = 0;
    v5 = NetioNcmTlObjectRequest(v9, 0LL);
    if ( v5 >= 0 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(a1 + 16));
      RtlAcquireWriteLock(a1, &LockHandle);
      *(_QWORD *)(a1 + 136) = v9[0];
      if ( (*(_DWORD *)(a1 + 20) & 4) == 0 )
      {
        v4 = 1;
        *(_BYTE *)(a2 + 32) = 1;
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      if ( v4 )
        UdpEndpointProcessNotificationChannelTeardown(a1);
    }
  }
  v7 = *(struct _KEVENT **)(a2 + 40);
  if ( v7 )
    KeSetEvent(v7, 0, 0);
  if ( v5 < 0 )
  {
    if ( EvaluateCurrentState((unsigned int **)&g_Feature_956978488_63511632_FeatureDescriptorDetails) )
      ExFreePoolWithTag((PVOID)a2, 0);
    else
      FsbFree(a2);
  }
}
