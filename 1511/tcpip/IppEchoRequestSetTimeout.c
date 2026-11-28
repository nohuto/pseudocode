/*
 * XREFs of IppEchoRequestSetTimeout @ 0x1C002C994
 * Callers:
 *     IppTimeout @ 0x1C002BFA0 (IppTimeout.c)
 * Callees:
 *     IppDereferenceEchoRequest @ 0x1C0081458 (IppDereferenceEchoRequest.c)
 *     IppNotifyEchoRequestChange @ 0x1C00814AC (IppNotifyEchoRequestChange.c)
 *     IppRemoveEchoRequest @ 0x1C0081590 (IppRemoveEchoRequest.c)
 *     IppNotificationTimeoutRoutine @ 0x1C0167CEC (IppNotificationTimeoutRoutine.c)
 */

void __fastcall IppEchoRequestSetTimeout(__int64 a1, unsigned int a2)
{
  KSPIN_LOCK *v4; // r14
  __int64 v5; // rsi
  int v6; // ebp
  __int64 NextExpiredTimerWheelEntry; // rax
  int v8; // r9d
  __int64 v9; // rdi
  __int64 v10; // rax
  char v11; // [rsp+60h] [rbp+8h] BYREF

  if ( _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 17760), 1, 1) == 1 )
  {
    v4 = (KSPIN_LOCK *)(a1 + 17752);
    v5 = 0LL;
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 17752));
    if ( (unsigned __int8)RtlIsTimerWheelSuspended(*(_QWORD *)(a1 + 17744)) )
    {
      KeReleaseSpinLockFromDpcLevel(v4);
    }
    else
    {
      v6 = 0;
      RtlUpdateCurrentTimerWheelTick(*(_QWORD *)(a1 + 17744), a2);
      NextExpiredTimerWheelEntry = RtlGetNextExpiredTimerWheelEntry(*(_QWORD *)(a1 + 17744));
      if ( NextExpiredTimerWheelEntry )
      {
        v5 = NextExpiredTimerWheelEntry - 32;
        _InterlockedAdd((volatile signed __int32 *)(NextExpiredTimerWheelEntry - 32 + 8), 1u);
      }
      KeReleaseSpinLockFromDpcLevel(v4);
      for ( ; v5; ++v6 )
      {
        v9 = v5;
        v5 = 0LL;
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 17736));
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v9);
        if ( (*(_DWORD *)(v9 + 68) & 5) == 0 )
        {
          MmUnlockPages(*(PMDL *)(v9 + 72));
          IoFreeMdl(*(PMDL *)(v9 + 72));
          *(_DWORD *)(v9 + 68) |= 1u;
          *(_QWORD *)(v9 + 72) = 0LL;
          *(_DWORD *)(v9 + 120) = 258;
          if ( (unsigned int)IppNotifyEchoRequestChange(v9) )
          {
            _InterlockedAdd((volatile signed __int32 *)(a1 + 17768), 1u);
          }
          else
          {
            *(_DWORD *)(v9 + 68) |= 6u;
            IppRemoveEchoRequest(v9);
            IppDereferenceEchoRequest((PVOID)v9);
          }
        }
        KeAcquireSpinLockAtDpcLevel(v4);
        RtlCleanupTimerWheelEntry(*(_QWORD *)(a1 + 17744), v9 + 32, &v11);
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v9);
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(a1 + 17736));
        v10 = RtlGetNextExpiredTimerWheelEntry(*(_QWORD *)(a1 + 17744));
        if ( v10 )
        {
          v5 = v10 - 32;
          _InterlockedAdd((volatile signed __int32 *)(v10 - 32 + 8), 1u);
        }
        KeReleaseSpinLockFromDpcLevel(v4);
        IppDereferenceEchoRequest((PVOID)v9);
      }
      if ( _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 17768), 0, 0) )
      {
        LOBYTE(v8) = *(_BYTE *)(a1 + 17772);
        IppNotificationTimeoutRoutine(a1 + 17736, a1 + 17624, a1 + 17768, v8, (PRKEVENT)(a1 + 17776), a1 + 17768);
      }
      if ( v6 )
      {
        *(_DWORD *)(a1 + 20904) += v6;
        IppTimerProtocolTimersProcessed += v6;
      }
    }
  }
}
