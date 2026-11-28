/*
 * XREFs of ?QueryInterface@CINIPropSetStg@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803410C0
 * Callers:
 *     ?QueryInterface@CINIPropSetStg@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180118770 (-QueryInterface@CINIPropSetStg@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CINIPropSetStg@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180118780 (-QueryInterface@CINIPropSetStg@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CINIPropSetStg@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180118790 (-QueryInterface@CINIPropSetStg@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CINIPropSetStg::QueryInterface(CINIPropSetStg *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_180501BC0, a2, a3);
}
