/*
 * XREFs of ?AddRef@CBaseBar@@UEAAKXZ @ 0x1801C15C0
 * Callers:
 *     ?AddRef@CBaseBar@@WCA@EAAKXZ @ 0x1801C15D0 (-AddRef@CBaseBar@@WCA@EAAKXZ.c)
 *     ?AddRef@CTrackPopupBar@@WII@EAAKXZ @ 0x1801C15E0 (-AddRef@CTrackPopupBar@@WII@EAAKXZ.c)
 *     ?AddRef@CMenuDeskBar@@W7EAAKXZ @ 0x1801C1D50 (-AddRef@CMenuDeskBar@@W7EAAKXZ.c)
 *     ?AddRef@CBaseBar@@WBA@EAAKXZ @ 0x1801C1D60 (-AddRef@CBaseBar@@WBA@EAAKXZ.c)
 *     ?AddRef@CBaseBar@@WBI@EAAKXZ @ 0x1801C1D70 (-AddRef@CBaseBar@@WBI@EAAKXZ.c)
 *     ?AddRef@CBaseBar@@WCI@EAAKXZ @ 0x1801C2200 (-AddRef@CBaseBar@@WCI@EAAKXZ.c)
 *     ?AddRef@CMenuDeskBar@@WJA@EAAKXZ @ 0x1801C2210 (-AddRef@CMenuDeskBar@@WJA@EAAKXZ.c)
 *     ?AddRef@CMenuDeskBar@@WJI@EAAKXZ @ 0x1801C2220 (-AddRef@CMenuDeskBar@@WJI@EAAKXZ.c)
 *     ?AddRef@CMenuDeskBar@@WKA@EAAKXZ @ 0x1801C2230 (-AddRef@CMenuDeskBar@@WKA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CBaseBar::AddRef(CBaseBar *this)
{
  return (unsigned int)++*((_DWORD *)this + 14);
}
