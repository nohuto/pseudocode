/*
 * XREFs of ?QueryInterface@CSidResolver@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180195CE0
 * Callers:
 *     ?QueryInterface@CSidResolver@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180115E80 (-QueryInterface@CSidResolver@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CSidResolver::QueryInterface(CSidResolver *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1804F5A10, a2, a3);
}
