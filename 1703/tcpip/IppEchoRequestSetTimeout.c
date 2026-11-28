/*
 * XREFs of IppEchoRequestSetTimeout @ 0x1C0048CD4
 * Callers:
 *     IppTimeout @ 0x1C0048270 (IppTimeout.c)
 * Callees:
 *     IppDereferenceEchoRequest @ 0x1C00BAEC0 (IppDereferenceEchoRequest.c)
 *     IppNotifyEchoRequestChange @ 0x1C00BAF18 (IppNotifyEchoRequestChange.c)
 *     IppRemoveEchoRequest @ 0x1C00BB000 (IppRemoveEchoRequest.c)
 *     IppNotificationTimeoutRoutine @ 0x1C017A1E0 (IppNotificationTimeoutRoutine.c)
 *     Template_qqqqqqqqbqb @ 0x1C017A554 (Template_qqqqqqqqbqb.c)
 */

void __fastcall IppEchoRequestSetTimeout(__int64 a1, unsigned int a2)
{
  KSPIN_LOCK *v4; // r14
  __int64 v5; // rsi
  int v6; // ebp
  __int64 NextExpiredTimerWheelEntry; // rax
  int v8; // r9d
  __int64 v9; // rdi
  int v10; // r8d
  int v11; // r9d
  __int64 v12; // rax
  char v13; // [rsp+A0h] [rbp+8h] BYREF

  if ( _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 17936), 1, 1) == 1 )
  {
    v4 = (KSPIN_LOCK *)(a1 + 17928);
    v5 = 0LL;
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 17928));
    if ( (unsigned __int8)RtlIsTimerWheelSuspended(*(_QWORD *)(a1 + 17920)) )
    {
      KeReleaseSpinLockFromDpcLevel(v4);
    }
    else
    {
      v6 = 0;
      RtlUpdateCurrentTimerWheelTick(*(_QWORD *)(a1 + 17920), a2);
      NextExpiredTimerWheelEntry = RtlGetNextExpiredTimerWheelEntry(*(_QWORD *)(a1 + 17920));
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
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 17912));
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v9);
        if ( (*(_DWORD *)(v9 + 68) & 5) == 0 )
        {
          MmUnlockPages(*(PMDL *)(v9 + 72));
          IoFreeMdl(*(PMDL *)(v9 + 72));
          *(_DWORD *)(v9 + 68) |= 1u;
          *(_QWORD *)(v9 + 72) = 0LL;
          *(_DWORD *)(v9 + 120) = 258;
          if ( dword_1C01DE0A4 == 1 && (dword_1C01E4FD4 & 0x40000) != 0 )
          {
            v11 = 1;
            if ( *(_WORD *)(a1 + 28) != 2 )
              v11 = 58;
            Template_qqqqqqqqbqb(258, (unsigned int)&ICMP_ECHO_TIMEOUT, v10, v11, 0, 0, 0, 0, 2, 0, 0, 0LL, 0, 0LL);
          }
          if ( (unsigned int)IppNotifyEchoRequestChange(v9) )
          {
            _InterlockedAdd((volatile signed __int32 *)(a1 + 17944), 1u);
          }
          else
          {
            *(_DWORD *)(v9 + 68) |= 6u;
            IppRemoveEchoRequest(v9);
            IppDereferenceEchoRequest((PVOID)v9);
          }
        }
        KeAcquireSpinLockAtDpcLevel(v4);
        RtlCleanupTimerWheelEntry(*(_QWORD *)(a1 + 17920), v9 + 32, &v13);
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v9);
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(a1 + 17912));
        v12 = RtlGetNextExpiredTimerWheelEntry(*(_QWORD *)(a1 + 17920));
        if ( v12 )
        {
          v5 = v12 - 32;
          _InterlockedAdd((volatile signed __int32 *)(v12 - 32 + 8), 1u);
        }
        KeReleaseSpinLockFromDpcLevel(v4);
        IppDereferenceEchoRequest((PVOID)v9);
      }
      if ( _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 17944), 0, 0) )
      {
        LOBYTE(v8) = *(_BYTE *)(a1 + 17948);
        IppNotificationTimeoutRoutine(a1 + 17912, a1 + 17800, a1 + 17944, v8, (PRKEVENT)(a1 + 17952), a1 + 17944);
      }
      if ( v6 )
      {
        *(_DWORD *)(a1 + 20960) += v6;
        IppTimerProtocolTimersProcessed += v6;
      }
    }
  }
}
