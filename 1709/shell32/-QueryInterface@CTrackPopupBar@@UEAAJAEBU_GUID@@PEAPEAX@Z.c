/*
 * XREFs of ?QueryInterface@CTrackPopupBar@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804AFFF0
 * Callers:
 *     ?QueryInterface@CTrackPopupBar@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011F760 (-QueryInterface@CTrackPopupBar@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CTrackPopupBar@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011F770 (-QueryInterface@CTrackPopupBar@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CTrackPopupBar@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011F780 (-QueryInterface@CTrackPopupBar@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CTrackPopupBar@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011F790 (-QueryInterface@CTrackPopupBar@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CTrackPopupBar@@WII@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011F7A0 (-QueryInterface@CTrackPopupBar@@WII@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CTrackPopupBar@@WJA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011F7B0 (-QueryInterface@CTrackPopupBar@@WJA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CTrackPopupBar@@WJI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011F7C0 (-QueryInterface@CTrackPopupBar@@WJI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CTrackPopupBar@@WKA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011F7D0 (-QueryInterface@CTrackPopupBar@@WKA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryService@CTrackPopupBar@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18017A5B0 (-QueryService@CTrackPopupBar@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?v_CreateTrackPopup@CMenuStaticToolbar@@MEAAJHAEBU_GUID@@PEAPEAX@Z @ 0x1804AE0F0 (-v_CreateTrackPopup@CMenuStaticToolbar@@MEAAJHAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?QueryInterface@CMenuDeskBar@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804956E0 (-QueryInterface@CMenuDeskBar@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

HRESULT __fastcall CTrackPopupBar::QueryInterface(CTrackPopupBar *this, IID *riid, void **ppv)
{
  HRESULT result; // eax

  result = QISearch(this, &stru_18052ED10, riid, ppv);
  if ( result < 0 )
    return CMenuDeskBar::QueryInterface(this, riid, ppv);
  return result;
}
