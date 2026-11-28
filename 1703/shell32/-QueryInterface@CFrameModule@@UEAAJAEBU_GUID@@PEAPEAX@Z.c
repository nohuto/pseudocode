/*
 * XREFs of ?QueryInterface@CFrameModule@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800E0810
 * Callers:
 *     ?QueryInterface@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18000A500 (-QueryInterface@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@.c)
 *     ?QueryInterface@CReadingPaneModule@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18000BB60 (-QueryInterface@CReadingPaneModule@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@SyncProviderRecycleBinsContainer@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180016C40 (-QueryInterface@SyncProviderRecycleBinsContainer@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CControlPanelCategoryModule@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18009BDC0 (-QueryInterface@CControlPanelCategoryModule@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CSaveControlsModule@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800E0140 (-QueryInterface@CSaveControlsModule@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CSaveDialogPreviewMetadata@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180112710 (-QueryInterface@CSaveDialogPreviewMetadata@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CSaveDialogPreviewMetadata@@WMA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011AE40 (-QueryInterface@CSaveDialogPreviewMetadata@@WMA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CSaveDialogPreviewMetadata@@WNI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011AE50 (-QueryInterface@CSaveDialogPreviewMetadata@@WNI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CXElementModule@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18039BF80 (-QueryInterface@CXElementModule@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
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
