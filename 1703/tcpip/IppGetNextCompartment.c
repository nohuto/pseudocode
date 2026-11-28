/*
 * XREFs of IppGetNextCompartment @ 0x1C004BC5C
 * Callers:
 *     Ipv6EnumerateAllPaths @ 0x1C003F1E0 (Ipv6EnumerateAllPaths.c)
 *     Ipv4EnumerateAllPaths @ 0x1C003F7E0 (Ipv4EnumerateAllPaths.c)
 *     IppProcessPhysicalInterfaceRequest @ 0x1C004BD64 (IppProcessPhysicalInterfaceRequest.c)
 *     IpGetAllCompartmentParameters @ 0x1C00A13E0 (IpGetAllCompartmentParameters.c)
 *     IpGetAllSitePrefixParameters @ 0x1C01604C0 (IpGetAllSitePrefixParameters.c)
 *     IpEnumerateAllNeighbors @ 0x1C0167100 (IpEnumerateAllNeighbors.c)
 * Callees:
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C0049224 (RtlAcquireReadLockAtDpcLevel.c)
 *     IppIsCompartmentAccessibleByThread @ 0x1C007138C (IppIsCompartmentAccessibleByThread.c)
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
  RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(a1 + 17744));
  v7 = 0;
  if ( *(_DWORD *)(a1 + 17732) )
  {
    do
    {
      v8 = (_QWORD **)(*(_QWORD *)(a1 + 17736) + 16LL * v7);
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
    while ( v7 < *(_DWORD *)(a1 + 17732) );
LABEL_9:
    if ( v3 )
      _InterlockedIncrement(v3 + 8);
  }
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 17752));
  KeLowerIrql(NewIrql);
  return v3;
}
