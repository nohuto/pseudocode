/*
 * XREFs of ?QueryInterface@CHomeGroupCommandState@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180009FE0
 * Callers:
 *     ?QueryInterface@CCommonCommandState@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801148B0 (-QueryInterface@CCommonCommandState@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CPlayCommandState@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801149C0 (-QueryInterface@CPlayCommandState@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CHomeGroupCommandState::QueryInterface(
        CHomeGroupCommandState *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, &`CHomeGroupCommandState::QueryInterface'::`2'::qit, a2, a3);
}
