/*
 * XREFs of ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z @ 0x180059F04
 * Callers:
 *     RegisterStateChangeNotification @ 0x180002940 (RegisterStateChangeNotification.c)
 *     GetAppDataFolder @ 0x180004250 (GetAppDataFolder.c)
 *     GetPublisherRootFolder @ 0x180004820 (GetPublisherRootFolder.c)
 *     GetStateVersion @ 0x180004890 (GetStateVersion.c)
 *     GetStateRootFolder @ 0x1800048E0 (GetStateRootFolder.c)
 *     ?GetStateVersion@StateSpace@@QEAAJPEAIPEAH@Z @ 0x180004A8C (-GetStateVersion@StateSpace@@QEAAJPEAIPEAH@Z.c)
 *     GetHivePath @ 0x180004FC0 (GetHivePath.c)
 *     GetSerializedAtomBytes @ 0x180005380 (GetSerializedAtomBytes.c)
 *     UnregisterStateLock @ 0x1800064C0 (UnregisterStateLock.c)
 *     GetSystemAppDataFolder @ 0x1800066A0 (GetSystemAppDataFolder.c)
 *     RegisterStateLock @ 0x180006740 (RegisterStateLock.c)
 *     OpenStateExplicitForUserSid @ 0x180006920 (OpenStateExplicitForUserSid.c)
 *     UnregisterStateChangeNotification @ 0x1800069F0 (UnregisterStateChangeNotification.c)
 *     ?LogReadSettingError@Logging@@SAJJ@Z @ 0x180007138 (-LogReadSettingError@Logging@@SAJJ@Z.c)
 *     DeleteStateContainer @ 0x180007490 (DeleteStateContainer.c)
 *     OpenStateExplicit @ 0x18002D620 (OpenStateExplicit.c)
 *     CloseState @ 0x18002D6A0 (CloseState.c)
 *     CreateStateSubcontainer @ 0x18002D900 (CreateStateSubcontainer.c)
 *     ?GetHive@StateSpace@@QEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z @ 0x18002E1F0 (-GetHive@StateSpace@@QEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z.c)
 *     ?LoadHive@StateSpace@@AEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z @ 0x18002E340 (-LoadHive@StateSpace@@AEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z.c)
 *     QueryStateAtomValueInfo @ 0x18002EC00 (QueryStateAtomValueInfo.c)
 *     ReadStateContainerValue @ 0x18002EC70 (ReadStateContainerValue.c)
 *     CloseStateContainer @ 0x18002ED70 (CloseStateContainer.c)
 *     ?CreateContainerKey@StateContainer@@QEAAJPEAUHKEY__@@PEBGKW4tag_STATE_CREATE_DISPOSITION@@@Z @ 0x18002F758 (-CreateContainerKey@StateContainer@@QEAAJPEAUHKEY__@@PEBGKW4tag_STATE_CREATE_DISPOSITION@@@Z.c)
 *     ReadStateAtomValue @ 0x18002FB40 (ReadStateAtomValue.c)
 *     CloseStateAtom @ 0x180033360 (CloseStateAtom.c)
 *     OpenStateAtom @ 0x1800336C0 (OpenStateAtom.c)
 *     SharedLocalIsEnabled @ 0x180039880 (SharedLocalIsEnabled.c)
 *     CreateStateLock @ 0x18003B110 (CreateStateLock.c)
 *     CloseStateLock @ 0x18003B160 (CloseStateLock.c)
 *     ReleaseStateLock @ 0x18003B270 (ReleaseStateLock.c)
 *     AcquireStateLock @ 0x18003B4B0 (AcquireStateLock.c)
 *     CreateStateChangeNotification @ 0x1800435B0 (CreateStateChangeNotification.c)
 *     CreateStateContainer @ 0x18005FD60 (CreateStateContainer.c)
 *     GetStateFolder @ 0x18005FEC0 (GetStateFolder.c)
 *     GetSystemAppDataKey @ 0x1800663F0 (GetSystemAppDataKey.c)
 *     QueryStateContainerItemInfo @ 0x180068120 (QueryStateContainerItemInfo.c)
 *     WriteStateAtomValue @ 0x180068470 (WriteStateAtomValue.c)
 *     GetStateRootFolderBase @ 0x180068980 (GetStateRootFolderBase.c)
 *     WriteStateContainerValue @ 0x180069E40 (WriteStateContainerValue.c)
 *     EnumerateStateAtomValues @ 0x18006AA40 (EnumerateStateAtomValues.c)
 *     OpenState @ 0x18006AAE0 (OpenState.c)
 *     DeleteStateContainerValue @ 0x18006ABF0 (DeleteStateContainerValue.c)
 *     EnumerateStateContainerItems @ 0x18006B3B0 (EnumerateStateContainerItems.c)
 *     CreateStateAtom @ 0x18006BCD0 (CreateStateAtom.c)
 *     SubscribeStateChangeNotification @ 0x18006D280 (SubscribeStateChangeNotification.c)
 *     GetSharedLocalFolder @ 0x18006DB20 (GetSharedLocalFolder.c)
 *     OpenStateExplicitForUserSidString @ 0x18006E8B0 (OpenStateExplicitForUserSidString.c)
 *     SetRoamingLastObservedChangeTime @ 0x18006EB80 (SetRoamingLastObservedChangeTime.c)
 *     GetStateContainerDepth @ 0x180070080 (GetStateContainerDepth.c)
 *     ??_GStateChangeNotification@@AEAAPEAXI@Z @ 0x1800B6D98 (--_GStateChangeNotification@@AEAAPEAXI@Z.c)
 *     CheckIfStateChangeNotificationExists @ 0x1800B6DF0 (CheckIfStateChangeNotificationExists.c)
 *     CloseStateChangeNotification @ 0x1800B6E60 (CloseStateChangeNotification.c)
 *     CommitStateAtom @ 0x1800B6EC0 (CommitStateAtom.c)
 *     DeleteStateAtomValue @ 0x1800B6F60 (DeleteStateAtomValue.c)
 *     GetPublisherCacheFolder @ 0x1800B6FF0 (GetPublisherCacheFolder.c)
 *     GetRoamingLastObservedChangeTime @ 0x1800B70A0 (GetRoamingLastObservedChangeTime.c)
 *     GetStateSettingsFolder @ 0x1800B7110 (GetStateSettingsFolder.c)
 *     OverrideRoamingDataModificationTimesInRange @ 0x1800B71C0 (OverrideRoamingDataModificationTimesInRange.c)
 *     PublishStateChangeNotification @ 0x1800B7230 (PublishStateChangeNotification.c)
 *     ResetState @ 0x1800B72B0 (ResetState.c)
 *     SetStateVersion @ 0x1800B7330 (SetStateVersion.c)
 *     UnsubscribeStateChangeNotification @ 0x1800B7390 (UnsubscribeStateChangeNotification.c)
 *     ?LogWriteSettingError@Logging@@SAJJ@Z @ 0x1800B73E8 (-LogWriteSettingError@Logging@@SAJJ@Z.c)
 *     ?LogResetError@@YAJPEBGW4ActionType@@JPEAX@Z @ 0x1800B7710 (-LogResetError@@YAJPEBGW4ActionType@@JPEAX@Z.c)
 *     ?SetStateVersion@StateSpace@@QEAAJI@Z @ 0x1800B7914 (-SetStateVersion@StateSpace@@QEAAJI@Z.c)
 *     ?FixStructuredRoamingTimestamps@RoamingTimestampFixer@@CAJPEAXAEBU_FILETIME@@11@Z @ 0x1800B7C20 (-FixStructuredRoamingTimestamps@RoamingTimestampFixer@@CAJPEAXAEBU_FILETIME@@11@Z.c)
 *     ?FixUnstructuredRoamingTimestamps@RoamingTimestampFixer@@CAJPEAXAEAUWalkFileSystemVisitorContext@1@@Z @ 0x1800B7CB4 (-FixUnstructuredRoamingTimestamps@RoamingTimestampFixer@@CAJPEAXAEAUWalkFileSystemVisitorContext.c)
 * Callees:
 *     ?StringCchLengthW@CommonHelper@@SA?BJPEBG_KPEAI@Z @ 0x180030734 (-StringCchLengthW@CommonHelper@@SA-BJPEBG_KPEAI@Z.c)
 *     ?Initialize@Logging@@CAJXZ @ 0x18005A0C8 (-Initialize@Logging@@CAJXZ.c)
 *     __security_check_cookie @ 0x1800799E0 (__security_check_cookie.c)
 */

