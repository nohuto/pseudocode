/*
 * XREFs of ?Release@?$CRefCountedObject@UPendingCellCoordinates@CCompoundDisplacementHandler@@@@UEAAKXZ @ 0x1805C6360
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

__int64 __fastcall CRefCountedObject<CCompoundDisplacementHandler::PendingCellCoordinates>::Release(
        volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 8);
  if ( !v1 )
    CZeroInitNew::operator delete((void *)a1);
  return v1;
}
