/*
 * XREFs of ?QueryInterface@CShellDispatch@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180117930
 * Callers:
 *     ?QueryInterface@CShellDispatch@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180183BB0 (-QueryInterface@CShellDispatch@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CShellDispatch@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180183BC0 (-QueryInterface@CShellDispatch@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CShellDispatch@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180183BD0 (-QueryInterface@CShellDispatch@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CShellDispatch::QueryInterface(CShellDispatch *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_18060F750, a2, a3);
}
