/*
 * XREFs of ?QueryInterface@CCopyHook@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18000A950
 * Callers:
 *     sub_18000A694 @ 0x18000A694 (sub_18000A694.c)
 *     ?QueryInterface@CCopyHook@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18017AA60 (-QueryInterface@CCopyHook@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CCopyHook::QueryInterface(CCopyHook *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &`CCopyHook::QueryInterface'::`2'::qit, a2, a3);
}
