/*
 * XREFs of IppGetNextCompartment @ 0x1C001D030
 * Callers:
 *     IppProcessPhysicalInterfaceRequest @ 0x1C0020830 (IppProcessPhysicalInterfaceRequest.c)
 *     Ipv6EnumerateAllPaths @ 0x1C0058020 (Ipv6EnumerateAllPaths.c)
 *     Ipv4EnumerateAllPaths @ 0x1C0058620 (Ipv4EnumerateAllPaths.c)
 *     IpGetAllCompartmentParameters @ 0x1C008D080 (IpGetAllCompartmentParameters.c)
 *     IpGetAllSitePrefixParameters @ 0x1C015E8C0 (IpGetAllSitePrefixParameters.c)
 *     IpEnumerateAllNeighbors @ 0x1C0162160 (IpEnumerateAllNeighbors.c)
 * Callees:
 *     IppIsCompartmentAccessibleByThread @ 0x1C0020C64 (IppIsCompartmentAccessibleByThread.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C00250BC (RtlAcquireReadLockAtDpcLevel.c)
 */

volatile signed __int32 *__fastcall IppGetNextCompartment(__int64 a1, int a2, _DWORD *a3)
{
  volatile signed __int32 *v3; // rbx
  unsigned int v7; // r12d
  _QWORD **v8; // r14
  _QWORD *i; // r15
  volatile signed __int32 *v10; // rbp
  KIRQL NewIrql; // [rsp+50h] [rbp+8h]

  v3 = 0LL;
  if ( a3 && *a3 != -1 && a3[1] == a2 )
    return 0LL;
  NewIrql = KfRaiseIrql(2u);
  RtlAcquireReadLockAtDpcLevel((PKSPIN_LOCK)(a1 + 17720));
  v7 = 0;
  if ( *(_DWORD *)(a1 + 17708) )
  {
    do
    {
      v8 = (_QWORD **)(*(_QWORD *)(a1 + 17712) + 16LL * v7);
      for ( i = *v8; i != v8; i = (_QWORD *)*i )
      {
        v10 = (volatile signed __int32 *)(i - 6);
        if ( *((_DWORD *)i - 12) > a2
          && (!a3 || (unsigned __int8)IppIsCompartmentAccessibleByThread(i - 6, a3, 0LL))
          && (!v3 || *v10 < *v3) )
        {
          v3 = (volatile signed __int32 *)(i - 6);
          if ( *v10 == a2 + 1 )
            goto LABEL_9;
        }
      }
      ++v7;
    }
    while ( v7 < *(_DWORD *)(a1 + 17708) );
LABEL_9:
    if ( v3 )
      _InterlockedIncrement(v3 + 8);
  }
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 17728));
  KeLowerIrql(NewIrql);
  return v3;
}
