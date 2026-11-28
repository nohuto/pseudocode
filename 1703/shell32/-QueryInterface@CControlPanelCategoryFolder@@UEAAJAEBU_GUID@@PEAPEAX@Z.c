/*
 * XREFs of ?QueryInterface@CControlPanelCategoryFolder@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180053E00
 * Callers:
 *     ?GetFolder@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18003AAB0 (-GetFolder@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     SHGetIDListFromObject @ 0x1800456B0 (SHGetIDListFromObject.c)
 *     ?QueryInterface@CControlPanelCategoryFolder@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180117830 (-QueryInterface@CControlPanelCategoryFolder@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CControlPanelCategoryFolder@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180117840 (-QueryInterface@CControlPanelCategoryFolder@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CControlPanelCategoryFolder@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180117850 (-QueryInterface@CControlPanelCategoryFolder@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CControlPanelCategoryFolder@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180117860 (-QueryInterface@CControlPanelCategoryFolder@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CControlPanelCategoryFolder::QueryInterface(
        CControlPanelCategoryFolder *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, &stru_1804E2210, a2, a3);
}
