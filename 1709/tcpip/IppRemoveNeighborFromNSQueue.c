/*
 * XREFs of IppRemoveNeighborFromNSQueue @ 0x1C00A6B0C
 * Callers:
 *     IppUninitializeNeighbor @ 0x1C0016218 (IppUninitializeNeighbor.c)
 * Callees:
 *     IppDereferenceNeighbor @ 0x1C001B498 (IppDereferenceNeighbor.c)
 */

void __fastcall IppRemoveNeighborFromNSQueue(__int64 a1)
{
  KIRQL v2; // al
  __int64 v3; // rdx
  KIRQL v4; // di
  __int64 v5; // r8
  _QWORD *v6; // rcx

  v2 = KeAcquireSpinLockRaiseToDpc(&IppNSWorkItemLock);
  v3 = a1 + 184;
  v4 = v2;
  if ( *(_QWORD *)v3 != v3 )
  {
    v5 = *(_QWORD *)v3;
    if ( *(_QWORD *)(*(_QWORD *)v3 + 8LL) != v3 || (v6 = *(_QWORD **)(a1 + 192), *v6 != v3) )
      __fastfail(3u);
    *v6 = v5;
    *(_QWORD *)(v5 + 8) = v6;
    *(_QWORD *)(a1 + 192) = a1 + 184;
    *(_QWORD *)v3 = v3;
    IppDereferenceNeighbor(a1);
  }
  KeReleaseSpinLock(&IppNSWorkItemLock, v4);
}
