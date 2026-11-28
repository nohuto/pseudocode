/*
 * XREFs of IppLinkLocalAddressConfigurationTimeout @ 0x1C00930AC
 * Callers:
 *     Ipv4pInterfaceSetTimeout @ 0x1C0024130 (Ipv4pInterfaceSetTimeout.c)
 * Callees:
 *     RtlAcquireWriteLockAtDpcLevel @ 0x1C0014D0C (RtlAcquireWriteLockAtDpcLevel.c)
 *     IppNotifyLinkLocalAddressChange @ 0x1C00932F4 (IppNotifyLinkLocalAddressChange.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 */

void __fastcall IppLinkLocalAddressConfigurationTimeout(_DWORD *a1, int a2)
{
  __int64 v4; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  RtlAcquireWriteLockAtDpcLevel((__int64)(a1 + 96), &LockHandle);
  if ( a1[136] - a2 <= 0 )
  {
    v4 = *(_QWORD *)a1;
    a1[136] = 0;
    (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)(v4 + 40) + 112LL))(a1);
    if ( *(int **)(*(_QWORD *)a1 + 40LL) == &Ipv4Global )
      IppNotifyLinkLocalAddressChange(a1);
    ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 20896LL);
    ++IppTimerProtocolTimersProcessed;
  }
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
}
