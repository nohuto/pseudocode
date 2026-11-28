/*
 * XREFs of ?QueryInterface@CShellExecute@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18007A390
 * Callers:
 *     ?QueryInterface@CShellExecute@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801759B0 (-QueryInterface@CShellExecute@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CShellExecute@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801759C0 (-QueryInterface@CShellExecute@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CShellExecute@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801759D0 (-QueryInterface@CShellExecute@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CShellExecute@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801759E0 (-QueryInterface@CShellExecute@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CShellExecute@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801759F0 (-QueryInterface@CShellExecute@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CShellExecute@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180175A00 (-QueryInterface@CShellExecute@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CShellExecute@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180175A10 (-QueryInterface@CShellExecute@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CShellExecute::QueryInterface(CShellExecute *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &`CShellExecute::QueryInterface'::`2'::qit, a2, a3);
}
