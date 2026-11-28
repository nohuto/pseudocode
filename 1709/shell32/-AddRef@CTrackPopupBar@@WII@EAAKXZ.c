/*
 * XREFs of ?AddRef@CTrackPopupBar@@WII@EAAKXZ @ 0x18011F720
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CTrackPopupBar::AddRef(__int64 a1)
{
  return ATL::CComObject<CTaskbandPin>::AddRef(a1 - 136);
}
