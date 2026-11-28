/*
 * XREFs of ?QueryInterface@CListViewHost@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800EDBB0
 * Callers:
 *     ?QueryInterface@CListViewHost@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180180970 (-QueryInterface@CListViewHost@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CListViewHost@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180180980 (-QueryInterface@CListViewHost@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CListViewHost@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180180990 (-QueryInterface@CListViewHost@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CListViewHost@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801809A0 (-QueryInterface@CListViewHost@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CListViewHost@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801809B0 (-QueryInterface@CListViewHost@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CListViewHost@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801809C0 (-QueryInterface@CListViewHost@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CListViewHost@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801809D0 (-QueryInterface@CListViewHost@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CListViewHost@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801809E0 (-QueryInterface@CListViewHost@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CListViewHost@@WFA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801809F0 (-QueryInterface@CListViewHost@@WFA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CListViewHost@@WFI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180180A00 (-QueryInterface@CListViewHost@@WFI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CListViewHost@@WGA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180180A10 (-QueryInterface@CListViewHost@@WGA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CListViewHost@@WGI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180180A20 (-QueryInterface@CListViewHost@@WGI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CListViewHost@@WHA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180180A30 (-QueryInterface@CListViewHost@@WHA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CListViewHost@@WHI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180180A40 (-QueryInterface@CListViewHost@@WHI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CListViewHost@@WIA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180180A50 (-QueryInterface@CListViewHost@@WIA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CListViewHost@@WII@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180180A60 (-QueryInterface@CListViewHost@@WII@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CListViewHost::QueryInterface(CListViewHost *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1806090B0, a2, a3);
}
