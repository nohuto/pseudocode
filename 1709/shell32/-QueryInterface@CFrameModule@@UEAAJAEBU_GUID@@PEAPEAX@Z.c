/*
 * XREFs of ?QueryInterface@CFrameModule@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800DC130
 * Callers:
 *     ?QueryInterface@SyncProviderRecycleBinsContainer@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180002210 (-QueryInterface@SyncProviderRecycleBinsContainer@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CReadingPaneModule@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180002780 (-QueryInterface@CReadingPaneModule@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18001B970 (-QueryInterface@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@.c)
 *     ?QueryInterface@CControlPanelCategoryModule@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18006D850 (-QueryInterface@CControlPanelCategoryModule@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CSaveControlsModule@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800DB3B0 (-QueryInterface@CSaveControlsModule@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CSaveDialogPreviewMetadata@@WNI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180112CD0 (-QueryInterface@CSaveDialogPreviewMetadata@@WNI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CSaveDialogPreviewMetadata@@WMA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011B700 (-QueryInterface@CSaveDialogPreviewMetadata@@WMA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CSaveDialogPreviewMetadata@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011B710 (-QueryInterface@CSaveDialogPreviewMetadata@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CXElementModule@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18039DD90 (-QueryInterface@CXElementModule@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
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
