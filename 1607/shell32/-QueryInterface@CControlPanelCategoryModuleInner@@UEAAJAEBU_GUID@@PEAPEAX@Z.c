/*
 * XREFs of ?QueryInterface@CControlPanelCategoryModuleInner@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012A250
 * Callers:
 *     ?QueryInterface@CControlPanelCategoryModuleInner@@WMA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801BCFB0 (-QueryInterface@CControlPanelCategoryModuleInner@@WMA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CControlPanelCategoryModuleInner@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801BCFC0 (-QueryInterface@CControlPanelCategoryModuleInner@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CControlPanelCategoryModuleInner@@WNI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801BCFD0 (-QueryInterface@CControlPanelCategoryModuleInner@@WNI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CControlPanelCategoryModuleInner@@WPI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801BCFE0 (-QueryInterface@CControlPanelCategoryModuleInner@@WPI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall CControlPanelCategoryModuleInner::QueryInterface(
        CControlPanelCategoryModuleInner *this,
        IID *riid,
        void **ppv)
{
  int result; // eax

  result = QISearch(this, &stru_1805836E8, riid, ppv);
  if ( result < 0 )
    return QISearch(this, &`CElementWithSite::QueryInterface'::`2'::qit, riid, ppv);
  return result;
}
