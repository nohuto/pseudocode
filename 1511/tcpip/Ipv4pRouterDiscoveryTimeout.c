/*
 * XREFs of Ipv4pRouterDiscoveryTimeout @ 0x1C0170270
 * Callers:
 *     Ipv4pInterfaceSetTimeout @ 0x1C0063170 (Ipv4pInterfaceSetTimeout.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C0062C98 (IppDereferenceLocalAddress.c)
 *     RtlAcquireWriteLockAtDpcLevel @ 0x1C0089858 (RtlAcquireWriteLockAtDpcLevel.c)
 *     IppRouterAdvertisementTimeout @ 0x1C015E060 (IppRouterAdvertisementTimeout.c)
 *     Icmpv4RouterSolicitationTimeout @ 0x1C016FA4C (Icmpv4RouterSolicitationTimeout.c)
 *     Icmpv4SendRouterAdvertisementOnAllSubInterfaces @ 0x1C016FB34 (Icmpv4SendRouterAdvertisementOnAllSubInterfaces.c)
 *     Icmpv4SendRouterSolicitationOnAllSubInterfaces @ 0x1C016FF94 (Icmpv4SendRouterSolicitationOnAllSubInterfaces.c)
 */

void __fastcall Ipv4pRouterDiscoveryTimeout(__int64 a1, unsigned int a2, char a3)
{
  char v6; // r14
  char v7; // r15
  int v8; // esi
  const IN_ADDR *v9; // r8
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-38h] BYREF
  char *v11; // [rsp+60h] [rbp+8h] BYREF

  v11 = 0LL;
  v6 = 0;
  v7 = 0;
  RtlAcquireWriteLockAtDpcLevel(a1 + 376, &LockHandle);
  v8 = *(_DWORD *)(a1 + 476);
  if ( (*(_BYTE *)(a1 + 392) & 2) != 0 )
    v7 = IppRouterAdvertisementTimeout(a3, a1, a2, &v11);
  else
    v6 = Icmpv4RouterSolicitationTimeout(a1, a2, (__int64 *)&v11);
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  if ( v7 )
  {
    v9 = &in4addr_allnodesonlink;
    if ( (*(_DWORD *)(*(_QWORD *)(a1 + 40) + 40LL) & 2) == 0 )
      v9 = &in4addr_broadcast;
    Icmpv4SendRouterAdvertisementOnAllSubInterfaces(a1, (__int64)v11, (__int64)v9);
  }
  else if ( v6 )
  {
    Icmpv4SendRouterSolicitationOnAllSubInterfaces(a1, (int)v11);
  }
  if ( v11 )
    IppDereferenceLocalAddress((__int64)v11);
  if ( a3 || v8 && (int)(v8 - a2) <= 0 )
  {
    ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 120LL) + 20860LL);
    ++IppTimerProtocolTimersProcessed;
  }
}
