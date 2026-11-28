/*
 * XREFs of IppGetNeighborFromPathUnderLock @ 0x1C015FB54
 * Callers:
 *     IppCommitSetAllSubInterfaceParameters @ 0x1C0158F68 (IppCommitSetAllSubInterfaceParameters.c)
 *     IppSetInterfaceMtuAtDpc @ 0x1C0159B60 (IppSetInterfaceMtuAtDpc.c)
 *     IppGetNeighborFromPath @ 0x1C015FAF8 (IppGetNeighborFromPath.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppGetNeighborFromPathUnderLock(__int64 a1)
{
  __int64 v1; // rax

  v1 = *(_QWORD *)(a1 + 224);
  if ( !v1 || *(_DWORD *)v1 != 1701736521 )
    return 0LL;
  _InterlockedIncrement((volatile signed __int32 *)(v1 + 4));
  return *(_QWORD *)(a1 + 224);
}
