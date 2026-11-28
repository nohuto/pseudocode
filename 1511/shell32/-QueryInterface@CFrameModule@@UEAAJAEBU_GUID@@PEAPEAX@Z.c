/*
 * XREFs of ?QueryInterface@CFrameModule@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180130030
 * Callers:
 *     ?QueryInterface@CXElementModule@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18000A220 (-QueryInterface@CXElementModule@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18000C990 (-QueryInterface@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@.c)
 *     ?QueryInterface@CControlPanelCategoryModule@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180014250 (-QueryInterface@CControlPanelCategoryModule@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CReadingPaneModule@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18001F0C0 (-QueryInterface@CReadingPaneModule@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CSaveControlsModule@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012F140 (-QueryInterface@CSaveControlsModule@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CSaveDialogPreviewMetadata@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801754D0 (-QueryInterface@CSaveDialogPreviewMetadata@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CSaveDialogPreviewMetadata@@WMA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801754E0 (-QueryInterface@CSaveDialogPreviewMetadata@@WMA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CSaveDialogPreviewMetadata@@WNI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801754F0 (-QueryInterface@CSaveDialogPreviewMetadata@@WNI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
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
