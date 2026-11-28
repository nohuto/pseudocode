/*
 * XREFs of IppPhysicalInterfaceRequestSetTimeout @ 0x1C0048BFC
 * Callers:
 *     IppTimeout @ 0x1C0048270 (IppTimeout.c)
 * Callees:
 *     IppDereferencePhysicalInterfaceRequest @ 0x1C0179848 (IppDereferencePhysicalInterfaceRequest.c)
 *     IppPhysicalInterfaceNotificationTimeoutRoutine @ 0x1C0179B70 (IppPhysicalInterfaceNotificationTimeoutRoutine.c)
 *     IppPhysicalInterfaceRequestNotification @ 0x1C0179C6C (IppPhysicalInterfaceRequestNotification.c)
 *     IppRemovePhysicalInterfaceRequest @ 0x1C0179F78 (IppRemovePhysicalInterfaceRequest.c)
 */

void __fastcall IppPhysicalInterfaceRequestSetTimeout(__int64 a1, unsigned int a2)
{
  __int64 v3; // rbx
  KSPIN_LOCK *v4; // rdi
  __int64 v5; // rsi
  int v6; // ebp
  __int64 NextExpiredTimerWheelEntry; // rax
  int v8; // r9d
  __int64 v9; // rdi
  int v10; // eax
  __int64 v11; // rax
  char v12; // [rsp+60h] [rbp+8h] BYREF

  v3 = a1;
  if ( _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 20688), 1, 1) == 1 )
  {
    v4 = (KSPIN_LOCK *)(a1 + 20680);
    v5 = 0LL;
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 20680));
    if ( (unsigned __int8)RtlIsTimerWheelSuspended(*(_QWORD *)(v3 + 20672)) )
    {
      KeReleaseSpinLockFromDpcLevel(v4);
    }
    else
    {
      v6 = 0;
      RtlUpdateCurrentTimerWheelTick(*(_QWORD *)(v3 + 20672), a2);
      NextExpiredTimerWheelEntry = RtlGetNextExpiredTimerWheelEntry(*(_QWORD *)(v3 + 20672));
      if ( NextExpiredTimerWheelEntry )
      {
        v5 = NextExpiredTimerWheelEntry - 32;
        _InterlockedAdd((volatile signed __int32 *)(NextExpiredTimerWheelEntry - 32 + 8), 1u);
      }
      KeReleaseSpinLockFromDpcLevel(v4);
      while ( v5 )
      {
        v9 = v5;
        v5 = 0LL;
        ++v6;
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v3 + 20664));
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v9);
        v10 = *(_DWORD *)(v9 + 64);
        if ( (v10 & 5) == 0 )
        {
          v3 = *(_QWORD *)(v9 + 56);
          *(_DWORD *)(v9 + 64) = v10 | 1;
          *(_DWORD *)(v9 + 360) = 258;
          if ( (unsigned int)IppPhysicalInterfaceRequestNotification(v9, v3) )
          {
            _InterlockedAdd((volatile signed __int32 *)(v3 + 20692), 1u);
          }
          else
          {
            *(_DWORD *)(v9 + 64) |= 6u;
            IppRemovePhysicalInterfaceRequest(v9);
            IppDereferencePhysicalInterfaceRequest(v9);
          }
        }
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v3 + 20680));
        RtlCleanupTimerWheelEntry(*(_QWORD *)(v3 + 20672), v9 + 32, &v12);
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v9);
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v3 + 20664));
        v11 = RtlGetNextExpiredTimerWheelEntry(*(_QWORD *)(v3 + 20672));
        if ( v11 )
        {
          v5 = v11 - 32;
          _InterlockedAdd((volatile signed __int32 *)(v11 - 32 + 8), 1u);
        }
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v3 + 20680));
        IppDereferencePhysicalInterfaceRequest(v9);
      }
      if ( _InterlockedCompareExchange((volatile signed __int32 *)(v3 + 20692), 0, 0) )
      {
        LOBYTE(v8) = *(_BYTE *)(v3 + 20696);
        IppPhysicalInterfaceNotificationTimeoutRoutine(
          v3 + 20664,
          v3 + 20552,
          v3 + 20692,
          v8,
          (PRKEVENT)(v3 + 20704),
          v3 + 20692);
      }
      if ( v6 )
      {
        *(_DWORD *)(v3 + 20964) += v6;
        IppTimerProtocolTimersProcessed += v6;
      }
    }
  }
}
