/*
 * XREFs of Ipv6pRouterDiscoveryTimeout @ 0x1C008C5A0
 * Callers:
 *     Ipv6pInterfaceSetTimeout @ 0x1C0063400 (Ipv6pInterfaceSetTimeout.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C0062C98 (IppDereferenceLocalAddress.c)
 *     RtlAcquireWriteLockAtDpcLevel @ 0x1C0089858 (RtlAcquireWriteLockAtDpcLevel.c)
 *     IppScheduleActiveReferenceProcessing @ 0x1C0089D94 (IppScheduleActiveReferenceProcessing.c)
 *     Ipv6pRouterSolicitationTimeout @ 0x1C008C4E0 (Ipv6pRouterSolicitationTimeout.c)
 *     Ipv6pSendRouterSolicitationOnAllSubInterfaces @ 0x1C008E768 (Ipv6pSendRouterSolicitationOnAllSubInterfaces.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     IppRouterAdvertisementTimeout @ 0x1C015E060 (IppRouterAdvertisementTimeout.c)
 *     Ipv6pSendRouterAdvertisementOnAllSubInterfaces @ 0x1C0174714 (Ipv6pSendRouterAdvertisementOnAllSubInterfaces.c)
 */

void __fastcall Ipv6pRouterDiscoveryTimeout(__int64 a1, unsigned int a2, char a3)
{
  char v6; // bp
  char v7; // r15
  __int64 v8; // rcx
  int v9; // esi
  char *v10; // [rsp+20h] [rbp-68h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+28h] [rbp-60h] BYREF
  IN6_ADDR v12; // [rsp+40h] [rbp-48h] BYREF

  v10 = 0LL;
  v6 = 0;
  v7 = 0;
  RtlAcquireWriteLockAtDpcLevel(a1 + 376, &LockHandle);
  v9 = *(_DWORD *)(a1 + 476);
  if ( (*(_BYTE *)(a1 + 392) & 2) != 0 )
  {
    LOBYTE(v8) = a3;
    v7 = IppRouterAdvertisementTimeout(v8, a1, a2, &v10);
  }
  else
  {
    v6 = Ipv6pRouterSolicitationTimeout(a1, a2, &v12, &v10);
    if ( !v6 )
      IppScheduleActiveReferenceProcessing(a1, 0LL, 1, 1);
  }
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  if ( v7 )
  {
    Ipv6pSendRouterAdvertisementOnAllSubInterfaces(a1, v10);
  }
  else if ( v6 )
  {
    Ipv6pSendRouterSolicitationOnAllSubInterfaces(a1, &v12, v10);
  }
  if ( v10 )
    IppDereferenceLocalAddress((__int64)v10);
  if ( a3 || v9 && (int)(v9 - a2) <= 0 )
  {
    ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 120LL) + 20860LL);
    ++IppTimerProtocolTimersProcessed;
  }
}
