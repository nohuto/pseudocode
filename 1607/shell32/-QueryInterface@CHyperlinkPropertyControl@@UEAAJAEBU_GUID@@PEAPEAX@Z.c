/*
 * XREFs of ?QueryInterface@CHyperlinkPropertyControl@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180335870
 * Callers:
 *     ?QueryInterface@CHyperlinkPropertyControl@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801B6540 (-QueryInterface@CHyperlinkPropertyControl@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CHyperlinkPropertyControl@@WBEI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801B6550 (-QueryInterface@CHyperlinkPropertyControl@@WBEI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CHyperlinkPropertyControl@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801B6560 (-QueryInterface@CHyperlinkPropertyControl@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CHyperlinkPropertyControl@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801B6570 (-QueryInterface@CHyperlinkPropertyControl@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CHyperlinkPropertyControl@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801B6580 (-QueryInterface@CHyperlinkPropertyControl@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CHyperlinkPropertyControl@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801B6590 (-QueryInterface@CHyperlinkPropertyControl@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CHyperlinkPropertyControl@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801B65A0 (-QueryInterface@CHyperlinkPropertyControl@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     CHyperlinkPropertyControl_CreateInstance @ 0x1803393A0 (CHyperlinkPropertyControl_CreateInstance.c)
 * Callees:
 *     ?QueryInterface@CPropertyControlBase@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011F2D0 (-QueryInterface@CPropertyControlBase@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

HRESULT __fastcall CHyperlinkPropertyControl::QueryInterface(
        CHyperlinkPropertyControl *this,
        const struct _GUID *a2,
        void **a3)
{
  HRESULT result; // eax

  result = QISearch(this, &stru_1805D6790, a2, a3);
  if ( result < 0 )
    return CPropertyControlBase::QueryInterface(this, a2, a3);
  return result;
}
