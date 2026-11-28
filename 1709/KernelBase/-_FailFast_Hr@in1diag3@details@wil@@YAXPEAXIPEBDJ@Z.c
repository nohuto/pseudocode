/*
 * XREFs of ?_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800CC278
 * Callers:
 *     RegisterStateLock @ 0x1800032D0 (RegisterStateLock.c)
 *     RegisterStateChangeNotification @ 0x1800033B0 (RegisterStateChangeNotification.c)
 *     UnregisterStateLock @ 0x180003500 (UnregisterStateLock.c)
 *     AcquireStateLock @ 0x180003600 (AcquireStateLock.c)
 *     GetSystemAppDataFolder @ 0x1800037D0 (GetSystemAppDataFolder.c)
 *     GetPublisherRootFolder @ 0x1800038F0 (GetPublisherRootFolder.c)
 *     GetStateVersion @ 0x180003980 (GetStateVersion.c)
 *     CreateStateLock @ 0x1800039C0 (CreateStateLock.c)
 *     GetStateRootFolder @ 0x180003C10 (GetStateRootFolder.c)
 *     GetAppDataFolder @ 0x180003CB0 (GetAppDataFolder.c)
 *     EnumerateStateAtomValues @ 0x180004730 (EnumerateStateAtomValues.c)
 *     UnregisterStateChangeNotification @ 0x1800075D0 (UnregisterStateChangeNotification.c)
 *     UnsubscribeStateChangeNotification @ 0x180007820 (UnsubscribeStateChangeNotification.c)
 *     OpenStateExplicitForUserSid @ 0x1800078E0 (OpenStateExplicitForUserSid.c)
 *     CreateStateChangeNotification @ 0x1800217B0 (CreateStateChangeNotification.c)
 *     QueryStateAtomValueInfo @ 0x180035BD0 (QueryStateAtomValueInfo.c)
 *     ReadStateAtomValue @ 0x1800398A0 (ReadStateAtomValue.c)
 *     ReadStateContainerValue @ 0x180039970 (ReadStateContainerValue.c)
 *     GetSystemAppDataKey @ 0x18004FCF0 (GetSystemAppDataKey.c)
 *     GetStateFolder @ 0x18004FD80 (GetStateFolder.c)
 *     CreateStateSubcontainer @ 0x180051B00 (CreateStateSubcontainer.c)
 *     CreateStateContainer @ 0x180051D00 (CreateStateContainer.c)
 *     GetSharedLocalFolder @ 0x180053330 (GetSharedLocalFolder.c)
 *     QueryStateContainerItemInfo @ 0x1800533D0 (QueryStateContainerItemInfo.c)
 *     EnumerateStateContainerItems @ 0x180053D00 (EnumerateStateContainerItems.c)
 *     GetHivePath @ 0x180053F60 (GetHivePath.c)
 *     OpenStateAtom @ 0x180061510 (OpenStateAtom.c)
 *     DuplicateStateContainerHandle @ 0x180067440 (DuplicateStateContainerHandle.c)
 *     OpenState @ 0x180067F70 (OpenState.c)
 *     OpenStateExplicitForUserSidString @ 0x1800680D0 (OpenStateExplicitForUserSidString.c)
 *     OpenStateExplicit @ 0x180068140 (OpenStateExplicit.c)
 *     WriteStateContainerValue @ 0x18006C2E0 (WriteStateContainerValue.c)
 *     WriteStateAtomValue @ 0x18006F370 (WriteStateAtomValue.c)
 *     DeleteStateAtomValue @ 0x1800723B0 (DeleteStateAtomValue.c)
 *     GetSerializedAtomBytes @ 0x1800756A0 (GetSerializedAtomBytes.c)
 *     DeleteStateContainerValue @ 0x180078D00 (DeleteStateContainerValue.c)
 *     SubscribeStateChangeNotification @ 0x1800791B0 (SubscribeStateChangeNotification.c)
 *     GetStateRootFolderBase @ 0x18007B0C0 (GetStateRootFolderBase.c)
 *     DeleteStateContainer @ 0x18007B250 (DeleteStateContainer.c)
 *     GetSecureSystemAppDataFolder @ 0x1800868B0 (GetSecureSystemAppDataFolder.c)
 *     CheckIfStateChangeNotificationExists @ 0x1800CC2F0 (CheckIfStateChangeNotificationExists.c)
 *     CommitStateAtom @ 0x1800CC3D0 (CommitStateAtom.c)
 *     GetPublisherCacheFolder @ 0x1800CC540 (GetPublisherCacheFolder.c)
 *     GetRoamingLastObservedChangeTime @ 0x1800CC610 (GetRoamingLastObservedChangeTime.c)
 *     GetStateSettingsFolder @ 0x1800CC750 (GetStateSettingsFolder.c)
 *     OverrideRoamingDataModificationTimesInRange @ 0x1800CC810 (OverrideRoamingDataModificationTimesInRange.c)
 *     PublishStateChangeNotification @ 0x1800CC8D0 (PublishStateChangeNotification.c)
 *     ResetState @ 0x1800CC970 (ResetState.c)
 *     SetRoamingLastObservedChangeTime @ 0x1800CCA40 (SetRoamingLastObservedChangeTime.c)
 *     SetStateVersion @ 0x1800CCB20 (SetStateVersion.c)
 * Callees:
 *     ?ReportFailure_Hr@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J@Z @ 0x180053630 (-ReportFailure_Hr@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J@Z.c)
 */

void __fastcall wil::details::in1diag3::_FailFast_Hr(
        wil::details::in1diag3 *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  __int64 retaddr; // [rsp+48h] [rbp+0h]

  wil::details::ReportFailure_Hr(
    (__int64)this,
    a2,
    (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
    0LL,
    0LL,
    retaddr,
    3,
    (int)a4);
}
