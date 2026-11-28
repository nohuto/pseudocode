/*
 * XREFs of ?QueryInterface@CHomeGroupCapabilities@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802D7020
 * Callers:
 *     ?QueryInterface@CHomeGroupCapabilities@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180117430 (-QueryInterface@CHomeGroupCapabilities@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CHomeGroupCapabilities@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180117440 (-QueryInterface@CHomeGroupCapabilities@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CHomeGroupCapabilities::QueryInterface(
        CHomeGroupCapabilities *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, &`CHomeGroupCapabilities::QueryInterface'::`2'::qit, a2, a3);
}
