/*
 * XREFs of ?Release@CTrackPopupBar@@WII@EAAKXZ @ 0x1801C22E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CTrackPopupBar::Release(__int64 a1)
{
  return CMenuDeskBar::Release((CMenuDeskBar *)(a1 - 136));
}
