/*
 * XREFs of ?QueryInterface@CEnumExplorerCommandOverDPA@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804D48D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CEnumExplorerCommandOverDPA::QueryInterface(
        CEnumExplorerCommandOverDPA *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, (LPCQITAB)&`CLibraryBaseRibbonCommandEnum::QueryInterface'::`2'::qit, a2, a3);
}
