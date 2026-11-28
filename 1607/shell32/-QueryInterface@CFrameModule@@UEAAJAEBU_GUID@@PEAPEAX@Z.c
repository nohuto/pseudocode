/*
 * XREFs of ?QueryInterface@CFrameModule@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18013A1A0
 * Callers:
 *     ?QueryInterface@CControlPanelCategoryModule@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800156F0 (-QueryInterface@CControlPanelCategoryModule@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CAppControlsModule@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180130D40 (-QueryInterface@CAppControlsModule@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CSaveControlsModule@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801315F0 (-QueryInterface@CSaveControlsModule@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CInfoPane@@WNI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801B2660 (-QueryInterface@CInfoPane@@WNI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CSaveDialogPreviewMetadata@@WMA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801BCDB0 (-QueryInterface@CSaveDialogPreviewMetadata@@WMA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CInfoPane@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801BCDC0 (-QueryInterface@CInfoPane@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CXElementModule@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180429630 (-QueryInterface@CXElementModule@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall CFrameModule::QueryInterface(CFrameModule *this, IID *riid, void **ppv)
{
  int result; // eax

  result = QISearch(this, &`CFrameModule::QueryInterface'::`2'::qit, riid, ppv);
  if ( result < 0 )
    return QISearch(this, &`CElementWithSite::QueryInterface'::`2'::qit, riid, ppv);
  return result;
}
