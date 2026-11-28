/*
 * XREFs of ?AddRef@CFilterControl@@W7EAAKXZ @ 0x18017A920
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFilterControl::AddRef(__int64 a1)
{
  return CRefCountedObject<CCompoundDisplacementHandler::PendingCellCoordinates>::AddRef(a1 - 8);
}
