/*
 * XREFs of McTemplateU0d @ 0x180374EC0
 * Callers:
 *     SHChangeNotifyDeregister @ 0x18002ED40 (SHChangeNotifyDeregister.c)
 *     SHChangeNotify @ 0x18002FB50 (SHChangeNotify.c)
 *     ?s_WndProc@CChangeNotify@@SA_JPEAUHWND__@@I_K_J@Z @ 0x180035640 (-s_WndProc@CChangeNotify@@SA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_DeregisterClientByID@CChangeNotify@@AEAAHIKK@Z @ 0x1800399F8 (-_DeregisterClientByID@CChangeNotify@@AEAAHIKK@Z.c)
 *     ?_MessageLoop@CDesktopBrowser@@QEAAXXZ @ 0x18004E1D0 (-_MessageLoop@CDesktopBrowser@@QEAAXXZ.c)
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x18004E480 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?OnPaintDone@CDefView@@UEAAJXZ @ 0x180056E70 (-OnPaintDone@CDefView@@UEAAJXZ.c)
 *     ?OnLoad@CDefaultAssociationsProfileHandler@@UEAAJPEBG0KH@Z @ 0x1800AEDA0 (-OnLoad@CDefaultAssociationsProfileHandler@@UEAAJPEBG0KH@Z.c)
 *     ?Dispatch@CControlPanelDataWorkItem@@UEAAJXZ @ 0x1800E9AB0 (-Dispatch@CControlPanelDataWorkItem@@UEAAJXZ.c)
 *     ?_SendPerfInfo@CPerfTrackProvider@@EEAAXXZ @ 0x1800F9A80 (-_SendPerfInfo@CPerfTrackProvider@@EEAAXXZ.c)
 *     ?LayoutInitialized@CControlPanelNavModuleInner@@UEAAJXZ @ 0x18017F810 (-LayoutInitialized@CControlPanelNavModuleInner@@UEAAJXZ.c)
 *     ?_InsertFilters@CFilterControl@@AEAAJH@Z @ 0x180189EFC (-_InsertFilters@CFilterControl@@AEAAJH@Z.c)
 *     ?_PeekForAMessage@CDesktopBrowser@@IEAAIXZ @ 0x18019365C (-_PeekForAMessage@CDesktopBrowser@@IEAAIXZ.c)
 *     ?DragOver@CDragDropHelper@@UEAAJPEAUtagPOINT@@K@Z @ 0x1802171B0 (-DragOver@CDragDropHelper@@UEAAJPEAUtagPOINT@@K@Z.c)
 *     SHDoDragDrop @ 0x18021B360 (SHDoDragDrop.c)
 *     ?Dispatch@CImagePrefetchWorkItem@@UEAAJXZ @ 0x18028BAC0 (-Dispatch@CImagePrefetchWorkItem@@UEAAJXZ.c)
 *     ?_AnimateTiles@COperationStatusService@@AEAAXXZ @ 0x1802A7078 (-_AnimateTiles@COperationStatusService@@AEAAXXZ.c)
 *     ?_CreateElementForInterrupt@COperationStatusTile@@AEAAJPEAUIOperationInterrupt@@PEAPEAVElement@DirectUI@@@Z @ 0x1802A8454 (-_CreateElementForInterrupt@COperationStatusTile@@AEAAJPEAUIOperationInterrupt@@PEAPEAVElement@D.c)
 *     ?_HandleInterruptComplete@COperationStatusTile@@AEAAXXZ @ 0x1802AB0CC (-_HandleInterruptComplete@COperationStatusTile@@AEAAXXZ.c)
 *     ?_RaiseProgressStartEventIfNeeded@COperationStatusTileRateChart@@AEAAXXZ @ 0x1802AF26C (-_RaiseProgressStartEventIfNeeded@COperationStatusTileRateChart@@AEAAXXZ.c)
 *     ?_RaiseRescaleEvent@COperationStatusTileRateChart@@AEAAXXZ @ 0x1802AF2B0 (-_RaiseRescaleEvent@COperationStatusTileRateChart@@AEAAXXZ.c)
 *     ?_RaiseUpdateEvent@COperationStatusTileRateChart@@AEAAXXZ @ 0x1802AF2D4 (-_RaiseUpdateEvent@COperationStatusTileRateChart@@AEAAXXZ.c)
 *     ?_FadeIn@CControlPanelNavModuleInner@@AEAAXPEAVElement@DirectUI@@H@Z @ 0x1802C1990 (-_FadeIn@CControlPanelNavModuleInner@@AEAAXPEAVElement@DirectUI@@H@Z.c)
 *     ?_FadeOut@CControlPanelNavModuleInner@@AEAAXPEAVElement@DirectUI@@HPEAVCAnimationCallback@@@Z @ 0x1802C19F0 (-_FadeOut@CControlPanelNavModuleInner@@AEAAXPEAVElement@DirectUI@@HPEAVCAnimationCallback@@@Z.c)
 *     ?_ShowElementsForMode@CControlPanelNavModuleInner@@AEAAJXZ @ 0x1802C1D5C (-_ShowElementsForMode@CControlPanelNavModuleInner@@AEAAJXZ.c)
 *     ?OnCreate@CDefaultAssociationsProfileHandler@@UEAAJPEBG0K@Z @ 0x180373680 (-OnCreate@CDefaultAssociationsProfileHandler@@UEAAJPEBG0K@Z.c)
 *     ?Begin@CPackageInstallStateStore@@UEAAJW4__MIDL_IWindowsStoreInstallProgress_0002@@PEBGPEAPEAUIPropertyStore@@I@Z @ 0x180383A70 (-Begin@CPackageInstallStateStore@@UEAAJW4__MIDL_IWindowsStoreInstallProgress_0002@@PEBGPEAPEAUIP.c)
 *     ?VerifyInformation@CApplicationTileInformation@@UEAAJXZ @ 0x18038F820 (-VerifyInformation@CApplicationTileInformation@@UEAAJXZ.c)
 *     ?_PersistToStream@CApplicationTileInformation@@AEAAJPEAUIUnknown@@PEAUIStream@@@Z @ 0x180390878 (-_PersistToStream@CApplicationTileInformation@@AEAAJPEAUIUnknown@@PEAUIStream@@@Z.c)
 *     ?_SerializeAppInfo@CApplicationTileInformation@@AEAAJPEAUIStream@@W4SERIALIZE_INFO_TYPE@1@@Z @ 0x180390938 (-_SerializeAppInfo@CApplicationTileInformation@@AEAAJPEAUIStream@@W4SERIALIZE_INFO_TYPE@1@@Z.c)
 *     ?Dispatch@CMetadataExtractorWorkItem@@UEAAJXZ @ 0x1803951E0 (-Dispatch@CMetadataExtractorWorkItem@@UEAAJXZ.c)
 *     ?Dispatch@CPreviewTitleAreaWorkItem@@UEAAJXZ @ 0x180398460 (-Dispatch@CPreviewTitleAreaWorkItem@@UEAAJXZ.c)
 *     _anonymous_namespace_::_DehydrateFileContents @ 0x1803D8A70 (_anonymous_namespace_--_DehydrateFileContents.c)
 *     ?_EnumFolder@CEnumThread@@AEAAJPEAUIEnumIDList@@PEAI@Z @ 0x1803DDD30 (-_EnumFolder@CEnumThread@@AEAAJPEAUIEnumIDList@@PEAI@Z.c)
 *     ?_EnumItemsFromFolder@CEnumTask@@AEAAJPEAUIShellFolder2@@PEAUIItemStoreOwner@@PEAV?$CDSA@UtagITEMKEY@@@@@Z @ 0x1803DDE74 (-_EnumItemsFromFolder@CEnumTask@@AEAAJPEAUIShellFolder2@@PEAUIItemStoreOwner@@PEAV-$CDSA@UtagITE.c)
 *     ?_SortItems@CEnumTask@@AEAAXPEAV?$CDSA@UtagITEMKEY@@@@PEAUIShellFolder2@@PEAUIItemStore@@@Z @ 0x1803DFAD4 (-_SortItems@CEnumTask@@AEAAXPEAV-$CDSA@UtagITEMKEY@@@@PEAUIShellFolder2@@PEAUIItemStore@@@Z.c)
 *     ?AdvanceSlideshow@CDesktopWallpaper@@UEAAJPEBGW4DESKTOP_SLIDESHOW_DIRECTION@@@Z @ 0x180445BB0 (-AdvanceSlideshow@CDesktopWallpaper@@UEAAJPEBGW4DESKTOP_SLIDESHOW_DIRECTION@@@Z.c)
 *     ?HandleSlideshowMessage@CDesktopWallpaper@@QEAA_JI_K_J@Z @ 0x1804465FC (-HandleSlideshowMessage@CDesktopWallpaper@@QEAA_JI_K_J@Z.c)
 *     ?_CaptureWallpaper@CWallpaperWindow@@AEAAJE@Z @ 0x18044EFB4 (-_CaptureWallpaper@CWallpaperWindow@@AEAAJE@Z.c)
 *     ?GetSuggestionsTask@CTypeAheadSearchHistoryProvider@@UEAAJPEBGPEAUIQueryWithLinguisticAlternatives@@0IPEAUITypeAheadProviderEventSink@@AEBU_GUID@@PEAPEAX@Z @ 0x180469910 (-GetSuggestionsTask@CTypeAheadSearchHistoryProvider@@UEAAJPEBGPEAUIQueryWithLinguisticAlternativ.c)
 *     ?GetSuggestionsTask@CTypeAheadLocalMetadataProvider@@UEAAJPEBGPEAUIQueryWithLinguisticAlternatives@@0IPEAUITypeAheadProviderEventSink@@AEBU_GUID@@PEAPEAX@Z @ 0x180469C80 (-GetSuggestionsTask@CTypeAheadLocalMetadataProvider@@UEAAJPEBGPEAUIQueryWithLinguisticAlternativ.c)
 *     ?_ShowFirstResultsBatch@CTypeAheadFramework@@AEAAJXZ @ 0x18046BD10 (-_ShowFirstResultsBatch@CTypeAheadFramework@@AEAAJXZ.c)
 *     ?_ShowSecondResultsBatch@CTypeAheadFramework@@AEAAJXZ @ 0x18046BF04 (-_ShowSecondResultsBatch@CTypeAheadFramework@@AEAAJXZ.c)
 *     ?s_OnTimer@CTypeAheadFramework@@CAJPEAUHWND__@@_K@Z @ 0x18046CF0C (-s_OnTimer@CTypeAheadFramework@@CAJPEAUHWND__@@_K@Z.c)
 *     ?EnableSearchHistory@CTypeAheadSearchHistorySettings@@UEAAJH@Z @ 0x18046D3F0 (-EnableSearchHistory@CTypeAheadSearchHistorySettings@@UEAAJH@Z.c)
 *     ?InternalResumeRT@CSearchHistorySuggestionsTask@@UEAAJXZ @ 0x18046E140 (-InternalResumeRT@CSearchHistorySuggestionsTask@@UEAAJXZ.c)
 *     ?_DoWork@CLocalMetadataResultsTask@@AEAAJIPEBQEBGPEBG@Z @ 0x18046F178 (-_DoWork@CLocalMetadataResultsTask@@AEAAJIPEBQEBGPEBG@Z.c)
 * Callees:
 *     McGenEventWriteUM @ 0x1800AFA04 (McGenEventWriteUM.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

ULONG __fastcall McTemplateU0d(__int64 a1, const EVENT_DESCRIPTOR *a2, int a3)
{
  _QWORD v4[3]; // [rsp+20h] [rbp-38h] BYREF
  int v5; // [rsp+38h] [rbp-20h]
  int v6; // [rsp+3Ch] [rbp-1Ch]
  int v7; // [rsp+70h] [rbp+18h] BYREF

  v7 = a3;
  v4[2] = &v7;
  v6 = 0;
  v5 = 4;
  return McGenEventWriteUM(a1, a2, 2u, (_EVENT_DATA_DESCRIPTOR *)v4);
}
