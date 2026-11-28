/*
 * XREFs of PartitionChildIoCompletion @ 0x1C000A690
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall PartitionChildIoCompletion(__int64 a1, __int64 a2, volatile signed __int32 *a3)
{
  if ( *(_BYTE *)(a2 + 65) )
    *(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) |= 1u;
  _InterlockedExchangeAdd(a3 + 14, *(_DWORD *)(a2 + 56));
  IoSetMasterIrpStatus(a3, *(unsigned int *)(a2 + 48));
  if ( _InterlockedExchangeAdd(a3 + 30, 0xFFFFFFFF) == 1 )
    IofCompleteRequest((PIRP)a3, 1);
  IoFreeMdl(*(PMDL *)(a2 + 8));
  IoFreeIrp((PIRP)a2);
  return 3221225494LL;
}
