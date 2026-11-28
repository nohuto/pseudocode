/*
 * XREFs of ?QueryInterface@CSearchPageText@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802C15D0
 * Callers:
 *     ?QueryInterface@CControlPanelNavModuleInner@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801170F0 (-QueryInterface@CControlPanelNavModuleInner@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CControlPanelNavModuleInner@@WNI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180117100 (-QueryInterface@CControlPanelNavModuleInner@@WNI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CSearchPageText@@WMA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011BA90 (-QueryInterface@CSearchPageText@@WMA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall CSearchPageText::QueryInterface(CSearchPageText *this, IID *riid, void **ppv)
{
  int result; // eax

  result = QISearch(this, &stru_180529170, riid, ppv);
  if ( result < 0 )
    return QISearch(this, &`CElementWithSite::QueryInterface'::`2'::qit, riid, ppv);
  return result;
}
