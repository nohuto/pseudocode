/*
 * XREFs of ?QueryInterface@CSharePointView@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180450B80
 * Callers:
 *     ?QueryInterface@CSharePointView@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180180C60 (-QueryInterface@CSharePointView@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CSharePointView@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180180C70 (-QueryInterface@CSharePointView@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CSharePointView@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180180C80 (-QueryInterface@CSharePointView@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CSharePointView@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180180C90 (-QueryInterface@CSharePointView@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CSharePointView@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180180CA0 (-QueryInterface@CSharePointView@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CSharePointView@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180180CB0 (-QueryInterface@CSharePointView@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CSharePointView@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180180CC0 (-QueryInterface@CSharePointView@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CSharePointView@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180180CD0 (-QueryInterface@CSharePointView@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CSharePointView@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180180CE0 (-QueryInterface@CSharePointView@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CSharePointView::QueryInterface(CSharePointView *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_180624860, a2, a3);
}
