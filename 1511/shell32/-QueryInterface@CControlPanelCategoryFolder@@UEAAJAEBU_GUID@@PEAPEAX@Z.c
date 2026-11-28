/*
 * XREFs of ?QueryInterface@CControlPanelCategoryFolder@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180108010
 * Callers:
 *     ?GetFolder@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180085320 (-GetFolder@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetKid@CIDLNode@@IEAAPEAU?$CLinkedNode@VCIDLNode@@@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1800F8C20 (-_GetKid@CIDLNode@@IEAAPEAU-$CLinkedNode@VCIDLNode@@@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     SHGetIDListFromObject @ 0x180106740 (SHGetIDListFromObject.c)
 *     ?QueryInterface@CControlPanelCategoryFolder@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18017BCB0 (-QueryInterface@CControlPanelCategoryFolder@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CControlPanelCategoryFolder@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18017BCC0 (-QueryInterface@CControlPanelCategoryFolder@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CControlPanelCategoryFolder@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18017BCD0 (-QueryInterface@CControlPanelCategoryFolder@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CControlPanelCategoryFolder@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18017BCE0 (-QueryInterface@CControlPanelCategoryFolder@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CControlPanelCategoryFolder::QueryInterface(
        CControlPanelCategoryFolder *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, &stru_18060D720, a2, a3);
}
