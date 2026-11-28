/*
 * XREFs of ?AddRef@CBaseBar@@UEAAKXZ @ 0x1800D5C50
 * Callers:
 *     ?AddRef@CBaseBar@@WBA@EAAKXZ @ 0x18011E560 (-AddRef@CBaseBar@@WBA@EAAKXZ.c)
 *     ?AddRef@CBaseBar@@WCI@EAAKXZ @ 0x18011E570 (-AddRef@CBaseBar@@WCI@EAAKXZ.c)
 *     ?AddRef@CMenuDeskBar@@WJA@EAAKXZ @ 0x18011E580 (-AddRef@CMenuDeskBar@@WJA@EAAKXZ.c)
 *     ?AddRef@CMenuDeskBar@@W7EAAKXZ @ 0x18011EBB0 (-AddRef@CMenuDeskBar@@W7EAAKXZ.c)
 *     ?AddRef@CBaseBar@@WBI@EAAKXZ @ 0x18011EFA0 (-AddRef@CBaseBar@@WBI@EAAKXZ.c)
 *     ?AddRef@CBaseBar@@WCA@EAAKXZ @ 0x18011EFB0 (-AddRef@CBaseBar@@WCA@EAAKXZ.c)
 *     ?AddRef@CTrackPopupBar@@WII@EAAKXZ @ 0x18011EFC0 (-AddRef@CTrackPopupBar@@WII@EAAKXZ.c)
 *     ?AddRef@CMenuDeskBar@@WJI@EAAKXZ @ 0x18011EFD0 (-AddRef@CMenuDeskBar@@WJI@EAAKXZ.c)
 *     ?AddRef@CMenuDeskBar@@WKA@EAAKXZ @ 0x18011EFE0 (-AddRef@CMenuDeskBar@@WKA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CBaseBar::AddRef(CBaseBar *this)
{
  return (unsigned int)++*((_DWORD *)this + 14);
}
