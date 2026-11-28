/*
 * XREFs of ?QueryInterface@CFontPropertySetStg@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800EAB10
 * Callers:
 *     ?QueryInterface@CFontPropertySetStg@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180119190 (-QueryInterface@CFontPropertySetStg@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFontPropertySetStg@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801191A0 (-QueryInterface@CFontPropertySetStg@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFontPropertySetStg::QueryInterface(CFontPropertySetStg *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1804E9A00, a2, a3);
}