__int64 __fastcall Logging::LogEvent(PCEVENT_DESCRIPTOR EventDescriptor, const unsigned __int16 *a2, int a3)
{
  ULONG v5; // ebx
  REGHANDLE v6; // rcx
  unsigned int v8[2]; // [rsp+20h] [rbp-30h] BYREF
  const unsigned __int16 *v9; // [rsp+28h] [rbp-28h] BYREF
  unsigned int v10; // [rsp+30h] [rbp-20h]
  int v11; // [rsp+34h] [rbp-1Ch]
  int *v12; // [rsp+38h] [rbp-18h]
  int v13; // [rsp+40h] [rbp-10h]
  int v14; // [rsp+44h] [rbp-Ch]
  int v15; // [rsp+90h] [rbp+40h] BYREF

  v15 = a3;
  v5 = 0;
  RtlAcquireSRWLockShared(&Logging::lock);
  v6 = Logging::eventRegisteredHandle;
  if ( !Logging::eventRegisteredHandle )
  {
    RtlReleaseSRWLockShared(&Logging::lock);
    v5 = Logging::Initialize();
    if ( v5 )
      return v5;
    RtlAcquireSRWLockShared(&Logging::lock);
    v6 = Logging::eventRegisteredHandle;
    if ( !Logging::eventRegisteredHandle )
    {
      RtlReleaseSRWLockShared(&Logging::lock);
      return 1359;
    }
  }
  if ( EtwEventEnabled(v6, EventDescriptor) )
  {
    *(_QWORD *)v8 = 0LL;
    v5 = CommonHelper::StringCchLengthW(a2, 0x7FFFFFFFuLL, v8);
    if ( !v5 )
    {
      v11 = 0;
      v14 = 0;
      v9 = a2;
      v10 = 2 * v8[0] + 2;
      v12 = &v15;
      v13 = 4;
      v5 = EtwEventWrite(Logging::eventRegisteredHandle, EventDescriptor, 2u, (PEVENT_DATA_DESCRIPTOR)&v9);
    }
  }
  RtlReleaseSRWLockShared(&Logging::lock);
  return v5;
}
