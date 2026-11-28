/*
 * XREFs of ?QueryInterface@CHomeGroupCommandState@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800C5910
 * Callers:
 *     ?QueryInterface@CPlayCommandState@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801B4580 (-QueryInterface@CPlayCommandState@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CCommonCommandState@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801B46C0 (-QueryInterface@CCommonCommandState@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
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
