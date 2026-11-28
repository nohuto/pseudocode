/*
 * XREFs of ?AddRef@CTravelEntry@@WBI@EAAKXZ @ 0x180183160
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CTravelEntry::AddRef(__int64 a1)
{
  return CRefCountedObject<CCompoundDisplacementHandler::PendingCellCoordinates>::AddRef(a1 - 24);
}
