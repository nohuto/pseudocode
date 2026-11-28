/*
 * XREFs of IppGetNeighborFromPathUnderLock @ 0x1C0155BF8
 * Callers:
 *     IppCommitSetAllSubInterfaceParameters @ 0x1C014F048 (IppCommitSetAllSubInterfaceParameters.c)
 *     IppSetInterfaceMtuAtDpc @ 0x1C014FCA0 (IppSetInterfaceMtuAtDpc.c)
 *     IppGetNeighborFromPath @ 0x1C0155B9C (IppGetNeighborFromPath.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppGetNeighborFromPathUnderLock(__int64 a1)
{
  __int64 v1; // rax

  v1 = *(_QWORD *)(a1 + 232);
  if ( !v1 || *(_DWORD *)v1 != 1701736521 )
    return 0LL;
  _InterlockedIncrement((volatile signed __int32 *)(v1 + 4));
  return *(_QWORD *)(a1 + 232);
}
