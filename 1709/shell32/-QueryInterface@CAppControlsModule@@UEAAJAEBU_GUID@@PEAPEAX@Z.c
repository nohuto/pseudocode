/*
 * XREFs of ?QueryInterface@CAppControlsModule@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800DBC50
 * Callers:
 *     ?QueryInterface@CAppControlsModule@@WMA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011B960 (-QueryInterface@CAppControlsModule@@WMA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CAppControlsModule@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011B970 (-QueryInterface@CAppControlsModule@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CAppControlsModule@@WNI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011B980 (-QueryInterface@CAppControlsModule@@WNI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CAppControlsModule@@WOA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011B990 (-QueryInterface@CAppControlsModule@@WOA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CAppControlsModule@@WOI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011B9A0 (-QueryInterface@CAppControlsModule@@WOI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall CAppControlsModule::QueryInterface(CAppControlsModule *this, IID *riid, void **ppv)
{
  int result; // eax

  result = QISearch(this, &stru_1804E3B90, riid, ppv);
  if ( result < 0 )
  {
    result = QISearch(this, &`CFrameModule::QueryInterface'::`2'::qit, riid, ppv);
    if ( result < 0 )
      return QISearch(this, &`CElementWithSite::QueryInterface'::`2'::qit, riid, ppv);
  }
  return result;
}
