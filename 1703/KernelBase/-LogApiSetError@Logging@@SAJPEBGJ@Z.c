/*
 * XREFs of ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x180014E20
 * Callers:
 *     RegisterStateChangeNotification @ 0x180004B80 (RegisterStateChangeNotification.c)
 *     GetAppDataFolder @ 0x180005570 (GetAppDataFolder.c)
 *     GetStateVersion @ 0x180005F70 (GetStateVersion.c)
 *     UnregisterStateLock @ 0x180006080 (UnregisterStateLock.c)
 *     RegisterStateLock @ 0x1800064F0 (RegisterStateLock.c)
 *     OpenStateExplicitForUserSid @ 0x1800065E0 (OpenStateExplicitForUserSid.c)
 *     UnregisterStateChangeNotification @ 0x180006B80 (UnregisterStateChangeNotification.c)
 *     CloseStateChangeNotification @ 0x180006F40 (CloseStateChangeNotification.c)
 *     UnsubscribeStateChangeNotification @ 0x180006F80 (UnsubscribeStateChangeNotification.c)
 *     ??_GStateChangeNotification@@AEAAPEAXI@Z @ 0x180006FFC (--_GStateChangeNotification@@AEAAPEAXI@Z.c)
 *     GetStateContainerDepth @ 0x180007310 (GetStateContainerDepth.c)
 *     CreateStateChangeNotification @ 0x180008490 (CreateStateChangeNotification.c)
 *     EnumerateStateContainerItems @ 0x180012490 (EnumerateStateContainerItems.c)
 *     GetStateRootFolder @ 0x1800127E0 (GetStateRootFolder.c)
 *     SharedLocalIsEnabled @ 0x180012B70 (SharedLocalIsEnabled.c)
 *     GetHivePath @ 0x180014160 (GetHivePath.c)
 *     GetSharedLocalFolder @ 0x180014380 (GetSharedLocalFolder.c)
 *     CreateStateContainer @ 0x180014B90 (CreateStateContainer.c)
 *     OpenStateAtom @ 0x180014CE0 (OpenStateAtom.c)
 *     GetStateFolder @ 0x180015180 (GetStateFolder.c)
 *     OpenStateExplicit @ 0x180015220 (OpenStateExplicit.c)
 *     CloseState @ 0x180015290 (CloseState.c)
 *     GetSystemAppDataKey @ 0x180015680 (GetSystemAppDataKey.c)
 *     QueryStateContainerItemInfo @ 0x180016EC0 (QueryStateContainerItemInfo.c)
 *     QueryStateAtomValueInfo @ 0x1800179E0 (QueryStateAtomValueInfo.c)
 *     ReadStateAtomValue @ 0x180017A70 (ReadStateAtomValue.c)
 *     ReadStateContainerValue @ 0x180017B50 (ReadStateContainerValue.c)
 *     CreateStateSubcontainer @ 0x180017EA0 (CreateStateSubcontainer.c)
 *     CloseStateAtom @ 0x18001BEC0 (CloseStateAtom.c)
 *     CloseStateContainer @ 0x1800404D0 (CloseStateContainer.c)
 *     QueryStateContainerCreatedNew @ 0x1800645A0 (QueryStateContainerCreatedNew.c)
 *     WriteStateAtomValue @ 0x18006AF90 (WriteStateAtomValue.c)
 *     WriteStateContainerValue @ 0x18006B570 (WriteStateContainerValue.c)
 *     CreateStateAtom @ 0x18006EA30 (CreateStateAtom.c)
 *     GetSerializedAtomBytes @ 0x18006F320 (GetSerializedAtomBytes.c)
 *     DeleteStateAtomValue @ 0x1800711B0 (DeleteStateAtomValue.c)
 *     CreateStateLock @ 0x180072220 (CreateStateLock.c)
 *     AcquireStateLock @ 0x180072F30 (AcquireStateLock.c)
 *     CloseStateLock @ 0x180072F80 (CloseStateLock.c)
 *     OpenState @ 0x180073650 (OpenState.c)
 *     SubscribeStateChangeNotification @ 0x180073DC0 (SubscribeStateChangeNotification.c)
 *     EnumerateStateAtomValues @ 0x1800747A0 (EnumerateStateAtomValues.c)
 *     DeleteStateContainerValue @ 0x180074880 (DeleteStateContainerValue.c)
 *     OpenStateExplicitForUserSidString @ 0x180074980 (OpenStateExplicitForUserSidString.c)
 *     GetStateRootFolderBase @ 0x180075EA0 (GetStateRootFolderBase.c)
 *     ReleaseStateLock @ 0x1800760B0 (ReleaseStateLock.c)
 *     GetPublisherRootFolder @ 0x1800762D0 (GetPublisherRootFolder.c)
 *     GetSystemAppDataFolder @ 0x1800766E0 (GetSystemAppDataFolder.c)
 *     DeleteStateContainer @ 0x180076F60 (DeleteStateContainer.c)
 *     SetRoamingLastObservedChangeTime @ 0x180077820 (SetRoamingLastObservedChangeTime.c)
 *     CheckIfStateChangeNotificationExists @ 0x1800814F0 (CheckIfStateChangeNotificationExists.c)
 *     GetSecureSystemAppDataFolder @ 0x180088E00 (GetSecureSystemAppDataFolder.c)
 *     CommitStateAtom @ 0x1800C7990 (CommitStateAtom.c)
 *     GetPublisherCacheFolder @ 0x1800C7A30 (GetPublisherCacheFolder.c)
 *     GetRoamingLastObservedChangeTime @ 0x1800C7AE0 (GetRoamingLastObservedChangeTime.c)
 *     GetStateSettingsFolder @ 0x1800C7B40 (GetStateSettingsFolder.c)
 *     OverrideRoamingDataModificationTimesInRange @ 0x1800C7C10 (OverrideRoamingDataModificationTimesInRange.c)
 *     PublishStateChangeNotification @ 0x1800C7C80 (PublishStateChangeNotification.c)
 *     ResetState @ 0x1800C7CF0 (ResetState.c)
 *     SetStateVersion @ 0x1800C7D40 (SetStateVersion.c)
 *     ?FixRoamingTimestamps@RoamingTimestampFixer@@SAJPEAXAEBU_FILETIME@@11@Z @ 0x1800C8988 (-FixRoamingTimestamps@RoamingTimestampFixer@@SAJPEAXAEBU_FILETIME@@11@Z.c)
 *     ?FixUnstructuredRoamingTimestamps@RoamingTimestampFixer@@CAJPEAXAEAUWalkFileSystemVisitorContext@1@@Z @ 0x1800C8AA4 (-FixUnstructuredRoamingTimestamps@RoamingTimestampFixer@@CAJPEAXAEAUWalkFileSystemVisitorContext.c)
 * Callees:
 *     atexit @ 0x180012530 (atexit.c)
 *     InitOnceComplete @ 0x1800127B0 (InitOnceComplete.c)
 *     InitOnceBeginInitialize @ 0x180014F80 (InitOnceBeginInitialize.c)
 *     ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z @ 0x180014FB8 (-LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z.c)
 *     _TlgWrite @ 0x1800150C8 (_TlgWrite.c)
 *     TraceLoggingRegisterEx @ 0x180065680 (TraceLoggingRegisterEx.c)
 *     _TlgCreateWsz @ 0x1800697FC (_TlgCreateWsz.c)
 *     __security_check_cookie @ 0x180086370 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800894E0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Logging::LogApiSetError(const unsigned __int16 *a1, int a2)
{
  TraceLoggingHProvider v3; // r10
  TLG_PENABLECALLBACK v5; // rdx
  PVOID v6; // r8
  int v7; // [rsp+30h] [rbp-29h] BYREF
  BOOL fPending; // [rsp+38h] [rbp-21h] BYREF
  LPVOID Context; // [rsp+40h] [rbp-19h] BYREF
  _BYTE pData[32]; // [rsp+50h] [rbp-9h] BYREF
  _BYTE v11[16]; // [rsp+70h] [rbp+17h] BYREF
  int *v12; // [rsp+80h] [rbp+27h]
  int v13; // [rsp+88h] [rbp+2Fh]
  int v14; // [rsp+8Ch] [rbp+33h]

  v7 = a2;
  InitOnceBeginInitialize(&`StateManagerTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    Context = &qword_18021A980;
    qword_18021A980 = (__int64)&StateManagerTelemetry::`vftable';
    qword_18021A998 = (TraceLoggingHProvider)&`StateManagerTelemetry::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(lambda_5dce0da71e288338b5fb44c2606543f3_::_lambda_invoker_cdecl_);
    qword_18021A988 = (__int64)qword_18021A998;
    byte_18021A990 = 1;
    TraceLoggingRegisterEx(qword_18021A998, v5, v6);
    dword_18021A994 = 1;
    (*(void (__fastcall **)(__int64 *))(qword_18021A980 + 8))(&qword_18021A980);
    InitOnceComplete(&`StateManagerTelemetry::Instance'::`2'::wrapper, 0, &qword_18021A980);
  }
  if ( **((_DWORD **)Context + 1) > 5u )
  {
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v11, a1);
    v14 = 0;
    v12 = &v7;
    v13 = 4;
    TlgWrite(v3, &unk_1801E9400, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  return Logging::LogEvent(&APPMODELSTATE_APISETERROR_EVENT, a1, v7);
}
