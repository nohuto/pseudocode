/*
 * XREFs of ?QueryInterface@CSharePointView@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803CFF60
 * Callers:
 *     ?QueryInterface@CSharePointView@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011C200 (-QueryInterface@CSharePointView@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CSharePointView@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011C210 (-QueryInterface@CSharePointView@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CSharePointView@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011C220 (-QueryInterface@CSharePointView@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CSharePointView@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011C230 (-QueryInterface@CSharePointView@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CSharePointView@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011C240 (-QueryInterface@CSharePointView@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CSharePointView@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011C250 (-QueryInterface@CSharePointView@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CSharePointView@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011C260 (-QueryInterface@CSharePointView@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CSharePointView@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011C270 (-QueryInterface@CSharePointView@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CSharePointView@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011C280 (-QueryInterface@CSharePointView@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CSharePointView::QueryInterface(CSharePointView *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1805014C0, a2, a3);
}
