/*
 * XREFs of ?QueryInterface@CListViewHost@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800CC600
 * Callers:
 *     ?QueryInterface@CListViewHost@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011B440 (-QueryInterface@CListViewHost@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CListViewHost@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011B450 (-QueryInterface@CListViewHost@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CListViewHost@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011B460 (-QueryInterface@CListViewHost@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CListViewHost@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011B470 (-QueryInterface@CListViewHost@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CListViewHost@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011B480 (-QueryInterface@CListViewHost@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CListViewHost@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011B490 (-QueryInterface@CListViewHost@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CListViewHost@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011B4A0 (-QueryInterface@CListViewHost@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CListViewHost@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011B4B0 (-QueryInterface@CListViewHost@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CListViewHost@@WFA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011B4C0 (-QueryInterface@CListViewHost@@WFA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CListViewHost@@WFI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011B4D0 (-QueryInterface@CListViewHost@@WFI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CListViewHost@@WGA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011B4E0 (-QueryInterface@CListViewHost@@WGA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CListViewHost@@WGI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011B4F0 (-QueryInterface@CListViewHost@@WGI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CListViewHost@@WHA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011B500 (-QueryInterface@CListViewHost@@WHA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CListViewHost@@WHI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011B510 (-QueryInterface@CListViewHost@@WHI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CListViewHost@@WIA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011B520 (-QueryInterface@CListViewHost@@WIA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CListViewHost@@WII@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011B530 (-QueryInterface@CListViewHost@@WII@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CListViewHost@@WJA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011B540 (-QueryInterface@CListViewHost@@WJA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CListViewHost::QueryInterface(CListViewHost *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1804F79A0, a2, a3);
}
