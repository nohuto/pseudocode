/*
 * XREFs of ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z @ 0x18005EFE0
 * Callers:
 *     SetRoamingLastObservedChangeTime @ 0x180004420 (SetRoamingLastObservedChangeTime.c)
 *     RegisterStateChangeNotification @ 0x180004610 (RegisterStateChangeNotification.c)
 *     GetPublisherRootFolder @ 0x180004800 (GetPublisherRootFolder.c)
 *     GetStateVersion @ 0x180004870 (GetStateVersion.c)
 *     GetStateRootFolder @ 0x1800048C0 (GetStateRootFolder.c)
 *     ?GetStateVersion@StateSpace@@QEAAJPEAIPEAH@Z @ 0x180004EB8 (-GetStateVersion@StateSpace@@QEAAJPEAIPEAH@Z.c)
 *     GetAppDataFolder @ 0x180005D90 (GetAppDataFolder.c)
 *     RegisterStateLock @ 0x180006390 (RegisterStateLock.c)
 *     UnregisterStateLock @ 0x180006450 (UnregisterStateLock.c)
 *     ReleaseStateLock @ 0x180006510 (ReleaseStateLock.c)
 *     AcquireStateLock @ 0x180006560 (AcquireStateLock.c)
 *     CreateStateLock @ 0x1800065B0 (CreateStateLock.c)
 *     CloseStateLock @ 0x180006600 (CloseStateLock.c)
 *     GetSystemAppDataFolder @ 0x180007F70 (GetSystemAppDataFolder.c)
 *     OpenStateExplicitForUserSid @ 0x180008240 (OpenStateExplicitForUserSid.c)
 *     UnregisterStateChangeNotification @ 0x180008430 (UnregisterStateChangeNotification.c)
 *     CloseStateChangeNotification @ 0x180008B20 (CloseStateChangeNotification.c)
 *     UnsubscribeStateChangeNotification @ 0x180008B60 (UnsubscribeStateChangeNotification.c)
 *     ??_GStateChangeNotification@@AEAAPEAXI@Z @ 0x180008BEC (--_GStateChangeNotification@@AEAAPEAXI@Z.c)
 *     CreateStateChangeNotification @ 0x180009AC0 (CreateStateChangeNotification.c)
 *     OpenState @ 0x18000B3F0 (OpenState.c)
 *     SharedLocalIsEnabled @ 0x18000B590 (SharedLocalIsEnabled.c)
 *     CreateStateContainer @ 0x18000CED0 (CreateStateContainer.c)
 *     WriteStateAtomValue @ 0x18000F1E0 (WriteStateAtomValue.c)
 *     CloseStateAtom @ 0x18000F300 (CloseStateAtom.c)
 *     GetStateFolder @ 0x18000F5D0 (GetStateFolder.c)
 *     CloseState @ 0x18000F7F0 (CloseState.c)
 *     OpenStateExplicit @ 0x18000F830 (OpenStateExplicit.c)
 *     GetSystemAppDataKey @ 0x18000FC60 (GetSystemAppDataKey.c)
 *     ?GetHive@StateSpace@@QEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z @ 0x180010058 (-GetHive@StateSpace@@QEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z.c)
 *     ?LoadHive@StateSpace@@AEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z @ 0x180010170 (-LoadHive@StateSpace@@AEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z.c)
 *     QueryStateContainerItemInfo @ 0x1800108B0 (QueryStateContainerItemInfo.c)
 *     QueryStateAtomValueInfo @ 0x180011480 (QueryStateAtomValueInfo.c)
 *     ReadStateAtomValue @ 0x1800114F0 (ReadStateAtomValue.c)
 *     CreateStateSubcontainer @ 0x1800115D0 (CreateStateSubcontainer.c)
 *     ReadStateContainerValue @ 0x180011710 (ReadStateContainerValue.c)
 *     ?CreateContainerKey@StateContainer@@QEAAJPEAUHKEY__@@PEBGKW4tag_STATE_CREATE_DISPOSITION@@@Z @ 0x1800117F8 (-CreateContainerKey@StateContainer@@QEAAJPEAUHKEY__@@PEBGKW4tag_STATE_CREATE_DISPOSITION@@@Z.c)
 *     OpenStateAtom @ 0x1800192C0 (OpenStateAtom.c)
 *     CloseStateContainer @ 0x1800603B0 (CloseStateContainer.c)
 *     QueryStateContainerCreatedNew @ 0x180065BF0 (QueryStateContainerCreatedNew.c)
 *     WriteStateContainerValue @ 0x18006AEC0 (WriteStateContainerValue.c)
 *     EnumerateStateContainerItems @ 0x18006B2D0 (EnumerateStateContainerItems.c)
 *     CreateStateAtom @ 0x18006D0F0 (CreateStateAtom.c)
 *     GetSerializedAtomBytes @ 0x18006E170 (GetSerializedAtomBytes.c)
 *     GetSharedLocalFolder @ 0x18006FCB0 (GetSharedLocalFolder.c)
 *     DeleteStateAtomValue @ 0x180070470 (DeleteStateAtomValue.c)
 *     GetHivePath @ 0x180070970 (GetHivePath.c)
 *     SubscribeStateChangeNotification @ 0x1800718F0 (SubscribeStateChangeNotification.c)
 *     DeleteStateContainerValue @ 0x180072050 (DeleteStateContainerValue.c)
 *     OpenStateExplicitForUserSidString @ 0x1800725B0 (OpenStateExplicitForUserSidString.c)
 *     EnumerateStateAtomValues @ 0x180072B90 (EnumerateStateAtomValues.c)
 *     GetStateRootFolderBase @ 0x1800736A0 (GetStateRootFolderBase.c)
 *     DeleteStateContainer @ 0x180073B70 (DeleteStateContainer.c)
 *     CheckIfStateChangeNotificationExists @ 0x1800B59D0 (CheckIfStateChangeNotificationExists.c)
 *     CommitStateAtom @ 0x1800B5A40 (CommitStateAtom.c)
 *     GetPublisherCacheFolder @ 0x1800B5B00 (GetPublisherCacheFolder.c)
 *     GetRoamingLastObservedChangeTime @ 0x1800B5BB0 (GetRoamingLastObservedChangeTime.c)
 *     GetSecureSystemAppDataFolder @ 0x1800B5C20 (GetSecureSystemAppDataFolder.c)
 *     GetStateContainerDepth @ 0x1800B5D10 (GetStateContainerDepth.c)
 *     GetStateSettingsFolder @ 0x1800B5D70 (GetStateSettingsFolder.c)
 *     OverrideRoamingDataModificationTimesInRange @ 0x1800B5E20 (OverrideRoamingDataModificationTimesInRange.c)
 *     PublishStateChangeNotification @ 0x1800B5E90 (PublishStateChangeNotification.c)
 *     ResetState @ 0x1800B5F10 (ResetState.c)
 *     SetStateVersion @ 0x1800B5F70 (SetStateVersion.c)
 *     ?LogReadSettingError@Logging@@SAJJ@Z @ 0x1800B600C (-LogReadSettingError@Logging@@SAJJ@Z.c)
 *     ?LogWriteSettingError@Logging@@SAJJ@Z @ 0x1800B606C (-LogWriteSettingError@Logging@@SAJJ@Z.c)
 *     ?LogResetError@@YAJPEBGW4ActionType@@JPEAX@Z @ 0x1800B72F0 (-LogResetError@@YAJPEBGW4ActionType@@JPEAX@Z.c)
 *     ?SetStateVersion@StateSpace@@QEAAJI@Z @ 0x1800B7600 (-SetStateVersion@StateSpace@@QEAAJI@Z.c)
 *     ?FixStructuredRoamingTimestamps@RoamingTimestampFixer@@CAJPEAXAEBU_FILETIME@@11@Z @ 0x1800B790C (-FixStructuredRoamingTimestamps@RoamingTimestampFixer@@CAJPEAXAEBU_FILETIME@@11@Z.c)
 *     ?FixUnstructuredRoamingTimestamps@RoamingTimestampFixer@@CAJPEAXAEAUWalkFileSystemVisitorContext@1@@Z @ 0x1800B79A0 (-FixUnstructuredRoamingTimestamps@RoamingTimestampFixer@@CAJPEAXAEAUWalkFileSystemVisitorContext.c)
 * Callees:
 *     ?StringCchLengthW@CommonHelper@@SA?BJPEBG_KPEAI@Z @ 0x180012F0C (-StringCchLengthW@CommonHelper@@SA-BJPEBG_KPEAI@Z.c)
 *     ?Initialize@Logging@@CAJXZ @ 0x18005F1A8 (-Initialize@Logging@@CAJXZ.c)
 *     __security_check_cookie @ 0x180079C10 (__security_check_cookie.c)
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
