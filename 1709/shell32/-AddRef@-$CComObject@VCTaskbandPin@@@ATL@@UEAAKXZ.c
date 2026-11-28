/*
 * XREFs of ?AddRef@?$CComObject@VCTaskbandPin@@@ATL@@UEAAKXZ @ 0x1800D3210
 * Callers:
 *     ?AddRef@CBaseBar@@WBI@EAAKXZ @ 0x180116B30 (-AddRef@CBaseBar@@WBI@EAAKXZ.c)
 *     ?AddRef@CBaseBar@@WCA@EAAKXZ @ 0x180118920 (-AddRef@CBaseBar@@WCA@EAAKXZ.c)
 *     ?AddRef@?$CComObject@VCTaskbandPin@@@ATL@@WGA@EAAKXZ @ 0x180118930 (-AddRef@-$CComObject@VCTaskbandPin@@@ATL@@WGA@EAAKXZ.c)
 *     ?AddRef@CMenuDeskBar@@W7EAAKXZ @ 0x18011EC90 (-AddRef@CMenuDeskBar@@W7EAAKXZ.c)
 *     ?AddRef@CBaseBar@@WBA@EAAKXZ @ 0x18011ECA0 (-AddRef@CBaseBar@@WBA@EAAKXZ.c)
 *     ?AddRef@CBaseBar@@WCI@EAAKXZ @ 0x18011ECB0 (-AddRef@CBaseBar@@WCI@EAAKXZ.c)
 *     ?AddRef@CMenuDeskBar@@WKA@EAAKXZ @ 0x18011ECC0 (-AddRef@CMenuDeskBar@@WKA@EAAKXZ.c)
 *     ?AddRef@CTrackPopupBar@@WII@EAAKXZ @ 0x18011F720 (-AddRef@CTrackPopupBar@@WII@EAAKXZ.c)
 *     ?AddRef@CMenuDeskBar@@WJA@EAAKXZ @ 0x18011F730 (-AddRef@CMenuDeskBar@@WJA@EAAKXZ.c)
 *     ?AddRef@CMenuDeskBar@@WJI@EAAKXZ @ 0x18011F740 (-AddRef@CMenuDeskBar@@WJI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ATL::CComObject<CTaskbandPin>::AddRef(__int64 a1)
{
  return (unsigned int)++*(_DWORD *)(a1 + 56);
}
