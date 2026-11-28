/*
 * XREFs of ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x18009253C
 * Callers:
 *     ?_QueueBackgroundWork@CSyncIntegrationManager@@AEAAJXZ @ 0x18000F490 (-_QueueBackgroundWork@CSyncIntegrationManager@@AEAAJXZ.c)
 *     ?PerformBackgroundTasks@CSyncIntegrationManager@@UEAAXXZ @ 0x18000F5B0 (-PerformBackgroundTasks@CSyncIntegrationManager@@UEAAXXZ.c)
 *     ??_ECDelayedTaskLifetime@ComTaskPool@Internal@Windows@@EEAAPEAXI@Z @ 0x180011790 (--_ECDelayedTaskLifetime@ComTaskPool@Internal@Windows@@EEAAPEAXI@Z.c)
 *     ?s_TPWake@CDelayedTask@ComTaskPool@Internal@Windows@@CAXPEAXE@Z @ 0x180011810 (-s_TPWake@CDelayedTask@ComTaskPool@Internal@Windows@@CAXPEAXE@Z.c)
 *     ??_ECDelayedTask@ComTaskPool@Internal@Windows@@EEAAPEAXI@Z @ 0x180011860 (--_ECDelayedTask@ComTaskPool@Internal@Windows@@EEAAPEAXI@Z.c)
 *     ?RuntimeClassInitialize@CDelayedTask@ComTaskPool@Internal@Windows@@QEAAJW4TaskApartment@34@W4TaskOptions@34@KKPEAUIComPoolTask@34@@Z @ 0x1800118E0 (-RuntimeClassInitialize@CDelayedTask@ComTaskPool@Internal@Windows@@QEAAJW4TaskApartment@34@W4Tas.c)
 *     ?SHKeepDUIInitializedForThread@@YAJI@Z @ 0x180011D10 (-SHKeepDUIInitializedForThread@@YAJI@Z.c)
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z @ 0x180011DBC (--4-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z.c)
 *     ??$FindEx@VCISyncStatusCacheEntryComparer@@@?$CTSimpleFixedArray@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@VCISyncStatusCacheEntryComparer@@@@QEBAJAEBVCISyncStatusCacheEntryComparer@@AEBV?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@PEA_K_K@Z @ 0x18001B238 (--$FindEx@VCISyncStatusCacheEntryComparer@@@-$CTSimpleFixedArray@V-$ComPtr@UISyncStatusCacheEntr.c)
 *     ?CreateInstance@?$SimpleClassFactory@VCPropertyThumbnailHandler@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18001B480 (-CreateInstance@-$SimpleClassFactory@VCPropertyThumbnailHandler@@$0A@@WRL@Microsoft@@UEAAJPEAUIU.c)
 *     ?_DoExecute@CShellExecute@@AEAAXXZ @ 0x18004C3C0 (-_DoExecute@CShellExecute@@AEAAXXZ.c)
 *     ?GetBrowserSessionId@FileExplorerTelemetryDesktop@@IEBAJPEAUIUnknown@@PEAU_GUID@@@Z @ 0x180071DA8 (-GetBrowserSessionId@FileExplorerTelemetryDesktop@@IEBAJPEAUIUnknown@@PEAU_GUID@@@Z.c)
 *     ??0FtmBase@WRL@Microsoft@@QEAA@XZ @ 0x18007C798 (--0FtmBase@WRL@Microsoft@@QEAA@XZ.c)
 *     ??1CWRLObjectWithGITSite@@IEAA@XZ @ 0x18007C830 (--1CWRLObjectWithGITSite@@IEAA@XZ.c)
 *     ?GetWindowFromSite@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z @ 0x18008B73C (-GetWindowFromSite@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z.c)
 *     ?CreateInstance@?$SimpleClassFactory@VCSyncingOverlayHandler@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18008EC10 (-CreateInstance@-$SimpleClassFactory@VCSyncingOverlayHandler@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnkn.c)
 *     ?CreateInstance@?$SimpleClassFactory@VCErrorOverlayHandler@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18008ECA0 (-CreateInstance@-$SimpleClassFactory@VCErrorOverlayHandler@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknow.c)
 *     ??_GCMarshalStream@CMarshaledInterface@@UEAAPEAXI@Z @ 0x1800907A0 (--_GCMarshalStream@CMarshaledInterface@@UEAAPEAXI@Z.c)
 *     ?_ThreadProc@CThread@ComTaskPool@Internal@Windows@@AEAAXXZ @ 0x180091C08 (-_ThreadProc@CThread@ComTaskPool@Internal@Windows@@AEAAXXZ.c)
 *     ?_CreateThreadRef@CThread@ComTaskPool@Internal@Windows@@AEAAJPEAJPEAPEAUIUnknown@@@Z @ 0x180091F2C (-_CreateThreadRef@CThread@ComTaskPool@Internal@Windows@@AEAAJPEAJPEAPEAUIUnknown@@@Z.c)
 *     ?CreateInstance@?$SimpleClassFactory@VCPackageInformation@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800922B0 (-CreateInstance@-$SimpleClassFactory@VCPackageInformation@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown.c)
 *     ?GetRegistryVerbs@CRegistryVerbArray@@QEAAJIPEAUIUnknown@@PEAUIAssociationElement@@PEAUHKEY__@@PEBG@Z @ 0x18009C7C4 (-GetRegistryVerbs@CRegistryVerbArray@@QEAAJIPEAUIUnknown@@PEAUIAssociationElement@@PEAUHKEY__@@P.c)
 *     ?QueryService@TelemetryCorrelationVectorServiceProvider@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1800AB750 (-QueryService@TelemetryCorrelationVectorServiceProvider@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?CreateInstance@?$SimpleClassFactory@VCDefaultAssociationsProfileHandler@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800AF1E0 (-CreateInstance@-$SimpleClassFactory@VCDefaultAssociationsProfileHandler@@$0A@@WRL@Microsoft@@UE.c)
 *     ?CreateInstance@?$SimpleClassFactory@VCSkyDriveNetworkStatesSSO@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800B83E0 (-CreateInstance@-$SimpleClassFactory@VCSkyDriveNetworkStatesSSO@@$0A@@WRL@Microsoft@@UEAAJPEAUIU.c)
 *     ?EnumTombstones@CPinnedList@@UEAAJPEAPEAUIEnumFullIDList@@@Z @ 0x180110FF0 (-EnumTombstones@CPinnedList@@UEAAJPEAPEAUIEnumFullIDList@@@Z.c)
 *     ?QueryService@CLauncherUIMode@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1801878D0 (-QueryService@CLauncherUIMode@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?QueryService@CSourceViewSizePreference@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18018D2C0 (-QueryService@CSourceViewSizePreference@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?QueryService@CLauncherOptions@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180190130 (-QueryService@CLauncherOptions@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ??1?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAA@XZ @ 0x1801960F0 (--1-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ?SetSite@CWRLObjectWithGITSite@@UEAAJPEAUIUnknown@@@Z @ 0x1801BC130 (-SetSite@CWRLObjectWithGITSite@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x1801BCFB4 (-_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     ?InsertIntoSiteObject@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@PEAV1@PEAUIUnknown@@PEAUIServiceProvider@@@Z @ 0x1801C3E38 (-InsertIntoSiteObject@TelemetryCorrelationVectorServiceProvider@@SA-AV-$ComPtr@UIUnknown@@@WRL@M.c)
 *     ?OnEndLabelEdit@CDefView@@UEAAJPEAUIItem@@PEBGW4RenameOperationStatus@@@Z @ 0x1801C6120 (-OnEndLabelEdit@CDefView@@UEAAJPEAUIItem@@PEBGW4RenameOperationStatus@@@Z.c)
 *     ?_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@@Z @ 0x1801CE528 (-_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@@Z.c)
 *     ?_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AEAAJPEBDI@Z @ 0x1801D25CC (-_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AEAAJPEBDI@Z.c)
 *     ?_SearchOnTextFilter@CDefView@@AEAAJXZ @ 0x1801D5CEC (-_SearchOnTextFilter@CDefView@@AEAAJXZ.c)
 *     ?DeleteItemsThreadProc@@YAKPEAX@Z @ 0x1801FD5A0 (-DeleteItemsThreadProc@@YAKPEAX@Z.c)
 *     ?CreateInstance@?$SimpleClassFactory@VLowDiskNotificationActivationCallback@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180201570 (-CreateInstance@-$SimpleClassFactory@VLowDiskNotificationActivationCallback@@$0A@@WRL@Microsoft@.c)
 *     ??_E?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCWRLObjectWithSite@@UIServiceProvider@@UIOpenWithTypeOverride@@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x180220030 (--_E-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VCWRLObjectWithSite@@UIServiceProvide.c)
 *     ??_ECOpenWithTypeOverride@@UEAAPEAXI@Z @ 0x180220130 (--_ECOpenWithTypeOverride@@UEAAPEAXI@Z.c)
 *     ?OKPushed@CRunDlg@@AEAAHXZ @ 0x18022DE88 (-OKPushed@CRunDlg@@AEAAHXZ.c)
 *     ??_G?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$ChainInterfaces@UIShellFolder2@@UIShellFolder@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UIPersistPropertyBag@@UIContextMenuCB@@U?$ChainInterfaces@UIPersistPropertyBag@@UIPersist@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@U?$ChainInterfaces@UIPersistFolder2@@UIPersistFolder@@UIPersist@@VNil@Details@WRL@Microsoft@@V4567@V4567@V4567@V4567@V4567@V4567@@23@UIThumbnailHandlerFactory@@VCWRLObjectWithSite@@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x180231B30 (--_G-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$ChainInterfaces@UIShellFolder2@@UI.c)
 *     ??_E?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIEnumIDList@@UIQueryContinue@@UIObjectArray@@VCWRLObjectWithSite@@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x180231BF0 (--_E-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIEnumIDList@@UIQueryContinue@@UIObje.c)
 *     ??_ECPCSettingsEnum@@UEAAPEAXI@Z @ 0x180231C60 (--_ECPCSettingsEnum@@UEAAPEAXI@Z.c)
 *     ??_ECPCSettingsFolder@@UEAAPEAXI@Z @ 0x180231CE0 (--_ECPCSettingsFolder@@UEAAPEAXI@Z.c)
 *     ??_GEVENT_SINK_ENTRY@CEventSinkContainer@@QEAAPEAXI@Z @ 0x18023D1D0 (--_GEVENT_SINK_ENTRY@CEventSinkContainer@@QEAAPEAXI@Z.c)
 *     ?AddSink@CEventSinkContainer@@QEAAJPEAUIUnknown@@PEAK@Z @ 0x18023D1EC (-AddSink@CEventSinkContainer@@QEAAJPEAUIUnknown@@PEAK@Z.c)
 *     ?GetSinkAt@CEventSinkContainer@@QEAAJHAEBU_GUID@@PEAPEAX@Z @ 0x18023D75C (-GetSinkAt@CEventSinkContainer@@QEAAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?RemoveSink@CEventSinkContainer@@QEAAJK@Z @ 0x18023DA8C (-RemoveSink@CEventSinkContainer@@QEAAJK@Z.c)
 *     ?CreateInstance@?$SimpleClassFactory@VCDeviceEncryptionBackUpRecoveryKeyVisibilityCondition@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180275170 (-CreateInstance@-$SimpleClassFactory@VCDeviceEncryptionBackUpRecoveryKeyVisibilityCondition@@$0A.c)
 *     ?CreateInstance@?$SimpleClassFactory@VCDeviceEncryptionOnlyNoMoSetClassicCPLVisibilityCondition@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180275210 (-CreateInstance@-$SimpleClassFactory@VCDeviceEncryptionOnlyNoMoSetClassicCPLVisibilityCondition@.c)
 *     ?CreateInstance@?$SimpleClassFactory@VCPremiumBitLockerVisibilityCondition@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1802752B0 (-CreateInstance@-$SimpleClassFactory@VCPremiumBitLockerVisibilityCondition@@$0A@@WRL@Microsoft@@.c)
 *     ?CreateInstance@?$SimpleClassFactory@VCResetEASPolicyVisibilityCondition@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180275350 (-CreateInstance@-$SimpleClassFactory@VCResetEASPolicyVisibilityCondition@@$0A@@WRL@Microsoft@@UE.c)
 *     ??$MakeAndInitialize@VCLauncherUIMode@@UIUnknown@@W4EC_HOST_UI_MODE@@W4LAUNCHER_SERVICES_OPTIONS@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UIUnknown@@@WRL@Microsoft@@@012@$$QEAW4EC_HOST_UI_MODE@@$$QEAW4LAUNCHER_SERVICES_OPTIONS@@@Z @ 0x1802B64E0 (--$MakeAndInitialize@VCLauncherUIMode@@UIUnknown@@W4EC_HOST_UI_MODE@@W4LAUNCHER_SER_ea_1802B64E0.c)
 *     ?NavigateToPIDL@CBandProxy@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUtagVARIANT@@@Z @ 0x1802B65A0 (-NavigateToPIDL@CBandProxy@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUtagVARIANT@@@Z.c)
 *     ?CreateInstance@?$SimpleClassFactory@VCPinnedPeopleList@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1802C33D0 (-CreateInstance@-$SimpleClassFactory@VCPinnedPeopleList@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@.c)
 *     ?Execute@CShellUrl@@UEAAJPEAUIShellNavigationTarget@@PEAHK@Z @ 0x1802D2BF0 (-Execute@CShellUrl@@UEAAJPEAUIShellNavigationTarget@@PEAHK@Z.c)
 *     ?Travel@CTravelLog@@UEAAJPEAUIUnknown@@H@Z @ 0x180315F40 (-Travel@CTravelLog@@UEAAJPEAUIUnknown@@H@Z.c)
 *     ??$As@UIUnknown@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIUnknown@@@WRL@Microsoft@@@Details@12@@Z @ 0x18035F4B4 (--$As@UIUnknown@@@-$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIUnknown@.c)
 *     ??1?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIBindableVector@Interop@Xaml@UI@Windows@@UIBindableObservableVector@5678@UIBindableIterable@5678@UICustomPropertyProvider@Data@678@UIPropertyValueProvider@Storage@Internal@8@UISetCustomPropertyProvider@Storage@Internal@8@UINotifyPropertyChanged@Data@678@UIObjectWithItemCollection@@U?$Implements@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UIAsyncResetTaskCallback@@UICollectionEventSink@@UISetItemValueProvider@Storage@Internal@Windows@@UIVirtualizedVector@789@UIObjectWithWindow@@VCWRLObjectWithSite@@@23@@Details@WRL@Microsoft@@UEAA@XZ @ 0x180362284 (--1-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIBindableVector@Interop.c)
 *     ??1?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIObjectWithItem@@UISetCustomPropertyProvider@Storage@Internal@Windows@@UICustomPropertyProvider@Data@Xaml@UI@8@UINotifyPropertyChanged@Data@Xaml@UI@8@UIPropertyValueProvider@678@UIItemEventSink@@UIItemCommandServices@678@U?$Implements@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UISetItemValueProvider@Storage@Internal@Windows@@UIBindingPhaseHandler@567@UIItemImageInfo@@UIObjectWithWindow@@@23@VCWRLObjectWithSite@@@Details@WRL@Microsoft@@UEAA@XZ @ 0x1803622D8 (--1-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIObjectWithItem@@UISetC.c)
 *     ?IndexOf@CObservableItemCollection@@UEAAJPEAUIInspectable@@PEAIPEAE@Z @ 0x180364570 (-IndexOf@CObservableItemCollection@@UEAAJPEAUIInspectable@@PEAIPEAE@Z.c)
 *     ?CreateInstance@?$SimpleClassFactory@VCByValueConfirmationInterrupt@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18036D540 (-CreateInstance@-$SimpleClassFactory@VCByValueConfirmationInterrupt@@$0A@@WRL@Microsoft@@UEAAJPE.c)
 *     ?CreateInstance@?$SimpleClassFactory@VCByValueSingleConflictInterrupt@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18036D5E0 (-CreateInstance@-$SimpleClassFactory@VCByValueSingleConflictInterrupt@@$0A@@WRL@Microsoft@@UEAAJ.c)
 *     ?CreateInstance@?$SimpleClassFactory@VCCreateObjectTaskDelegate@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180371EE0 (-CreateInstance@-$SimpleClassFactory@VCCreateObjectTaskDelegate@@$0A@@WRL@Microsoft@@UEAAJPEAUIU.c)
 *     ?CreateInstance@?$SimpleClassFactory@VCCreateObjectTaskServer@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180371F80 (-CreateInstance@-$SimpleClassFactory@VCCreateObjectTaskServer@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnk.c)
 *     ??1CWRLExecuteCommandBase@@MEAA@XZ @ 0x1803766B4 (--1CWRLExecuteCommandBase@@MEAA@XZ.c)
 *     ?CreateInstance@?$SimpleClassFactory@VCErrorResolutionVerb@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180376B10 (-CreateInstance@-$SimpleClassFactory@VCErrorResolutionVerb@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknow.c)
 *     ?CreateInstance@?$SimpleClassFactory@VCMakeAvailableOfflineVerb@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180376BB0 (-CreateInstance@-$SimpleClassFactory@VCMakeAvailableOfflineVerb@@$0A@@WRL@Microsoft@@UEAAJPEAUIU.c)
 *     ?CreateInstance@?$SimpleClassFactory@VCMakeAvailableOnlineVerb@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180376C30 (-CreateInstance@-$SimpleClassFactory@VCMakeAvailableOnlineVerb@@$0A@@WRL@Microsoft@@UEAAJPEAUIUn.c)
 *     ?CreateInstance@?$SimpleClassFactory@VCPauseSyncVerb@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180376CB0 (-CreateInstance@-$SimpleClassFactory@VCPauseSyncVerb@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEB.c)
 *     ?CreateInstance@?$SimpleClassFactory@VCRefreshSyncStateVerb@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180376D30 (-CreateInstance@-$SimpleClassFactory@VCRefreshSyncStateVerb@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnkno.c)
 *     ?CreateInstance@?$SimpleClassFactory@VCUnpauseSyncVerb@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180376DD0 (-CreateInstance@-$SimpleClassFactory@VCUnpauseSyncVerb@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@A.c)
 *     ?CreateInstance@?$SimpleClassFactory@VShellPlaceholderLinkVerb@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180376E50 (-CreateInstance@-$SimpleClassFactory@VShellPlaceholderLinkVerb@@$0A@@WRL@Microsoft@@UEAAJPEAUIUn.c)
 *     ?CreateInstance@?$SimpleClassFactory@VCExecuteAppIDAndActivationContext@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1803799A0 (-CreateInstance@-$SimpleClassFactory@VCExecuteAppIDAndActivationContext@@$0A@@WRL@Microsoft@@UEA.c)
 *     ?CreateInstance@?$SimpleClassFactory@VCExecuteTypeDelegator@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18037A530 (-CreateInstance@-$SimpleClassFactory@VCExecuteTypeDelegator@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnkno.c)
 *     ?CreateInstance@?$SimpleClassFactory@VCExecuteVerbOnProperty@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18037AF30 (-CreateInstance@-$SimpleClassFactory@VCExecuteVerbOnProperty@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnkn.c)
 *     ?CreateInstance@?$SimpleClassFactory@VCFileInUsePLMResolver@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18037B7D0 (-CreateInstance@-$SimpleClassFactory@VCFileInUsePLMResolver@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnkno.c)
 *     _lambda_e31e8a155de67d1af5312145da161ac9_::operator() @ 0x18037CB5C (_lambda_e31e8a155de67d1af5312145da161ac9_--operator().c)
 *     ?CreateInstance@?$SimpleClassFactory@VCFilePlaceholder@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18037D360 (-CreateInstance@-$SimpleClassFactory@VCFilePlaceholder@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@A.c)
 *     ?CreateInstance@?$SimpleClassFactory@VCFilePlaceholderThumbnailHandler@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18037F9F0 (-CreateInstance@-$SimpleClassFactory@VCFilePlaceholderThumbnailHandler@@$0A@@WRL@Microsoft@@UEAA.c)
 *     ?CreateInstance@?$SimpleClassFactory@VCLinguisticAlternativeGenerator@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180380750 (-CreateInstance@-$SimpleClassFactory@VCLinguisticAlternativeGenerator@@$0A@@WRL@Microsoft@@UEAAJ.c)
 *     ?CreateInstance@?$SimpleClassFactory@VCQueryWithLinguisticAlternatives@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1803807F0 (-CreateInstance@-$SimpleClassFactory@VCQueryWithLinguisticAlternatives@@$0A@@WRL@Microsoft@@UEAA.c)
 *     ?CreateInstance@?$SimpleClassFactory@VCOpenDefaultLocationCommand@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180382CC0 (-CreateInstance@-$SimpleClassFactory@VCOpenDefaultLocationCommand@@$0A@@WRL@Microsoft@@UEAAJPEAU.c)
 *     ?CreateInstance@?$SimpleClassFactory@VLaunchSettingsPageHandler@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1803831F0 (-CreateInstance@-$SimpleClassFactory@VLaunchSettingsPageHandler@@$0A@@WRL@Microsoft@@UEAAJPEAUIU.c)
 *     ?CreateInstance@?$SimpleClassFactory@VCPackageInstallStateStore@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1803840C0 (-CreateInstance@-$SimpleClassFactory@VCPackageInstallStateStore@@$0A@@WRL@Microsoft@@UEAAJPEAUIU.c)
 *     ?CreateInstance@?$SimpleClassFactory@VCPackageInstallStateStoreEnum@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180384160 (-CreateInstance@-$SimpleClassFactory@VCPackageInstallStateStoreEnum@@$0A@@WRL@Microsoft@@UEAAJPE.c)
 *     ?CreateInstance@?$SimpleClassFactory@VCTypedDataThumbnailHandler@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180386DF0 (-CreateInstance@-$SimpleClassFactory@VCTypedDataThumbnailHandler@@$0A@@WRL@Microsoft@@UEAAJPEAUI.c)
 *     ?CreateInstance@?$SimpleClassFactory@VCStorageProviderInfo@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180388350 (-CreateInstance@-$SimpleClassFactory@VCStorageProviderInfo@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknow.c)
 *     ?CreateInstance@?$SimpleClassFactory@VCSyncRootsProfileNotificationHandler@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1803883F0 (-CreateInstance@-$SimpleClassFactory@VCSyncRootsProfileNotificationHandler@@$0A@@WRL@Microsoft@@.c)
 *     ?CreateInstance@?$SimpleClassFactory@VCWebBrowserUtils@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18038D580 (-CreateInstance@-$SimpleClassFactory@VCWebBrowserUtils@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@A.c)
 *     ?CreateInstance@?$SimpleClassFactory@VCApplicationTileInformation@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18038E430 (-CreateInstance@-$SimpleClassFactory@VCApplicationTileInformation@@$0A@@WRL@Microsoft@@UEAAJPEAU.c)
 *     ?_NavigateTo@CProperTreeHost@@AEAAJPEAUIShellItem@@@Z @ 0x1803A31B0 (-_NavigateTo@CProperTreeHost@@AEAAJPEAUIShellItem@@@Z.c)
 *     ?_MoveCopyHIDA@CFSDropTargetHelper@@AEAAXXZ @ 0x1803BC5A8 (-_MoveCopyHIDA@CFSDropTargetHelper@@AEAAXXZ.c)
 *     Windows::Internal::FilePlaceholderHelper::FilePlaceholderSyncActionForObject__lambda_f26b0417c056da45118334f612bd905b___ @ 0x1803D6010 (Windows--Internal--FilePlaceholderHelper--FilePlaceholderSyncActionForObject__lambda_f26b0417c05.c)
 *     ??_GCNestableFilePlaceholderCallback@@UEAAPEAXI@Z @ 0x1803D6740 (--_GCNestableFilePlaceholderCallback@@UEAAPEAXI@Z.c)
 *     ?BeginOperation@CNestableFilePlaceholderCallback@@UEAAJXZ @ 0x1803D67E0 (-BeginOperation@CNestableFilePlaceholderCallback@@UEAAJXZ.c)
 *     ?CancelOperation@CNestableFilePlaceholderCallback@@UEAAJXZ @ 0x1803D6A50 (-CancelOperation@CNestableFilePlaceholderCallback@@UEAAJXZ.c)
 *     ??$?RUIItemCommand@Storage@Internal@Windows@@@InterfaceEquals@XWinRT@@QEBAJPEAUIItemCommand@Storage@Internal@Windows@@0PEA_N@Z @ 0x18040EF0C (--$-RUIItemCommand@Storage@Internal@Windows@@@InterfaceEquals@XWinRT@@QEBAJPEAUIItemCommand@Stor.c)
 *     ??1?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCWRLObjectWithSite@@UIItemCommand@Storage@Internal@Windows@@UICommand@Input@Xaml@UI@8@UIUICommandInvokedHandler@Popups@UI@8@UICustomPropertyProvider@Data@Xaml@UI@8@UIPropertyValueProvider@678@UICommandInvokeContext@@UICurrentItem@@@Details@WRL@Microsoft@@UEAA@XZ @ 0x1804101E0 (--1-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCWRLObjectWithSite@@UII.c)
 *     _lambda_d152124dac106211dc9ff3d7543c117b_::operator() @ 0x180410408 (_lambda_d152124dac106211dc9ff3d7543c117b_--operator().c)
 *     ?_ExecuteItemCommand@@YAXPEAUIUnknown@@PEAUIShellItem@@PEAUHWND__@@PEBG3KAEBUExecuteItemCommandLaunchProperties@@@Z @ 0x1804127F4 (-_ExecuteItemCommand@@YAXPEAUIUnknown@@PEAUIShellItem@@PEAUHWND__@@PEBG3KAEBUExecuteItemCommandL.c)
 *     ExecuteItemCommandAsync @ 0x180412EEC (ExecuteItemCommandAsync.c)
 *     ?InternalResumeRT@CLocalMetadataResultsTask@@UEAAJXZ @ 0x18046EEE0 (-InternalResumeRT@CLocalMetadataResultsTask@@UEAAJXZ.c)
 *     ?GetForCurrentThread@CNotificationDispatcher@@SAJPEAPEAUINotificationDispatcher@@@Z @ 0x180482E10 (-GetForCurrentThread@CNotificationDispatcher@@SAJPEAPEAUINotificationDispatcher@@@Z.c)
 *     ?_TrySimpleInvoke@CISFBand@@IEAA_JPEFBU_ITEMID_CHILD@@@Z @ 0x1804943C8 (-_TrySimpleInvoke@CISFBand@@IEAA_JPEFBU_ITEMID_CHILD@@@Z.c)
 *     ??1CImmersiveWindowFactoryBase@@MEAA@XZ @ 0x1804B75C0 (--1CImmersiveWindowFactoryBase@@MEAA@XZ.c)
 *     ??$As@UIUnknown@@@?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIUnknown@@@WRL@Microsoft@@@Details@12@@Z @ 0x1804C4AA8 (--$As@UIUnknown@@@-$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@U.c)
 *     ??1CSyncIntegrationManager@@EEAA@XZ @ 0x1804C4AE4 (--1CSyncIntegrationManager@@EEAA@XZ.c)
 *     ?Shutdown@CSyncIntegrationManager@@UEAAXXZ @ 0x1804C4DA0 (-Shutdown@CSyncIntegrationManager@@UEAAXXZ.c)
 *     ?_GetStdMarshaler@CWrlLightweightHandlerBase@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804CBA04 (-_GetStdMarshaler@CWrlLightweightHandlerBase@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ??_G?$CServiceProviderImpl@V_lambda_c7413b35e0013080200513360364bdcd_@@@Details@ServiceProviderImpl@@UEAAPEAXI@Z @ 0x1804CD6C0 (--_G-$CServiceProviderImpl@V_lambda_c7413b35e0013080200513360364bdcd_@@@Details@ServiceProviderI.c)
 *     ?Execute@CExecuteItem@@QEAAJXZ @ 0x1804CD6FC (-Execute@CExecuteItem@@QEAAJXZ.c)
 *     ?DetermineHostMode@@YAJPEAUIUnknown@@PEAUHWND__@@PEAW4EC_HOST_UI_MODE@@@Z @ 0x1804CE524 (-DetermineHostMode@@YAJPEAUIUnknown@@PEAUHWND__@@PEAW4EC_HOST_UI_MODE@@@Z.c)
 *     ?GetConnectedSearchPaneLauncherMode@@YAJPEAUIUnknown@@PEAUHWND__@@1PEAPEAU1@@Z @ 0x1804CE5F0 (-GetConnectedSearchPaneLauncherMode@@YAJPEAUIUnknown@@PEAUHWND__@@1PEAPEAU1@@Z.c)
 *     ?GetConnectedSearchResultsLauncherMode@@YAJPEAUIUnknown@@PEAUHWND__@@PEAUIShellItem@@PEAPEAU1@@Z @ 0x1804CE6FC (-GetConnectedSearchResultsLauncherMode@@YAJPEAUIUnknown@@PEAUHWND__@@PEAUIShellItem@@PEAPEAU1@@Z.c)
 *     ??1BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAA@XZ @ 0x1804D3B14 (--1BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAA@XZ.c)
 *     ?CleanupOnInactive@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAAXXZ @ 0x1804D4100 (-CleanupOnInactive@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAAXXZ.c)
 *     ?SendNotificationTask@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAAJW4BANNER_NOTIFICATION_EVENT@@@Z @ 0x1804D7098 (-SendNotificationTask@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAAJW4BANNER_NOTIFICAT.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

unsigned int __fastcall Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(CSafeServiceSite **a1)
{
  unsigned int result; // eax
  CSafeServiceSite *v3; // rcx
  __int64 (*v4)(void); // rax

  result = 0;
  v3 = *a1;
  if ( v3 )
  {
    *a1 = 0LL;
    v4 = *(__int64 (**)(void))(*(_QWORD *)v3 + 16LL);
    if ( (char *)v4 == (char *)CSafeServiceSite::Release )
    {
      return CSafeServiceSite::Release(v3);
    }
    else if ( v4 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IProfileNotify>::Release )
    {
      return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IProfileNotify>::Release();
    }
    else if ( (char *)v4 == (char *)CThreadBindCtxLifetime::Release )
    {
      return CThreadBindCtxLifetime::Release(v3);
    }
    else if ( (char *)v4 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IPackageInformation,IPackageInformationPriv>::Release )
    {
      return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IPackageInformation,IPackageInformationPriv>::Release(v3);
    }
    else if ( (char *)v4 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CBaseOverlayHandler>::Release )
    {
      return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CBaseOverlayHandler>::Release((volatile signed __int32 *)v3);
    }
    else
    {
      return v4();
    }
  }
  return result;
}
