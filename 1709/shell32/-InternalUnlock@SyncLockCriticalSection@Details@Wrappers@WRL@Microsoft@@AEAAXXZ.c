/*
 * XREFs of ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180082DA8
 * Callers:
 *     ?OnSyncStatusChange@CCacheEntry@SyncStatus@Shell@Windows@@UEAAJAEBU_GUID@@PEAUIPropertyStore@@@Z @ 0x180010780 (-OnSyncStatusChange@CCacheEntry@SyncStatus@Shell@Windows@@UEAAJAEBU_GUID@@PEAUIPropertyStore@@@Z.c)
 *     ?GetValueAndState@CCacheEntry@SyncStatus@Shell@Windows@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@PEAW4PSC_STATE@@@Z @ 0x1800109B0 (-GetValueAndState@CCacheEntry@SyncStatus@Shell@Windows@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVAR.c)
 *     ?HasChanges@CCacheEntry@SyncStatus@Shell@Windows@@UEAA_NXZ @ 0x180010A50 (-HasChanges@CCacheEntry@SyncStatus@Shell@Windows@@UEAA_NXZ.c)
 *     ?GetProviderId@CCacheEntry@SyncStatus@Shell@Windows@@UEAA?AU_GUID@@XZ @ 0x180010C40 (-GetProviderId@CCacheEntry@SyncStatus@Shell@Windows@@UEAA-AU_GUID@@XZ.c)
 *     ?GetState@CSyncStatusProviderInfo@@AEBA?AW4SYNCSTATUS_PROVIDER_STATE@@XZ @ 0x180010D94 (-GetState@CSyncStatusProviderInfo@@AEBA-AW4SYNCSTATUS_PROVIDER_STATE@@XZ.c)
 *     ?GetProvider@CSyncStatusProviderInfo@@AEBAJPEAPEAUISyncStatusProvider@@@Z @ 0x180010F48 (-GetProvider@CSyncStatusProviderInfo@@AEBAJPEAPEAUISyncStatusProvider@@@Z.c)
 *     ?SetProvider@CSyncStatusProviderInfo@@AEAAJPEAUISyncStatusProvider@@@Z @ 0x180011018 (-SetProvider@CSyncStatusProviderInfo@@AEAAJPEAUISyncStatusProvider@@@Z.c)
 *     ?GetPinCount@CPinnedPeopleList@@UEAAJPEAI@Z @ 0x18002B7A0 (-GetPinCount@CPinnedPeopleList@@UEAAJPEAI@Z.c)
 *     ?RuntimeClassInitialize@CPinnedPeopleList@@QEAAJPEAUIPeopleRegistryAccess@@@Z @ 0x18002B844 (-RuntimeClassInitialize@CPinnedPeopleList@@QEAAJPEAUIPeopleRegistryAccess@@@Z.c)
 *     _lambda_b1de11e24e1ab9024992bc9d48a7a3d5_::operator() @ 0x18011012C (_lambda_b1de11e24e1ab9024992bc9d48a7a3d5_--operator().c)
 *     _lambda_e14dae719a439946fdc25bf9b67195ed_::operator() @ 0x18011048C (_lambda_e14dae719a439946fdc25bf9b67195ed_--operator().c)
 *     ?AddPin@CPinnedPeopleList@@UEAAJPEBGW4PeopleEventSource@@@Z @ 0x1802C2F80 (-AddPin@CPinnedPeopleList@@UEAAJPEBGW4PeopleEventSource@@@Z.c)
 *     ?AddPinAtIndex@CPinnedPeopleList@@UEAAJPEBGIW4PeopleEventSource@@@Z @ 0x1802C3040 (-AddPinAtIndex@CPinnedPeopleList@@UEAAJPEBGIW4PeopleEventSource@@@Z.c)
 *     ?GetAt@CPinnedPeopleList@@UEAAJIPEAGI@Z @ 0x1802C3470 (-GetAt@CPinnedPeopleList@@UEAAJIPEAGI@Z.c)
 *     ?IsPinned@CPinnedPeopleList@@UEAAJPEBG@Z @ 0x1802C35A0 (-IsPinned@CPinnedPeopleList@@UEAAJPEBG@Z.c)
 *     ?MovePin@CPinnedPeopleList@@UEAAJII@Z @ 0x1802C3630 (-MovePin@CPinnedPeopleList@@UEAAJII@Z.c)
 *     ?RemovePin@CPinnedPeopleList@@UEAAJPEBGW4PeopleEventSource@@@Z @ 0x1802C3980 (-RemovePin@CPinnedPeopleList@@UEAAJPEBGW4PeopleEventSource@@@Z.c)
 *     ?ShowMessageDialogAndWait@CMessageDialogHelper@@QEAAJW4tagCOWAIT_FLAGS@@@Z @ 0x1802E90C0 (-ShowMessageDialogAndWait@CMessageDialogHelper@@QEAAJW4tagCOWAIT_FLAGS@@@Z.c)
 *     _lambda_e31e8a155de67d1af5312145da161ac9_::operator() @ 0x18037CB5C (_lambda_e31e8a155de67d1af5312145da161ac9_--operator().c)
 *     ?ClearPrimaryStream@CFilePlaceholder@@UEAAJXZ @ 0x18037D1C0 (-ClearPrimaryStream@CFilePlaceholder@@UEAAJXZ.c)
 *     ?GetExtrinsicPropertyStore@CFilePlaceholder@@UEAAJPEAPEAUIPropertyStore@@@Z @ 0x18037D690 (-GetExtrinsicPropertyStore@CFilePlaceholder@@UEAAJPEAPEAUIPropertyStore@@@Z.c)
 *     ?Initialize@CFilePlaceholder@@UEAAJPEBGK@Z @ 0x18037D9B0 (-Initialize@CFilePlaceholder@@UEAAJPEBGK@Z.c)
 *     ?Save@CFilePlaceholder@@UEAAJPEBGW4PLACEHOLDER_SAVE_OPTION@@@Z @ 0x18037E3B0 (-Save@CFilePlaceholder@@UEAAJPEBGW4PLACEHOLDER_SAVE_OPTION@@@Z.c)
 *     ?SetFileCompletionState@CFilePlaceholder@@UEAAJPEAUIFileHandle@@W4FILE_PLACEHOLDER_COMPLETION_STATE@@@Z @ 0x18037E5A0 (-SetFileCompletionState@CFilePlaceholder@@UEAAJPEAUIFileHandle@@W4FILE_PLACEHOLDER_COMPLETION_ST.c)
 *     ?UpdatePlaceholderInformationAndGetChunkMap@CFilePlaceholder@@UEAAJPEAUIFileHandle@@AEBU_GUID@@PEAPEAX@Z @ 0x18037F110 (-UpdatePlaceholderInformationAndGetChunkMap@CFilePlaceholder@@UEAAJPEAUIFileHandle@@AEBU_GUID@@P.c)
 *     ?BeginOperation@CNestableFilePlaceholderCallback@@UEAAJXZ @ 0x1803D67E0 (-BeginOperation@CNestableFilePlaceholderCallback@@UEAAJXZ.c)
 *     ?CancelOperation@CNestableFilePlaceholderCallback@@UEAAJXZ @ 0x1803D6A50 (-CancelOperation@CNestableFilePlaceholderCallback@@UEAAJXZ.c)
 *     ?GetOperationOutputForThumbnail@CNestableFilePlaceholderCallback@@UEAAJPEAJPEAI1@Z @ 0x1803D7A20 (-GetOperationOutputForThumbnail@CNestableFilePlaceholderCallback@@UEAAJPEAJPEAI1@Z.c)
 *     ?GetOperationOutputWithResult@CNestableFilePlaceholderCallback@@UEAAJPEAJPEAPEAUIUnknown@@@Z @ 0x1803D7A90 (-GetOperationOutputWithResult@CNestableFilePlaceholderCallback@@UEAAJPEAJPEAPEAUIUnknown@@@Z.c)
 *     ?OnComplete@CNestableFilePlaceholderCallback@@UEAAJJ@Z @ 0x1803D7C70 (-OnComplete@CNestableFilePlaceholderCallback@@UEAAJJ@Z.c)
 *     ?OnCompleteForThumbnail@CNestableFilePlaceholderCallback@@UEAAJJII@Z @ 0x1803D7CF0 (-OnCompleteForThumbnail@CNestableFilePlaceholderCallback@@UEAAJJII@Z.c)
 *     ?OnCompleteWithResult@CNestableFilePlaceholderCallback@@UEAAJJPEAUIUnknown@@@Z @ 0x1803D7D90 (-OnCompleteWithResult@CNestableFilePlaceholderCallback@@UEAAJJPEAUIUnknown@@@Z.c)
 *     ?OnProgress@CNestableFilePlaceholderCallback@@UEAAJ_K0@Z @ 0x1803D7E30 (-OnProgress@CNestableFilePlaceholderCallback@@UEAAJ_K0@Z.c)
 *     ?ShouldContinue@CNestableFilePlaceholderCallback@@UEAAJXZ @ 0x1803D8690 (-ShouldContinue@CNestableFilePlaceholderCallback@@UEAAJXZ.c)
 *     ?BeginOperation@CFilePlaceholderRemoteStream@@UEAAJXZ @ 0x180413A00 (-BeginOperation@CFilePlaceholderRemoteStream@@UEAAJXZ.c)
 *     ?Clone@CFilePlaceholderRemoteStream@@UEAAJPEAPEAUIStream@@@Z @ 0x180413A60 (-Clone@CFilePlaceholderRemoteStream@@UEAAJPEAPEAUIStream@@@Z.c)
 *     ?Read@CFilePlaceholderRemoteStream@@UEAAJPEAXKPEAK@Z @ 0x180413F60 (-Read@CFilePlaceholderRemoteStream@@UEAAJPEAXKPEAK@Z.c)
 *     ?Seek@CFilePlaceholderRemoteStream@@UEAAJT_LARGE_INTEGER@@KPEAT_ULARGE_INTEGER@@@Z @ 0x180414310 (-Seek@CFilePlaceholderRemoteStream@@UEAAJT_LARGE_INTEGER@@KPEAT_ULARGE_INTEGER@@@Z.c)
 *     ?GetAt@CCacheEntry@SyncStatus@Shell@Windows@@UEAAJKPEAU_tagpropertykey@@@Z @ 0x1804C5270 (-GetAt@CCacheEntry@SyncStatus@Shell@Windows@@UEAAJKPEAU_tagpropertykey@@@Z.c)
 *     ?GetCount@CCacheEntry@SyncStatus@Shell@Windows@@UEAAJPEAK@Z @ 0x1804C52E0 (-GetCount@CCacheEntry@SyncStatus@Shell@Windows@@UEAAJPEAK@Z.c)
 *     ?GetLastAccessTime@CCacheEntry@SyncStatus@Shell@Windows@@UEAA_KXZ @ 0x1804C5340 (-GetLastAccessTime@CCacheEntry@SyncStatus@Shell@Windows@@UEAA_KXZ.c)
 *     ?GetState@CCacheEntry@SyncStatus@Shell@Windows@@UEAAJAEBU_tagpropertykey@@PEAW4PSC_STATE@@@Z @ 0x1804C5380 (-GetState@CCacheEntry@SyncStatus@Shell@Windows@@UEAAJAEBU_tagpropertykey@@PEAW4PSC_STATE@@@Z.c)
 *     ?GetValue@CCacheEntry@SyncStatus@Shell@Windows@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x1804C53F0 (-GetValue@CCacheEntry@SyncStatus@Shell@Windows@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z.c)
 *     ?HasExpired@CCacheEntry@SyncStatus@Shell@Windows@@UEAA_N_K@Z @ 0x1804C5470 (-HasExpired@CCacheEntry@SyncStatus@Shell@Windows@@UEAA_N_K@Z.c)
 *     ?IsOlderThan@CCacheEntry@SyncStatus@Shell@Windows@@UEAA_NPEAUISyncStatusCacheEntry@@@Z @ 0x1804C5520 (-IsOlderThan@CCacheEntry@SyncStatus@Shell@Windows@@UEAA_NPEAUISyncStatusCacheEntry@@@Z.c)
 *     ?NotifyChange@CCacheEntry@SyncStatus@Shell@Windows@@UEAAXXZ @ 0x1804C5590 (-NotifyChange@CCacheEntry@SyncStatus@Shell@Windows@@UEAAXXZ.c)
 *     ?Reset@CCacheEntry@SyncStatus@Shell@Windows@@UEAAJXZ @ 0x1804C5830 (-Reset@CCacheEntry@SyncStatus@Shell@Windows@@UEAAJXZ.c)
 *     ?Clear@CSyncStatusProviderInfo@@UEAAJXZ @ 0x1804C5A90 (-Clear@CSyncStatusProviderInfo@@UEAAJXZ.c)
 *     ?OnSyncStatusProviderStateChange@CSyncStatusProviderInfo@@UEAAJW4SYNCSTATUS_PROVIDER_STATE@@@Z @ 0x1804C5DB0 (-OnSyncStatusProviderStateChange@CSyncStatusProviderInfo@@UEAAJW4SYNCSTATUS_PROVIDER_STATE@@@Z.c)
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
