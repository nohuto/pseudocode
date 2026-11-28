/*
 * XREFs of ?QueryInterface@CCopyHook@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180017200
 * Callers:
 *     ?QueryInterface@CCopyHook@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180116780 (-QueryInterface@CCopyHook@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CCopyHook::QueryInterface(CCopyHook *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &`CCopyHook::QueryInterface'::`2'::qit, a2, a3);
}
