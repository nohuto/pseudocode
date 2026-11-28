/*
 * XREFs of ?QueryInterface@CControlPanelCategoryFolder@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800A6C70
 * Callers:
 *     ?GetFolder@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180053ED0 (-GetFolder@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CControlPanelCategoryFolder@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801180C0 (-QueryInterface@CControlPanelCategoryFolder@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CControlPanelCategoryFolder@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801180D0 (-QueryInterface@CControlPanelCategoryFolder@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CControlPanelCategoryFolder@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801180E0 (-QueryInterface@CControlPanelCategoryFolder@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CControlPanelCategoryFolder@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801180F0 (-QueryInterface@CControlPanelCategoryFolder@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CControlPanelCategoryFolder::QueryInterface(
        CControlPanelCategoryFolder *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, &stru_1804F5A90, a2, a3);
}
