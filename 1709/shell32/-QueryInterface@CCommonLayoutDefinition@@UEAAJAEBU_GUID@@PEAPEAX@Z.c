/*
 * XREFs of ?QueryInterface@CCommonLayoutDefinition@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180071A20
 * Callers:
 *     ?QueryInterface@CCommonLayoutDefinition@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180117730 (-QueryInterface@CCommonLayoutDefinition@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CCommonLayoutDefinition@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180117740 (-QueryInterface@CCommonLayoutDefinition@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CCommonLayoutDefinition::QueryInterface(
        CCommonLayoutDefinition *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, &`CCommonLayoutDefinition::QueryInterface'::`2'::qit, a2, a3);
}
