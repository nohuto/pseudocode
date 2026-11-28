/*
 * XREFs of ?InvalidateWorkArea@CLayoutManager@@UEAAJK@Z @ 0x1802CBD90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CLayoutManager::InvalidateWorkArea(CLayoutManager *this, ZBID dwBandID)
{
  return CLayoutManager::_UpdateWorkArea((CLayoutManager *)((char *)this - 88), dwBandID);
}
