/*
 * XREFs of ?QueryInterface@CShellExecute@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18004DBB0
 * Callers:
 *     ?QueryInterface@CShellExecute@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180113210 (-QueryInterface@CShellExecute@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CShellExecute@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180113220 (-QueryInterface@CShellExecute@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CShellExecute@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180113230 (-QueryInterface@CShellExecute@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CShellExecute@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180113240 (-QueryInterface@CShellExecute@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CShellExecute@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180113250 (-QueryInterface@CShellExecute@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CShellExecute@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180113260 (-QueryInterface@CShellExecute@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CShellExecute@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180113270 (-QueryInterface@CShellExecute@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CShellExecute::QueryInterface(CShellExecute *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &`CShellExecute::QueryInterface'::`2'::qit, a2, a3);
}
