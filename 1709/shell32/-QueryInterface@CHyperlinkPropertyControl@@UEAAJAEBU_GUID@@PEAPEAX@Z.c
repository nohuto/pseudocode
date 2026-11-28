/*
 * XREFs of ?QueryInterface@CHyperlinkPropertyControl@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18028FC00
 * Callers:
 *     ?QueryInterface@CHyperlinkPropertyControl@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801163C0 (-QueryInterface@CHyperlinkPropertyControl@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CHyperlinkPropertyControl@@WBEI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801163D0 (-QueryInterface@CHyperlinkPropertyControl@@WBEI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CHyperlinkPropertyControl@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801163E0 (-QueryInterface@CHyperlinkPropertyControl@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CHyperlinkPropertyControl@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801163F0 (-QueryInterface@CHyperlinkPropertyControl@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CHyperlinkPropertyControl@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180116400 (-QueryInterface@CHyperlinkPropertyControl@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CHyperlinkPropertyControl@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180116410 (-QueryInterface@CHyperlinkPropertyControl@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CHyperlinkPropertyControl@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180116420 (-QueryInterface@CHyperlinkPropertyControl@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     CHyperlinkPropertyControl_CreateInstance @ 0x180293650 (CHyperlinkPropertyControl_CreateInstance.c)
 * Callees:
 *     ?QueryInterface@CPropertyControlBase@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180094A40 (-QueryInterface@CPropertyControlBase@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

HRESULT __fastcall CHyperlinkPropertyControl::QueryInterface(
        CHyperlinkPropertyControl *this,
        const struct _GUID *a2,
        void **a3)
{
  HRESULT result; // eax

  result = QISearch(this, &stru_180528D30, a2, a3);
  if ( result < 0 )
    return CPropertyControlBase::QueryInterface(this, a2, a3);
  return result;
}
