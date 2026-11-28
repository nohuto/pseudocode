/*
 * XREFs of ?QueryInterface@CTrackPopupBar@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18052B680
 * Callers:
 *     ?QueryInterface@CTrackPopupBar@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801C2240 (-QueryInterface@CTrackPopupBar@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CTrackPopupBar@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801C2250 (-QueryInterface@CTrackPopupBar@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CTrackPopupBar@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801C2260 (-QueryInterface@CTrackPopupBar@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CTrackPopupBar@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801C2270 (-QueryInterface@CTrackPopupBar@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CTrackPopupBar@@WII@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801C2280 (-QueryInterface@CTrackPopupBar@@WII@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CTrackPopupBar@@WJA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801C2290 (-QueryInterface@CTrackPopupBar@@WJA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CTrackPopupBar@@WJI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801C22A0 (-QueryInterface@CTrackPopupBar@@WJI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CTrackPopupBar@@WKA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801C22B0 (-QueryInterface@CTrackPopupBar@@WKA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryService@CTrackPopupBar@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18024F2F0 (-QueryService@CTrackPopupBar@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?v_CreateTrackPopup@CMenuStaticToolbar@@MEAAJHAEBU_GUID@@PEAPEAX@Z @ 0x180529360 (-v_CreateTrackPopup@CMenuStaticToolbar@@MEAAJHAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?QueryInterface@CMenuDeskBar@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18050FB80 (-QueryInterface@CMenuDeskBar@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

HRESULT __fastcall CTrackPopupBar::QueryInterface(CTrackPopupBar *this, IID *riid, void **ppv)
{
  HRESULT result; // eax

  result = QISearch(this, &stru_1805DB850, riid, ppv);
  if ( result < 0 )
    return CMenuDeskBar::QueryInterface(this, riid, ppv);
  return result;
}
