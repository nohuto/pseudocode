/*
 * XREFs of ?QueryInterface@CListViewHost@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800BF610
 * Callers:
 *     ?QueryInterface@CListViewHost@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801BD8E0 (-QueryInterface@CListViewHost@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CListViewHost@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801BD8F0 (-QueryInterface@CListViewHost@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CListViewHost@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801BD900 (-QueryInterface@CListViewHost@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CListViewHost@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801BD910 (-QueryInterface@CListViewHost@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CListViewHost@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801BD920 (-QueryInterface@CListViewHost@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CListViewHost@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801BD930 (-QueryInterface@CListViewHost@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CListViewHost@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801BD940 (-QueryInterface@CListViewHost@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CListViewHost@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801BD950 (-QueryInterface@CListViewHost@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CListViewHost@@WFA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801BD960 (-QueryInterface@CListViewHost@@WFA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CListViewHost@@WFI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801BD970 (-QueryInterface@CListViewHost@@WFI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CListViewHost@@WGA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801BD980 (-QueryInterface@CListViewHost@@WGA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CListViewHost@@WGI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801BD990 (-QueryInterface@CListViewHost@@WGI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CListViewHost@@WHA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801BD9A0 (-QueryInterface@CListViewHost@@WHA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CListViewHost@@WHI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801BD9B0 (-QueryInterface@CListViewHost@@WHI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CListViewHost@@WIA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801BD9C0 (-QueryInterface@CListViewHost@@WIA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CListViewHost@@WII@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801BD9D0 (-QueryInterface@CListViewHost@@WII@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CListViewHost::QueryInterface(CListViewHost *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1805A02B0, a2, a3);
}
