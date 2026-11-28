/*
 * XREFs of Ipv6pRouterDiscoveryTimeout @ 0x1C008FA4C
 * Callers:
 *     Ipv6pInterfaceSetTimeout @ 0x1C0049610 (Ipv6pInterfaceSetTimeout.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C0002D10 (IppDereferenceLocalAddress.c)
 *     IppScheduleActiveReferenceProcessing @ 0x1C008F9F8 (IppScheduleActiveReferenceProcessing.c)
 *     Ipv6pRouterSolicitationTimeout @ 0x1C008FB7C (Ipv6pRouterSolicitationTimeout.c)
 *     Ipv6pSendRouterSolicitationOnAllSubInterfaces @ 0x1C00A4450 (Ipv6pSendRouterSolicitationOnAllSubInterfaces.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     IppRouterAdvertisementTimeout @ 0x1C016FB1C (IppRouterAdvertisementTimeout.c)
 *     Ipv6pSendRouterAdvertisementOnAllSubInterfaces @ 0x1C0187A2C (Ipv6pSendRouterAdvertisementOnAllSubInterfaces.c)
 */

void __fastcall Ipv6pRouterDiscoveryTimeout(__int64 a1, unsigned int a2, char a3)
{
  __int64 v3; // rdi
  char v6; // bp
  char v7; // r15
  __int64 v9; // rcx
  int v10; // esi
  __int64 v11; // rdi
  __int64 v12; // [rsp+30h] [rbp-68h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+38h] [rbp-60h] BYREF
  _BYTE v14[16]; // [rsp+50h] [rbp-48h] BYREF

  v12 = 0LL;
  v3 = a1 + 384;
  v6 = 0;
  v7 = 0;
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 384), &LockHandle);
  while ( *(_DWORD *)(v3 + 8) )
    ;
  v10 = *(_DWORD *)(a1 + 484);
  if ( (*(_BYTE *)(a1 + 400) & 2) != 0 )
  {
    LOBYTE(v9) = a3;
    v7 = IppRouterAdvertisementTimeout(v9, a1, a2, &v12);
  }
  else
  {
    v6 = Ipv6pRouterSolicitationTimeout(a1, a2, v14, &v12);
    if ( !v6 )
      IppScheduleActiveReferenceProcessing(a1, 0LL, 1, 1, 2);
  }
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  v11 = v12;
  if ( v7 )
  {
    Ipv6pSendRouterAdvertisementOnAllSubInterfaces(a1, v12);
  }
  else if ( v6 )
  {
    Ipv6pSendRouterSolicitationOnAllSubInterfaces(a1, v14, v12);
  }
  if ( v11 )
    IppDereferenceLocalAddress(v11);
  if ( a3 || v10 && (int)(v10 - a2) <= 0 )
  {
    ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 20916LL);
    ++IppTimerProtocolTimersProcessed;
  }
}
