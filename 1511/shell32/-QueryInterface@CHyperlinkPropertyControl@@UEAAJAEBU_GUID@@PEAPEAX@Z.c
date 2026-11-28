/*
 * XREFs of ?QueryInterface@CHyperlinkPropertyControl@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180329830
 * Callers:
 *     ?QueryInterface@CHyperlinkPropertyControl@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18017A420 (-QueryInterface@CHyperlinkPropertyControl@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CHyperlinkPropertyControl@@WBEI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18017A430 (-QueryInterface@CHyperlinkPropertyControl@@WBEI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CHyperlinkPropertyControl@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18017A440 (-QueryInterface@CHyperlinkPropertyControl@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CHyperlinkPropertyControl@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18017A450 (-QueryInterface@CHyperlinkPropertyControl@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CHyperlinkPropertyControl@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18017A460 (-QueryInterface@CHyperlinkPropertyControl@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CHyperlinkPropertyControl@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18017A470 (-QueryInterface@CHyperlinkPropertyControl@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CHyperlinkPropertyControl@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18017A480 (-QueryInterface@CHyperlinkPropertyControl@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     CHyperlinkPropertyControl_CreateInstance @ 0x18032DB20 (CHyperlinkPropertyControl_CreateInstance.c)
 * Callees:
 *     ?QueryInterface@CPropertyControlBase@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18003DB90 (-QueryInterface@CPropertyControlBase@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

HRESULT __fastcall CHyperlinkPropertyControl::QueryInterface(
        CHyperlinkPropertyControl *this,
        const struct _GUID *a2,
        void **a3)
{
  HRESULT result; // eax

  result = QISearch(this, &stru_180688738, a2, a3);
  if ( result < 0 )
    return CPropertyControlBase::QueryInterface(this, a2, a3);
  return result;
}
