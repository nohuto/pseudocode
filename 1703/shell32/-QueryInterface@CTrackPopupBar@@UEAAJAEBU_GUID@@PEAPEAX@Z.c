/*
 * XREFs of ?QueryInterface@CTrackPopupBar@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804AE090
 * Callers:
 *     ?QueryInterface@CTrackPopupBar@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011F000 (-QueryInterface@CTrackPopupBar@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CTrackPopupBar@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011F010 (-QueryInterface@CTrackPopupBar@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CTrackPopupBar@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011F020 (-QueryInterface@CTrackPopupBar@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CTrackPopupBar@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011F030 (-QueryInterface@CTrackPopupBar@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CTrackPopupBar@@WII@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011F040 (-QueryInterface@CTrackPopupBar@@WII@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CTrackPopupBar@@WJA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011F050 (-QueryInterface@CTrackPopupBar@@WJA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CTrackPopupBar@@WJI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011F060 (-QueryInterface@CTrackPopupBar@@WJI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CTrackPopupBar@@WKA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011F070 (-QueryInterface@CTrackPopupBar@@WKA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryService@CTrackPopupBar@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180197240 (-QueryService@CTrackPopupBar@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?v_CreateTrackPopup@CMenuStaticToolbar@@MEAAJHAEBU_GUID@@PEAPEAX@Z @ 0x1804ABEA0 (-v_CreateTrackPopup@CMenuStaticToolbar@@MEAAJHAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?QueryInterface@CMenuDeskBar@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180492CA0 (-QueryInterface@CMenuDeskBar@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

HRESULT __fastcall CTrackPopupBar::QueryInterface(CTrackPopupBar *this, IID *riid, void **ppv)
{
  HRESULT result; // eax

  result = QISearch(this, &stru_18052F7F0, riid, ppv);
  if ( result < 0 )
    return CMenuDeskBar::QueryInterface(this, riid, ppv);
  return result;
}
