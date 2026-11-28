/*
 * XREFs of ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180080C30
 * Callers:
 *     ?OnSyncStatusChange@CCacheEntry@SyncStatus@Shell@Windows@@UEAAJAEBU_GUID@@PEAUIPropertyStore@@@Z @ 0x180008F70 (-OnSyncStatusChange@CCacheEntry@SyncStatus@Shell@Windows@@UEAAJAEBU_GUID@@PEAUIPropertyStore@@@Z.c)
 *     ?GetValueAndState@CCacheEntry@SyncStatus@Shell@Windows@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@PEAW4PSC_STATE@@@Z @ 0x180009150 (-GetValueAndState@CCacheEntry@SyncStatus@Shell@Windows@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVAR.c)
 *     ?HasChanges@CCacheEntry@SyncStatus@Shell@Windows@@UEAA_NXZ @ 0x1800091E0 (-HasChanges@CCacheEntry@SyncStatus@Shell@Windows@@UEAA_NXZ.c)
 *     ?IsWiFiPresent@NetworkAdapterObserver@Environment@SystemSettings@@SAJPEA_N@Z @ 0x180025480 (-IsWiFiPresent@NetworkAdapterObserver@Environment@SystemSettings@@SAJPEA_N@Z.c)
 *     ?IsMobileBroadbandPresent@NetworkAdapterObserver@Environment@SystemSettings@@SAJPEA_N@Z @ 0x1800256D0 (-IsMobileBroadbandPresent@NetworkAdapterObserver@Environment@SystemSettings@@SAJPEA_N@Z.c)
 *     ?GetState@CSyncStatusProviderInfo@@AEBA?AW4SYNCSTATUS_PROVIDER_STATE@@XZ @ 0x180025AB0 (-GetState@CSyncStatusProviderInfo@@AEBA-AW4SYNCSTATUS_PROVIDER_STATE@@XZ.c)
 *     ?SetProvider@CSyncStatusProviderInfo@@AEAAJPEAUISyncStatusProvider@@@Z @ 0x180025C68 (-SetProvider@CSyncStatusProviderInfo@@AEAAJPEAUISyncStatusProvider@@@Z.c)
 *     ?GetProvider@CSyncStatusProviderInfo@@AEBAJPEAPEAUISyncStatusProvider@@@Z @ 0x180025DB4 (-GetProvider@CSyncStatusProviderInfo@@AEBAJPEAPEAUISyncStatusProvider@@@Z.c)
 *     ?IsEthernetPresent@NetworkAdapterObserver@Environment@SystemSettings@@SAJPEA_N@Z @ 0x180026CB0 (-IsEthernetPresent@NetworkAdapterObserver@Environment@SystemSettings@@SAJPEA_N@Z.c)
 *     ?GetProviderId@CCacheEntry@SyncStatus@Shell@Windows@@UEAA?AU_GUID@@XZ @ 0x180031F80 (-GetProviderId@CCacheEntry@SyncStatus@Shell@Windows@@UEAA-AU_GUID@@XZ.c)
 *     ?GetSettingsEnvironment@Environment@SystemSettings@@YAJPEAPEAVSettingsEnvironment@12@@Z @ 0x180032E78 (-GetSettingsEnvironment@Environment@SystemSettings@@YAJPEAPEAVSettingsEnvironment@12@@Z.c)
 *     ?Setup@NetworkAdapterObserver@Environment@SystemSettings@@QEAAJXZ @ 0x1800629D8 (-Setup@NetworkAdapterObserver@Environment@SystemSettings@@QEAAJXZ.c)
 *     ?GetAdapterCounts@NetworkUXManagerClient@Environment@SystemSettings@@UEAAJPEAH00@Z @ 0x180062F50 (-GetAdapterCounts@NetworkUXManagerClient@Environment@SystemSettings@@UEAAJPEAH00@Z.c)
 *     ?HasExpired@CCacheEntry@SyncStatus@Shell@Windows@@UEAA_N_K@Z @ 0x180191200 (-HasExpired@CCacheEntry@SyncStatus@Shell@Windows@@UEAA_N_K@Z.c)
 *     ?IsOlderThan@CCacheEntry@SyncStatus@Shell@Windows@@UEAA_NPEAUISyncStatusCacheEntry@@@Z @ 0x180191250 (-IsOlderThan@CCacheEntry@SyncStatus@Shell@Windows@@UEAA_NPEAUISyncStatusCacheEntry@@@Z.c)
 *     ??1SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x18025B8DC (--1SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@QEAA@XZ.c)
 *     ?ShowMessageDialogAndWait@CMessageDialogHelper@@QEAAJW4tagCOWAIT_FLAGS@@@Z @ 0x180380514 (-ShowMessageDialogAndWait@CMessageDialogHelper@@QEAAJW4tagCOWAIT_FLAGS@@@Z.c)
 *     _lambda_10be4feeeff633dec7cce82e678a77d0_::operator() @ 0x18040D2D0 (_lambda_10be4feeeff633dec7cce82e678a77d0_--operator().c)
 *     _lambda_55bf6802bd4e9b1193c889a8f208b8c5_::operator() @ 0x18040D568 (_lambda_55bf6802bd4e9b1193c889a8f208b8c5_--operator().c)
 *     ?BeginOperation@CNestableFilePlaceholderCallback@@UEAAJXZ @ 0x18040DC20 (-BeginOperation@CNestableFilePlaceholderCallback@@UEAAJXZ.c)
 *     ?CancelOperation@CNestableFilePlaceholderCallback@@UEAAJXZ @ 0x18040DD00 (-CancelOperation@CNestableFilePlaceholderCallback@@UEAAJXZ.c)
 *     ?ClearPrimaryStream@CFilePlaceholder@@UEAAJXZ @ 0x18040DD50 (-ClearPrimaryStream@CFilePlaceholder@@UEAAJXZ.c)
 *     ?GetExtrinsicPropertyStore@CFilePlaceholder@@UEAAJPEAPEAUIPropertyStore@@@Z @ 0x18040E0C0 (-GetExtrinsicPropertyStore@CFilePlaceholder@@UEAAJPEAPEAUIPropertyStore@@@Z.c)
 *     ?GetOperationOutputForThumbnail@CNestableFilePlaceholderCallback@@UEAAJPEAJPEAI1@Z @ 0x18040E2B0 (-GetOperationOutputForThumbnail@CNestableFilePlaceholderCallback@@UEAAJPEAJPEAI1@Z.c)
 *     ?GetOperationOutputWithResult@CNestableFilePlaceholderCallback@@UEAAJPEAJPEAPEAUIUnknown@@@Z @ 0x18040E320 (-GetOperationOutputWithResult@CNestableFilePlaceholderCallback@@UEAAJPEAJPEAPEAUIUnknown@@@Z.c)
 *     ?Initialize@CFilePlaceholder@@UEAAJPEBGK@Z @ 0x18040E3B0 (-Initialize@CFilePlaceholder@@UEAAJPEBGK@Z.c)
 *     ?OnComplete@CNestableFilePlaceholderCallback@@UEAAJJ@Z @ 0x18040E500 (-OnComplete@CNestableFilePlaceholderCallback@@UEAAJJ@Z.c)
 *     ?OnCompleteForThumbnail@CNestableFilePlaceholderCallback@@UEAAJJII@Z @ 0x18040E550 (-OnCompleteForThumbnail@CNestableFilePlaceholderCallback@@UEAAJJII@Z.c)
 *     ?OnCompleteWithResult@CNestableFilePlaceholderCallback@@UEAAJJPEAUIUnknown@@@Z @ 0x18040E5C0 (-OnCompleteWithResult@CNestableFilePlaceholderCallback@@UEAAJJPEAUIUnknown@@@Z.c)
 *     ?OnProgress@CNestableFilePlaceholderCallback@@UEAAJ_K0@Z @ 0x18040E630 (-OnProgress@CNestableFilePlaceholderCallback@@UEAAJ_K0@Z.c)
 *     ?Save@CFilePlaceholder@@UEAAJPEBGW4PLACEHOLDER_SAVE_OPTION@@@Z @ 0x18040E9F0 (-Save@CFilePlaceholder@@UEAAJPEBGW4PLACEHOLDER_SAVE_OPTION@@@Z.c)
 *     ?SetFileCompletionState@CFilePlaceholder@@UEAAJPEAUIFileHandle@@W4FILE_PLACEHOLDER_COMPLETION_STATE@@@Z @ 0x18040EBD0 (-SetFileCompletionState@CFilePlaceholder@@UEAAJPEAUIFileHandle@@W4FILE_PLACEHOLDER_COMPLETION_ST.c)
 *     ?SetPlaceholderStatesAsyncWithQos@CFilePlaceholder@@UEAAJW4PLACEHOLDER_STATES@@0PEAUIFilePlaceholderCallback@@PEAUIQosRecorder@@@Z @ 0x18040ED00 (-SetPlaceholderStatesAsyncWithQos@CFilePlaceholder@@UEAAJW4PLACEHOLDER_STATES@@0PEAUIFilePlaceho.c)
 *     ?ShouldContinue@CNestableFilePlaceholderCallback@@UEAAJXZ @ 0x18040F040 (-ShouldContinue@CNestableFilePlaceholderCallback@@UEAAJXZ.c)
 *     ?UpdatePlaceholderInformationAndGetChunkMap@CFilePlaceholder@@UEAAJPEAUIFileHandle@@AEBU_GUID@@PEAPEAX@Z @ 0x18040F0A0 (-UpdatePlaceholderInformationAndGetChunkMap@CFilePlaceholder@@UEAAJPEAUIFileHandle@@AEBU_GUID@@P.c)
 *     ?AddExtraStringData@CQosRecorder@@UEAAJPEBG@Z @ 0x180460D80 (-AddExtraStringData@CQosRecorder@@UEAAJPEBG@Z.c)
 *     ?AddExtraUint32Data@CQosRecorder@@UEAAJI@Z @ 0x180460E30 (-AddExtraUint32Data@CQosRecorder@@UEAAJI@Z.c)
 *     ?RecordApiResult@CQosRecorder@@UEAAJIJII@Z @ 0x180461170 (-RecordApiResult@CQosRecorder@@UEAAJIJII@Z.c)
 *     ?BeginOperation@CFilePlaceholderRemoteStream@@UEAAJXZ @ 0x1804A1CC0 (-BeginOperation@CFilePlaceholderRemoteStream@@UEAAJXZ.c)
 *     ?Clone@CFilePlaceholderRemoteStream@@UEAAJPEAPEAUIStream@@@Z @ 0x1804A1DA0 (-Clone@CFilePlaceholderRemoteStream@@UEAAJPEAPEAUIStream@@@Z.c)
 *     ?Read@CFilePlaceholderRemoteStream@@UEAAJPEAXKPEAK@Z @ 0x1804A22E0 (-Read@CFilePlaceholderRemoteStream@@UEAAJPEAXKPEAK@Z.c)
 *     ?Seek@CFilePlaceholderRemoteStream@@UEAAJT_LARGE_INTEGER@@KPEAT_ULARGE_INTEGER@@@Z @ 0x1804A2690 (-Seek@CFilePlaceholderRemoteStream@@UEAAJT_LARGE_INTEGER@@KPEAT_ULARGE_INTEGER@@@Z.c)
 *     ?OnInterfaceArrival@NetworkUXManagerClient@Environment@SystemSettings@@QEAAJAEBU_GUID@@@Z @ 0x18054BB00 (-OnInterfaceArrival@NetworkUXManagerClient@Environment@SystemSettings@@QEAAJAEBU_GUID@@@Z.c)
 *     ?OnInterfaceRemoval@NetworkUXManagerClient@Environment@SystemSettings@@QEAAJAEBU_GUID@@@Z @ 0x18054BCC4 (-OnInterfaceRemoval@NetworkUXManagerClient@Environment@SystemSettings@@QEAAJAEBU_GUID@@@Z.c)
 *     ?RecountAdapters@NetworkUXManagerClient@Environment@SystemSettings@@UEAAXPEAH00@Z @ 0x18054BFE0 (-RecountAdapters@NetworkUXManagerClient@Environment@SystemSettings@@UEAAXPEAH00@Z.c)
 *     ?UpdateAdapterCounts@NetworkAdapterObserver@Environment@SystemSettings@@QEAAXH@Z @ 0x18054C454 (-UpdateAdapterCounts@NetworkAdapterObserver@Environment@SystemSettings@@QEAAXH@Z.c)
 *     ?GetAt@CCacheEntry@SyncStatus@Shell@Windows@@UEAAJKPEAU_tagpropertykey@@@Z @ 0x18055BA70 (-GetAt@CCacheEntry@SyncStatus@Shell@Windows@@UEAAJKPEAU_tagpropertykey@@@Z.c)
 *     ?GetCount@CCacheEntry@SyncStatus@Shell@Windows@@UEAAJPEAK@Z @ 0x18055BAD0 (-GetCount@CCacheEntry@SyncStatus@Shell@Windows@@UEAAJPEAK@Z.c)
 *     ?GetLastAccessTime@CCacheEntry@SyncStatus@Shell@Windows@@UEAA_KXZ @ 0x18055BB30 (-GetLastAccessTime@CCacheEntry@SyncStatus@Shell@Windows@@UEAA_KXZ.c)
 *     ?GetState@CCacheEntry@SyncStatus@Shell@Windows@@UEAAJAEBU_tagpropertykey@@PEAW4PSC_STATE@@@Z @ 0x18055BB70 (-GetState@CCacheEntry@SyncStatus@Shell@Windows@@UEAAJAEBU_tagpropertykey@@PEAW4PSC_STATE@@@Z.c)
 *     ?GetValue@CCacheEntry@SyncStatus@Shell@Windows@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x18055BBE0 (-GetValue@CCacheEntry@SyncStatus@Shell@Windows@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z.c)
 *     ?NotifyChange@CCacheEntry@SyncStatus@Shell@Windows@@UEAAXXZ @ 0x18055BCC0 (-NotifyChange@CCacheEntry@SyncStatus@Shell@Windows@@UEAAXXZ.c)
 *     ?Reset@CCacheEntry@SyncStatus@Shell@Windows@@UEAAJXZ @ 0x18055BF60 (-Reset@CCacheEntry@SyncStatus@Shell@Windows@@UEAAJXZ.c)
 *     ?Clear@CSyncStatusProviderInfo@@UEAAJXZ @ 0x18055C1B0 (-Clear@CSyncStatusProviderInfo@@UEAAJXZ.c)
 *     ?OnSyncStatusProviderStateChange@CSyncStatusProviderInfo@@UEAAJW4SYNCSTATUS_PROVIDER_STATE@@@Z @ 0x18055C4F0 (-OnSyncStatusProviderStateChange@CSyncStatusProviderInfo@@UEAAJW4SYNCSTATUS_PROVIDER_STATE@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(
        _RTL_CRITICAL_SECTION **this)
{
  _RTL_CRITICAL_SECTION *v2; // rcx

  v2 = *this;
  if ( v2 )
  {
    LeaveCriticalSection(v2);
    *this = 0LL;
  }
}
