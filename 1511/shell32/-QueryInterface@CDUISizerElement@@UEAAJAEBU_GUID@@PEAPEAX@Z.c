/*
 * XREFs of ?QueryInterface@CDUISizerElement@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18009F980
 * Callers:
 *     ?QueryInterface@CControlPanelNavModuleInner@@WMA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180185A50 (-QueryInterface@CControlPanelNavModuleInner@@WMA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CControlPanelNavModuleInner@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180185A60 (-QueryInterface@CControlPanelNavModuleInner@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CControlPanelNavModuleInner@@WNI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180185A70 (-QueryInterface@CControlPanelNavModuleInner@@WNI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall CDUISizerElement::QueryInterface(CDUISizerElement *this, IID *riid, void **ppv)
{
  int result; // eax

  result = QISearch(this, &stru_1805FAD18, riid, ppv);
  if ( result < 0 )
    return QISearch(this, &`CElementWithSite::QueryInterface'::`2'::qit, riid, ppv);
  return result;
}
