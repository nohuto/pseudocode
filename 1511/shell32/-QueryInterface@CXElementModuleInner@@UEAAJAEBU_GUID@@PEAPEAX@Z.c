/*
 * XREFs of ?QueryInterface@CXElementModuleInner@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180009B90
 * Callers:
 *     ?QueryInterface@CXElementModuleInner@@WMA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180175580 (-QueryInterface@CXElementModuleInner@@WMA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CXElementModuleInner@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180175590 (-QueryInterface@CXElementModuleInner@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CXElementModuleInner@@WNI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801755A0 (-QueryInterface@CXElementModuleInner@@WNI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CXElementModuleInner@@WOA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801755B0 (-QueryInterface@CXElementModuleInner@@WOA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CXElementModuleInner@@WOI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801755C0 (-QueryInterface@CXElementModuleInner@@WOI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CXElementModuleInner@@WPA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801755D0 (-QueryInterface@CXElementModuleInner@@WPA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall CXElementModuleInner::QueryInterface(CXElementModuleInner *this, IID *riid, void **ppv)
{
  int result; // eax

  result = QISearch(this, &stru_1805EB1A0, riid, ppv);
  if ( result < 0 )
    return QISearch(this, &`CElementWithSite::QueryInterface'::`2'::qit, riid, ppv);
  return result;
}
