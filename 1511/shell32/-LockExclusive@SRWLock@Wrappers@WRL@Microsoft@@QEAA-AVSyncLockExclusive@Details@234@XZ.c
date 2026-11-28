/*
 * XREFs of ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockExclusive@Details@234@XZ @ 0x18021F4A8
 * Callers:
 *     ?SetCachePropertyWithRetry@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAJPEAUITileManager@@PEAUIVisualElementEnumerator@@IPEBG@Z @ 0x180221420 (-SetCachePropertyWithRetry@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAJPEAUITileManager@@P.c)
 *     ??$InvokeAll@PEAUICustomPropertyProvider@Data@Xaml@UI@Windows@@PEAVCPropertyChangedEventArgs@@@?$EventSource@UIPropertyChangedEventHandler@Data@Xaml@UI@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QEAAJPEAUICustomPropertyProvider@Data@Xaml@UI@Windows@@PEAVCPropertyChangedEventArgs@@@Z @ 0x1803CABF0 (--$InvokeAll@PEAUICustomPropertyProvider@Data@Xaml@UI@Windows@@PEAVCPropertyChangedEventArgs@@@-.c)
 *     ??$InvokeAll@PEAVCObservableItemCollection@@PEAVCObservableItemCollectionVectorChangedEventArgs@@@?$EventSource@UIBindableVectorChangedEventHandler@Interop@Xaml@UI@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QEAAJPEAVCObservableItemCollection@@PEAVCObservableItemCollectionVectorChangedEventArgs@@@Z @ 0x1803CAC7C (--$InvokeAll@PEAVCObservableItemCollection@@PEAVCObservableItemCollectionVectorChangedEventArgs@.c)
 *     ?AddInternal@?$EventSource@UIPropertyChangedEventHandler@Data@Xaml@UI@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@AEAAJPEAUIPropertyChangedEventHandler@Data@Xaml@UI@Windows@@PEAXPEAUEventRegistrationToken@@@Z @ 0x1803CDBE0 (-AddInternal@-$EventSource@UIPropertyChangedEventHandler@Data@Xaml@UI@Windows@@U-$InvokeModeOpti.c)
 *     ?ContinueAsyncResetOperation@CObservableItemCollectionSink@@QEAA_NXZ @ 0x1803CE4E8 (-ContinueAsyncResetOperation@CObservableItemCollectionSink@@QEAA_NXZ.c)
 *     ?ProcessChanges@CObservableItemCollectionSink@@QEAAXXZ @ 0x1803D1304 (-ProcessChanges@CObservableItemCollectionSink@@QEAAXXZ.c)
 *     ?Remove@?$EventSource@U?$IEventHandler@PEAUIInspectable@@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QEAAJUEventRegistrationToken@@@Z @ 0x1803D205C (-Remove@-$EventSource@U-$IEventHandler@PEAUIInspectable@@@Foundation@Windows@@U-$InvokeModeOptio.c)
 *     ?_AppendChange@CObservableItemCollectionSink@@AEAAXAEBUCollectionChangeArgs@@@Z @ 0x1803D2D58 (-_AppendChange@CObservableItemCollectionSink@@AEAAXAEBUCollectionChangeArgs@@@Z.c)
 *     ?Commit@CExtrinsicPropertyStore@@UEAAJXZ @ 0x1803E4DF0 (-Commit@CExtrinsicPropertyStore@@UEAAJXZ.c)
 *     ?SetFileNameAndMode@CExtrinsicPropertyStore@@UEAAJPEBGK@Z @ 0x1803E5330 (-SetFileNameAndMode@CExtrinsicPropertyStore@@UEAAJPEBGK@Z.c)
 *     ?SetNamedValue@CExtrinsicPropertyStore@@UEAAJPEBGAEBUtagPROPVARIANT@@@Z @ 0x1803E5430 (-SetNamedValue@CExtrinsicPropertyStore@@UEAAJPEBGAEBUtagPROPVARIANT@@@Z.c)
 *     ?SetValue@CExtrinsicPropertyStore@@UEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@@Z @ 0x1803E55C0 (-SetValue@CExtrinsicPropertyStore@@UEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@@Z.c)
 *     ?GetMaxComponentLength@CVolumeInfoCache@@QEAAKPEBG@Z @ 0x180420AD8 (-GetMaxComponentLength@CVolumeInfoCache@@QEAAKPEBG@Z.c)
 *     ?_AcquireLock@CFileChunkMap@@AEAAJPEAVChunkLock@1@@Z @ 0x180497BF0 (-_AcquireLock@CFileChunkMap@@AEAAJPEAVChunkLock@1@@Z.c)
 *     ?Read@CFilePlaceholderRemoteStream@@UEAAJPEAXKPEAK@Z @ 0x1804993B0 (-Read@CFilePlaceholderRemoteStream@@UEAAJPEAXKPEAK@Z.c)
 *     ?_SetIsTimeout@CFilePlaceholderRemoteStream@@AEAAX_N@Z @ 0x1804999F4 (-_SetIsTimeout@CFilePlaceholderRemoteStream@@AEAAX_N@Z.c)
 *     ?QueueNotification@CNotificationDispatcherBase@@UEAAJPEAUIDispatchNotification@@@Z @ 0x180517AE0 (-QueueNotification@CNotificationDispatcherBase@@UEAAJPEAUIDispatchNotification@@@Z.c)
 *     ?RemoveBackReferences@CNotificationDispatcherBase@@UEAAJXZ @ 0x180517C50 (-RemoveBackReferences@CNotificationDispatcherBase@@UEAAJXZ.c)
 *     ?StartProcessingNotifications@CNotificationDispatcherBase@@UEAAXXZ @ 0x180517CD0 (-StartProcessingNotifications@CNotificationDispatcherBase@@UEAAXXZ.c)
 *     ?StopProcessingNotifications@CNotificationDispatcherBase@@UEAAXXZ @ 0x180517D10 (-StopProcessingNotifications@CNotificationDispatcherBase@@UEAAXXZ.c)
 *     ?s_WndProc@CNotificationDispatcherBase@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180517D50 (-s_WndProc@CNotificationDispatcherBase@@CA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?CommitTileSilentSynchronizedWithMRTCacheReset@MRTCacheManagerInternal@TileDataLayerItemWrappers@@SAJPEAUITileManager@@PEAUITileInfo@@_K@Z @ 0x18058FC2C (-CommitTileSilentSynchronizedWithMRTCacheReset@MRTCacheManagerInternal@TileDataLayerItemWrappers.c)
 *     ?ProcessEvent@CFeedbackQuestionGenerator@FeedbackQuestions@Internal@Windows@@UEAAJAEBUEVENT_DATA@234@@Z @ 0x1805B1F70 (-ProcessEvent@CFeedbackQuestionGenerator@FeedbackQuestions@Internal@Windows@@UEAAJAEBUEVENT_DATA.c)
 *     ?GetTileManager@RealTileDataLayerFactory@SharedStartModel@@UEAAJPEAPEAUITileManager@@@Z @ 0x1805BC240 (-GetTileManager@RealTileDataLayerFactory@SharedStartModel@@UEAAJPEAPEAUITileManager@@@Z.c)
 *     ?GetVisualElementEnumerator@RealTileDataLayerFactory@SharedStartModel@@UEAAJPEAPEAUIVisualElementEnumerator@@@Z @ 0x1805BC330 (-GetVisualElementEnumerator@RealTileDataLayerFactory@SharedStartModel@@UEAAJPEAPEAUIVisualElemen.c)
 *     ?GetVisualElementEventDispatcher@RealTileDataLayerFactory@SharedStartModel@@UEAAJPEAPEAUIVisualElementEventDispatcher@@@Z @ 0x1805BC420 (-GetVisualElementEventDispatcher@RealTileDataLayerFactory@SharedStartModel@@UEAAJPEAPEAUIVisualE.c)
 * Callees:
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x1802272BC (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 */

__int64 __fastcall Microsoft::WRL::Wrappers::SRWLock::LockExclusive(__int64 a1, __int64 a2)
{
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(a2, a1);
  return a2;
}
