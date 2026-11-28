/*
 * XREFs of IppGetNextCompartment @ 0x1C00045E4
 * Callers:
 *     Ipv6EnumerateAllPaths @ 0x1C00048B0 (Ipv6EnumerateAllPaths.c)
 *     Ipv4EnumerateAllPaths @ 0x1C0085E90 (Ipv4EnumerateAllPaths.c)
 *     IpGetAllCompartmentParameters @ 0x1C00A6660 (IpGetAllCompartmentParameters.c)
 *     IpGetAllSitePrefixParameters @ 0x1C0168960 (IpGetAllSitePrefixParameters.c)
 *     IppProtocolRouteRundown @ 0x1C016B76C (IppProtocolRouteRundown.c)
 *     IpEnumerateAllNeighbors @ 0x1C0171FB0 (IpEnumerateAllNeighbors.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C0010C6C (RtlAcquireReadLock.c)
 *     IppIsCompartmentAccessibleByThread @ 0x1C009F594 (IppIsCompartmentAccessibleByThread.c)
 */

volatile signed __int32 *__fastcall IppGetNextCompartment(__int64 a1, int a2, _DWORD *a3)
{
  volatile signed __int32 *v3; // rbx
  unsigned int v8; // r12d
  _QWORD **v9; // rsi
  _QWORD *i; // r14
  volatile signed __int32 *v11; // r15
  KIRQL NewIrql; // [rsp+50h] [rbp+8h]

  v3 = 0LL;
  if ( a3 && *a3 != -1 && a3[1] == a2 )
    return 0LL;
  RtlAcquireReadLock((PKSPIN_LOCK)(a1 + 17736));
  v8 = 0;
  if ( *(_DWORD *)(a1 + 17724) )
  {
    do
    {
      v9 = (_QWORD **)(*(_QWORD *)(a1 + 17728) + 16LL * v8);
      for ( i = *v9; i != v9; i = (_QWORD *)*i )
      {
        v11 = (volatile signed __int32 *)(i - 6);
        if ( *((_DWORD *)i - 12) > a2
          && (!a3 || (unsigned __int8)IppIsCompartmentAccessibleByThread(i - 6, a3, 0LL))
          && (!v3 || *v11 < *v3) )
        {
          v3 = (volatile signed __int32 *)(i - 6);
          if ( *v11 == a2 + 1 )
            goto LABEL_16;
        }
      }
      ++v8;
    }
    while ( v8 < *(_DWORD *)(a1 + 17724) );
LABEL_16:
    if ( v3 )
      _InterlockedIncrement(v3 + 8);
  }
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 17744));
  KeLowerIrql(NewIrql);
  return v3;
}
