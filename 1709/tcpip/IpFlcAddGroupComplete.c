/*
 * XREFs of IpFlcAddGroupComplete @ 0x1C00175F0
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceLocalMulticastAddressUnderLock @ 0x1C0017A3C (IppDereferenceLocalMulticastAddressUnderLock.c)
 *     IppCreateMulticastSessionStateComplete @ 0x1C0017AEC (IppCreateMulticastSessionStateComplete.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_D_IPV4_D @ 0x1C0175F84 (WPP_SF_D_IPV4_D.c)
 *     WPP_SF_D_IPV6_D @ 0x1C0175FE4 (WPP_SF_D_IPV6_D.c)
 */

void __fastcall IpFlcAddGroupComplete(int *a1)
{
  __int64 v2; // rdi
  _DWORD *v3; // r9
  __int64 *v4; // rbx
  __int64 v5; // rbx
  __int64 v6; // r14
  unsigned int MulticastSessionStateComplete; // ebp
  __int64 v8; // rbp
  void (__fastcall *v9)(__int64, _QWORD, _QWORD); // rax
  struct _KLOCK_QUEUE_HANDLE v10; // [rsp+30h] [rbp-48h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+48h] [rbp-30h] BYREF

  v2 = *(_QWORD *)a1;
  if ( a1[4] >= 0 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v2 + 216));
    *(_BYTE *)(v2 + 220) = 0;
  }
  v3 = *(_DWORD **)(v2 + 8);
  if ( *(int **)(*(_QWORD *)v3 + 40LL) == &Ipv4Global )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_D_IPV4_D(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        25,
        (unsigned int)&WPP_4ae680a5a83031b75e147b31e69b3fcc_Traceguids,
        v3[2],
        **(_QWORD **)(v2 + 16));
    }
  }
  else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
         && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
         && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
  {
    WPP_SF_D_IPV6_D(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      26,
      (unsigned int)&WPP_4ae680a5a83031b75e147b31e69b3fcc_Traceguids,
      v3[2],
      **(_QWORD **)(v2 + 16));
  }
  v4 = (__int64 *)*((_QWORD *)a1 + 1);
  if ( v4 )
  {
    v6 = *v4;
    MulticastSessionStateComplete = 0;
    if ( *v4 )
    {
      v8 = *(_QWORD *)(v6 + 16);
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v8 + 112), &v10);
      while ( *(_DWORD *)(v8 + 120) )
        ;
      MulticastSessionStateComplete = IppCreateMulticastSessionStateComplete(v2, v6, (unsigned int)a1[4]);
      KeReleaseInStackQueuedSpinLock(&v10);
    }
    v9 = (void (__fastcall *)(__int64, _QWORD, _QWORD))v4[2];
    if ( v9 )
      v9(v4[1], MulticastSessionStateComplete, 0LL);
    ExFreePoolWithTag(v4, 0);
  }
  v5 = *(_QWORD *)(v2 + 8);
  _InterlockedIncrement((volatile signed __int32 *)(v5 + 144));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v5 + 384), &LockHandle);
  while ( *(_DWORD *)(v5 + 392) )
    ;
  IppDereferenceLocalMulticastAddressUnderLock(v2);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( *(int *)(v5 + 144) <= 0 )
    KeBugCheck(0x1Cu);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v5 + 144), 0xFFFFFFFF) == 1 )
    IoQueueWorkItem(*(PIO_WORKITEM *)(v5 + 136), IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, (PVOID)v5);
}
