/*
 * XREFs of IppFindSubInterfaceByLuid @ 0x1C0022D94
 * Callers:
 *     IpGetAllNeighborParameters @ 0x1C001EA70 (IpGetAllNeighborParameters.c)
 *     IpGetAllSubInterfaceParameters @ 0x1C001EDF0 (IpGetAllSubInterfaceParameters.c)
 *     Ipv4SetAllRouteParameters @ 0x1C0094100 (Ipv4SetAllRouteParameters.c)
 *     IppValidateSetAllSubInterfaceParameters @ 0x1C015A0B0 (IppValidateSetAllSubInterfaceParameters.c)
 *     IpSetAllNeighborParameters @ 0x1C01624D0 (IpSetAllNeighborParameters.c)
 *     Ipv6SetAllRouteParameters @ 0x1C01820F0 (Ipv6SetAllRouteParameters.c)
 * Callees:
 *     IppDereferenceInterface @ 0x1C0020FE4 (IppDereferenceInterface.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C00250BC (RtlAcquireReadLockAtDpcLevel.c)
 */

volatile signed __int32 *__fastcall IppFindSubInterfaceByLuid(__int64 a1, _QWORD *a2, _QWORD *a3)
{
  volatile signed __int32 *v6; // rdi
  KIRQL v7; // bp
  _QWORD *i; // r9
  _QWORD *v9; // rbx
  KIRQL v10; // si
  volatile signed __int32 *j; // rdx

  v6 = 0LL;
  v7 = KfRaiseIrql(2u);
  RtlAcquireReadLockAtDpcLevel((PKSPIN_LOCK)(a1 + 17736));
  for ( i = *(_QWORD **)(a1 + 17752); i != (_QWORD *)(a1 + 17752); i = (_QWORD *)*i )
  {
    v9 = i - 19;
    if ( *a2 == *(i - 17) )
    {
      _InterlockedIncrement((volatile signed __int32 *)v9 + 36);
      goto LABEL_6;
    }
  }
  v9 = 0LL;
LABEL_6:
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 17744));
  KeLowerIrql(v7);
  if ( !v9 )
    return 0LL;
  v10 = KfRaiseIrql(2u);
  RtlAcquireReadLockAtDpcLevel(v9 + 36);
  for ( j = (volatile signed __int32 *)v9[45]; j != (volatile signed __int32 *)(v9 + 45); j = *(volatile signed __int32 **)j )
  {
    if ( *((_QWORD *)j - 6) == *a3 )
    {
      v6 = j - 16;
      _InterlockedIncrement(j - 15);
      break;
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)v9 + 74);
  KeLowerIrql(v10);
  IppDereferenceInterface(v9);
  return v6;
}
