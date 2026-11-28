/*
 * XREFs of ?Release@CTrackPopupBar@@WCI@EAAKXZ @ 0x18011E660
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CTrackPopupBar::Release(__int64 a1)
{
  return CMenuDeskBar::Release((CMenuDeskBar *)(a1 - 40));
}
