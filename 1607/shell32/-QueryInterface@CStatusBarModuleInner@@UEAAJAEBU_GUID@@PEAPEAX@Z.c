/*
 * XREFs of ?QueryInterface@CStatusBarModuleInner@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011B1F0
 * Callers:
 *     ?QueryInterface@CStatusBarModuleInner@@WMA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801BD290 (-QueryInterface@CStatusBarModuleInner@@WMA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CStatusBarModuleInner@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801BD2A0 (-QueryInterface@CStatusBarModuleInner@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CStatusBarModuleInner@@WNI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801BD2B0 (-QueryInterface@CStatusBarModuleInner@@WNI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CStatusBarModuleInner@@WOA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801BD2C0 (-QueryInterface@CStatusBarModuleInner@@WOA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CStatusBarModuleInner@@WOI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801BD2D0 (-QueryInterface@CStatusBarModuleInner@@WOI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall CStatusBarModuleInner::QueryInterface(CStatusBarModuleInner *this, IID *riid, void **ppv)
{
  int result; // eax

  result = QISearch(this, &stru_1805A49F0, riid, ppv);
  if ( result < 0 )
    return QISearch(this, &`CElementWithSite::QueryInterface'::`2'::qit, riid, ppv);
  return result;
}
