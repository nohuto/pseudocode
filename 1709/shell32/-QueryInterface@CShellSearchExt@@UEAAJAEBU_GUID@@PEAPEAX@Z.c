/*
 * XREFs of ?QueryInterface@CShellSearchExt@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803305E0
 * Callers:
 *     ?QueryInterface@CShellSearchExt@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180118870 (-QueryInterface@CShellSearchExt@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CShellSearchExt::QueryInterface(CShellSearchExt *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_180500BF0, a2, a3);
}
