/*
 * XREFs of IppGetNextCompartment @ 0x1C0064AA8
 * Callers:
 *     Ipv6EnumerateAllPaths @ 0x1C0065920 (Ipv6EnumerateAllPaths.c)
 *     IppProcessPhysicalInterfaceRequest @ 0x1C0068AF4 (IppProcessPhysicalInterfaceRequest.c)
 *     Ipv4EnumerateAllPaths @ 0x1C0071290 (Ipv4EnumerateAllPaths.c)
 *     IpGetAllCompartmentParameters @ 0x1C0098C00 (IpGetAllCompartmentParameters.c)
 *     IpGetAllSitePrefixParameters @ 0x1C01549E0 (IpGetAllSitePrefixParameters.c)
 *     IpEnumerateAllNeighbors @ 0x1C0157220 (IpEnumerateAllNeighbors.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C0064E50 (RtlAcquireReadLock.c)
 */

volatile signed __int32 *__fastcall IppGetNextCompartment(__int64 a1, volatile signed __int32 a2)
{
  volatile signed __int32 *v4; // rbx
  unsigned int v5; // r10d
  unsigned int v6; // r8d
  _QWORD **v7; // rcx
  _QWORD *i; // rdx
  volatile signed __int32 v9; // r9d
  KIRQL NewIrql; // [rsp+30h] [rbp+8h]

  v4 = 0LL;
  RtlAcquireReadLock((PKSPIN_LOCK)(a1 + 17920));
  v5 = *(_DWORD *)(a1 + 17908);
  v6 = 0;
  if ( v5 )
  {
    do
    {
      v7 = (_QWORD **)(*(_QWORD *)(a1 + 17912) + 16LL * v6);
      for ( i = *v7; i != v7; i = (_QWORD *)*i )
      {
        v9 = *((_DWORD *)i - 6);
        if ( v9 > a2 && (!v4 || v9 < *v4) )
        {
          v4 = (volatile signed __int32 *)(i - 3);
          if ( v9 == a2 + 1 )
            goto LABEL_9;
        }
      }
      ++v6;
    }
    while ( v6 < v5 );
LABEL_9:
    if ( v4 )
      _InterlockedIncrement(v4 + 4);
  }
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 17928));
  KeLowerIrql(NewIrql);
  return v4;
}
