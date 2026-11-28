/*
 * XREFs of ?QueryInterface@CControlPanelCategoryModuleInner@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800E6C70
 * Callers:
 *     ?QueryInterface@CControlPanelCategoryModuleInner@@WMA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011AEB0 (-QueryInterface@CControlPanelCategoryModuleInner@@WMA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CControlPanelCategoryModuleInner@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011AEC0 (-QueryInterface@CControlPanelCategoryModuleInner@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CControlPanelCategoryModuleInner@@WNI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011AED0 (-QueryInterface@CControlPanelCategoryModuleInner@@WNI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CControlPanelCategoryModuleInner@@WPI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011AEE0 (-QueryInterface@CControlPanelCategoryModuleInner@@WPI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall CControlPanelCategoryModuleInner::QueryInterface(
        CControlPanelCategoryModuleInner *this,
        IID *riid,
        void **ppv)
{
  int result; // eax

  result = QISearch(this, &stru_1804E5018, riid, ppv);
  if ( result < 0 )
    return QISearch(this, &`CElementWithSite::QueryInterface'::`2'::qit, riid, ppv);
  return result;
}
