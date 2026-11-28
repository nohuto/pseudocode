/*
 * XREFs of Ipv4pRouterDiscoveryTimeout @ 0x1C0191BAC
 * Callers:
 *     Ipv4pInterfaceSetTimeout @ 0x1C001F400 (Ipv4pInterfaceSetTimeout.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C0005DAC (IppDereferenceLocalAddress.c)
 *     IppRouterAdvertisementTimeout @ 0x1C017AB24 (IppRouterAdvertisementTimeout.c)
 *     Icmpv4RouterSolicitationTimeout @ 0x1C019137C (Icmpv4RouterSolicitationTimeout.c)
 *     Icmpv4SendRouterAdvertisementOnAllSubInterfaces @ 0x1C019146C (Icmpv4SendRouterAdvertisementOnAllSubInterfaces.c)
 *     Icmpv4SendRouterSolicitationOnAllSubInterfaces @ 0x1C01918C4 (Icmpv4SendRouterSolicitationOnAllSubInterfaces.c)
 */

void __fastcall Ipv4pRouterDiscoveryTimeout(__int64 a1, int a2, char a3)
{
  __int64 v3; // rdi
  char v6; // bp
  char v7; // r15
  int v9; // esi
  char *v10; // rdi
  const IN_ADDR *v11; // r8
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-48h] BYREF
  char *v13; // [rsp+70h] [rbp+8h] BYREF

  v13 = 0LL;
  v3 = a1 + 384;
  v6 = 0;
  v7 = 0;
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 384), &LockHandle);
  while ( *(_DWORD *)(v3 + 8) )
    ;
  v9 = *(_DWORD *)(a1 + 484);
  if ( (*(_BYTE *)(a1 + 400) & 2) != 0 )
    v7 = IppRouterAdvertisementTimeout(a3, a1, a2, &v13);
  else
    v6 = Icmpv4RouterSolicitationTimeout(a1, a2, (__int64 *)&v13);
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  v10 = v13;
  if ( v7 )
  {
    v11 = &in4addr_allnodesonlink;
    if ( (*(_DWORD *)(*(_QWORD *)(a1 + 40) + 36LL) & 2) == 0 )
      v11 = &in4addr_broadcast;
    Icmpv4SendRouterAdvertisementOnAllSubInterfaces(a1, (__int64)v13, (__int64)v11);
  }
  else if ( v6 )
  {
    Icmpv4SendRouterSolicitationOnAllSubInterfaces(a1, (__int64)v13);
  }
  if ( v10 )
    IppDereferenceLocalAddress((__int64)v10);
  if ( a3 || v9 && v9 - a2 <= 0 )
  {
    ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 20900LL);
    ++IppTimerProtocolTimersProcessed;
  }
}
