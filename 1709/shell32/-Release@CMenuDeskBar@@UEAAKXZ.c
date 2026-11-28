/*
 * XREFs of ?Release@CMenuDeskBar@@UEAAKXZ @ 0x180495740
 * Callers:
 *     ?Release@CTrackPopupBar@@W7EAAKXZ @ 0x18011ED80 (-Release@CTrackPopupBar@@W7EAAKXZ.c)
 *     ?Release@CMenuDeskBar@@WBA@EAAKXZ @ 0x18011ED90 (-Release@CMenuDeskBar@@WBA@EAAKXZ.c)
 *     ?Release@CTrackPopupBar@@WBI@EAAKXZ @ 0x18011EDA0 (-Release@CTrackPopupBar@@WBI@EAAKXZ.c)
 *     ?Release@CTrackPopupBar@@WCI@EAAKXZ @ 0x18011EDB0 (-Release@CTrackPopupBar@@WCI@EAAKXZ.c)
 *     ?Release@CTrackPopupBar@@WII@EAAKXZ @ 0x18011EDC0 (-Release@CTrackPopupBar@@WII@EAAKXZ.c)
 *     ?Release@CMenuDeskBar@@WJA@EAAKXZ @ 0x18011EDD0 (-Release@CMenuDeskBar@@WJA@EAAKXZ.c)
 *     ?Release@CTrackPopupBar@@WJI@EAAKXZ @ 0x18011EDE0 (-Release@CTrackPopupBar@@WJI@EAAKXZ.c)
 *     ?Release@CMenuDeskBar@@WKA@EAAKXZ @ 0x18011EDF0 (-Release@CMenuDeskBar@@WKA@EAAKXZ.c)
 *     ?Release@CMenuDeskBar@@WCA@EAAKXZ @ 0x18011F7E0 (-Release@CMenuDeskBar@@WCA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
unsigned int __fastcall CMenuDeskBar::Release(CMenuDeskBar *this)
{
  return CBaseBar::Release(this);
}
