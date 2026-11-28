/*
 * XREFs of ?QueryInterface@CRegistryChangeListener@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180128610
 * Callers:
 *     ?QueryInterface@CRegistryChangeListener@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180185B70 (-QueryInterface@CRegistryChangeListener@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CRegistryChangeListener::QueryInterface(
        CRegistryChangeListener *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, &`CRegistryChangeListener::QueryInterface'::`2'::qit, a2, a3);
}
