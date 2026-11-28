/*
 * XREFs of ?AddRef@CMenuBand@@UEAAKXZ @ 0x1800D5550
 * Callers:
 *     ?AddRef@CMenuBand@@WBA@EAAKXZ @ 0x18011E150 (-AddRef@CMenuBand@@WBA@EAAKXZ.c)
 *     ?AddRef@CQuickLinks@@WBAI@EAAKXZ @ 0x18011E160 (-AddRef@CQuickLinks@@WBAI@EAAKXZ.c)
 *     ?AddRef@CMenuBand@@WGA@EAAKXZ @ 0x18011E170 (-AddRef@CMenuBand@@WGA@EAAKXZ.c)
 *     ?AddRef@CQuickLinks@@WHI@EAAKXZ @ 0x18011E180 (-AddRef@CQuickLinks@@WHI@EAAKXZ.c)
 *     ?AddRef@CMenuBand@@WDA@EAAKXZ @ 0x18011E190 (-AddRef@CMenuBand@@WDA@EAAKXZ.c)
 *     ?AddRef@CQuickLinks@@WDI@EAAKXZ @ 0x18011E1A0 (-AddRef@CQuickLinks@@WDI@EAAKXZ.c)
 *     ?AddRef@CTrackShellMenu@@W7EAAKXZ @ 0x18011E6C0 (-AddRef@CTrackShellMenu@@W7EAAKXZ.c)
 *     ?AddRef@CISFBand@@WBBA@EAAKXZ @ 0x18011E800 (-AddRef@CISFBand@@WBBA@EAAKXZ.c)
 *     ?AddRef@CQuickLinks@@WBBI@EAAKXZ @ 0x18011E810 (-AddRef@CQuickLinks@@WBBI@EAAKXZ.c)
 *     ?AddRef@CQuickLinks@@WBI@EAAKXZ @ 0x18011E820 (-AddRef@CQuickLinks@@WBI@EAAKXZ.c)
 *     ?AddRef@CQuickLinks@@WBOA@EAAKXZ @ 0x18011E830 (-AddRef@CQuickLinks@@WBOA@EAAKXZ.c)
 *     ?AddRef@CQuickLinks@@WBOI@EAAKXZ @ 0x18011E840 (-AddRef@CQuickLinks@@WBOI@EAAKXZ.c)
 *     ?AddRef@CMenuBand@@WCA@EAAKXZ @ 0x18011E970 (-AddRef@CMenuBand@@WCA@EAAKXZ.c)
 *     ?AddRef@CQuickLinks@@WCI@EAAKXZ @ 0x18011E980 (-AddRef@CQuickLinks@@WCI@EAAKXZ.c)
 *     ?AddRef@CQuickLinks@@WGI@EAAKXZ @ 0x18011E990 (-AddRef@CQuickLinks@@WGI@EAAKXZ.c)
 *     ?AddRef@CISFBand@@WHA@EAAKXZ @ 0x18011E9A0 (-AddRef@CISFBand@@WHA@EAAKXZ.c)
 *     ?AddRef@CISFBand@@WIA@EAAKXZ @ 0x18011E9B0 (-AddRef@CISFBand@@WIA@EAAKXZ.c)
 *     ?AddRef@CMenuBand@@WII@EAAKXZ @ 0x18011E9C0 (-AddRef@CMenuBand@@WII@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CMenuBand::AddRef(CMenuBand *this)
{
  return (unsigned int)++*((_DWORD *)this + 16);
}
