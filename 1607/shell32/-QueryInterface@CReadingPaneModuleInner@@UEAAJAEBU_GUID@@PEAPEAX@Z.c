/*
 * XREFs of ?QueryInterface@CReadingPaneModuleInner@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180118AB0
 * Callers:
 *     ?QueryInterface@CReadingPaneModuleInner@@WMA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801BCEB0 (-QueryInterface@CReadingPaneModuleInner@@WMA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CReadingPaneModuleInner@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801BCEC0 (-QueryInterface@CReadingPaneModuleInner@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CReadingPaneModuleInner@@WNI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801BCED0 (-QueryInterface@CReadingPaneModuleInner@@WNI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CReadingPaneModuleInner@@WOA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801BCEE0 (-QueryInterface@CReadingPaneModuleInner@@WOA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CReadingPaneModuleInner@@WOI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801BCEF0 (-QueryInterface@CReadingPaneModuleInner@@WOI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CReadingPaneModuleInner@@WPA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801BCF00 (-QueryInterface@CReadingPaneModuleInner@@WPA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall CReadingPaneModuleInner::QueryInterface(CReadingPaneModuleInner *this, IID *riid, void **ppv)
{
  int result; // eax

  result = QISearch(this, &stru_1805A49A0, riid, ppv);
  if ( result < 0 )
    return QISearch(this, &`CElementWithSite::QueryInterface'::`2'::qit, riid, ppv);
  return result;
}
