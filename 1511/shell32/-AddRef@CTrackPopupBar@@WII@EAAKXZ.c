/*
 * XREFs of ?AddRef@CTrackPopupBar@@WII@EAAKXZ @ 0x1801843A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CTrackPopupBar::AddRef(__int64 a1)
{
  return CBaseBar::AddRef((CBaseBar *)(a1 - 136));
}
