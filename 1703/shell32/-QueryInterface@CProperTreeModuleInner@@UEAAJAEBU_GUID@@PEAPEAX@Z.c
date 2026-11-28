/*
 * XREFs of ?QueryInterface@CProperTreeModuleInner@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18008B480
 * Callers:
 *     ?QueryInterface@CProperTreeModuleInner@@WMA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011AE60 (-QueryInterface@CProperTreeModuleInner@@WMA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CProperTreeModuleInner@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011AE70 (-QueryInterface@CProperTreeModuleInner@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CProperTreeModuleInner@@WNI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011AE80 (-QueryInterface@CProperTreeModuleInner@@WNI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CProperTreeModuleInner@@WOI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011AE90 (-QueryInterface@CProperTreeModuleInner@@WOI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall CProperTreeModuleInner::QueryInterface(CProperTreeModuleInner *this, IID *riid, void **ppv)
{
  int result; // eax

  result = QISearch(this, &stru_1804E35B0, riid, ppv);
  if ( result < 0 )
    return QISearch(this, &`CElementWithSite::QueryInterface'::`2'::qit, riid, ppv);
  return result;
}
