/*
 * XREFs of IppGetNeighborFromPathUnderLock @ 0x1C016A4B4
 * Callers:
 *     IppCommitSetAllSubInterfaceParameters @ 0x1C0166850 (IppCommitSetAllSubInterfaceParameters.c)
 *     IppSetInterfaceMtuAtDpc @ 0x1C01679C4 (IppSetInterfaceMtuAtDpc.c)
 *     IppGetNeighborFromPath @ 0x1C016A450 (IppGetNeighborFromPath.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppGetNeighborFromPathUnderLock(__int64 a1)
{
  __int64 v1; // rdx

  v1 = *(_QWORD *)(a1 + 224);
  if ( !v1 || *(_DWORD *)v1 != 1701736521 )
    return 0LL;
  _InterlockedIncrement((volatile signed __int32 *)(v1 + 4));
  return *(_QWORD *)(a1 + 224);
}
