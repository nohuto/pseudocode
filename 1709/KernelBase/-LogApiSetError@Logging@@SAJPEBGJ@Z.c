/*
 * XREFs of ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x1800539B0
 * Callers:
 *     RegisterStateLock @ 0x1800032D0 (RegisterStateLock.c)
 *     RegisterStateChangeNotification @ 0x1800033B0 (RegisterStateChangeNotification.c)
 *     UnregisterStateLock @ 0x180003500 (UnregisterStateLock.c)
 *     AcquireStateLock @ 0x180003600 (AcquireStateLock.c)
 *     CloseStateLock @ 0x180003660 (CloseStateLock.c)
 *     GetSystemAppDataFolder @ 0x1800037D0 (GetSystemAppDataFolder.c)
 *     GetPublisherRootFolder @ 0x1800038F0 (GetPublisherRootFolder.c)
 *     GetStateVersion @ 0x180003980 (GetStateVersion.c)
 *     CreateStateLock @ 0x1800039C0 (CreateStateLock.c)
 *     GetStateRootFolder @ 0x180003C10 (GetStateRootFolder.c)
 *     GetAppDataFolder @ 0x180003CB0 (GetAppDataFolder.c)
 *     EnumerateStateAtomValues @ 0x180004730 (EnumerateStateAtomValues.c)
 *     ReleaseStateLock @ 0x180005EB0 (ReleaseStateLock.c)
 *     UnregisterStateChangeNotification @ 0x1800075D0 (UnregisterStateChangeNotification.c)
 *     CloseStateChangeNotification @ 0x1800077F0 (CloseStateChangeNotification.c)
 *     UnsubscribeStateChangeNotification @ 0x180007820 (UnsubscribeStateChangeNotification.c)
 *     ??_GStateChangeNotification@@QEAAPEAXI@Z @ 0x180007894 (--_GStateChangeNotification@@QEAAPEAXI@Z.c)
 *     OpenStateExplicitForUserSid @ 0x1800078E0 (OpenStateExplicitForUserSid.c)
 *     CreateStateChangeNotification @ 0x1800217B0 (CreateStateChangeNotification.c)
 *     QueryStateAtomValueInfo @ 0x180035BD0 (QueryStateAtomValueInfo.c)
 *     ReadStateAtomValue @ 0x1800398A0 (ReadStateAtomValue.c)
 *     ReadStateContainerValue @ 0x180039970 (ReadStateContainerValue.c)
 *     CloseStateContainer @ 0x1800415C0 (CloseStateContainer.c)
 *     GetSystemAppDataKey @ 0x18004FCF0 (GetSystemAppDataKey.c)
 *     GetStateFolder @ 0x18004FD80 (GetStateFolder.c)
 *     CloseState @ 0x18004FE30 (CloseState.c)
 *     CreateStateSubcontainer @ 0x180051B00 (CreateStateSubcontainer.c)
 *     CreateStateContainer @ 0x180051D00 (CreateStateContainer.c)
 *     GetSharedLocalFolder @ 0x180053330 (GetSharedLocalFolder.c)
 *     QueryStateContainerItemInfo @ 0x1800533D0 (QueryStateContainerItemInfo.c)
 *     EnumerateStateContainerItems @ 0x180053D00 (EnumerateStateContainerItems.c)
 *     GetHivePath @ 0x180053F60 (GetHivePath.c)
 *     SharedLocalIsEnabled @ 0x180056720 (SharedLocalIsEnabled.c)
 *     OpenStateAtom @ 0x180061510 (OpenStateAtom.c)
 *     QueryStateContainerCreatedNew @ 0x1800653C0 (QueryStateContainerCreatedNew.c)
 *     OpenState @ 0x180067F70 (OpenState.c)
 *     OpenStateExplicitForUserSidString @ 0x1800680D0 (OpenStateExplicitForUserSidString.c)
 *     OpenStateExplicit @ 0x180068140 (OpenStateExplicit.c)
 *     CloseStateAtom @ 0x1800686E0 (CloseStateAtom.c)
 *     WriteStateContainerValue @ 0x18006C2E0 (WriteStateContainerValue.c)
 *     WriteStateAtomValue @ 0x18006F370 (WriteStateAtomValue.c)
 *     DeleteStateAtomValue @ 0x1800723B0 (DeleteStateAtomValue.c)
 *     CreateStateAtom @ 0x1800754D0 (CreateStateAtom.c)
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
 *     GetStateContainerDepth @ 0x1800CC6B0 (GetStateContainerDepth.c)
 *     GetStateSettingsFolder @ 0x1800CC750 (GetStateSettingsFolder.c)
 *     OverrideRoamingDataModificationTimesInRange @ 0x1800CC810 (OverrideRoamingDataModificationTimesInRange.c)
 *     PublishStateChangeNotification @ 0x1800CC8D0 (PublishStateChangeNotification.c)
 *     ResetState @ 0x1800CC970 (ResetState.c)
 *     SetRoamingLastObservedChangeTime @ 0x1800CCA40 (SetRoamingLastObservedChangeTime.c)
 *     SetStateVersion @ 0x1800CCB20 (SetStateVersion.c)
 *     ?FixRoamingTimestamps@RoamingTimestampFixer@@SAJPEAXAEBU_FILETIME@@11@Z @ 0x1800CDE1C (-FixRoamingTimestamps@RoamingTimestampFixer@@SAJPEAXAEBU_FILETIME@@11@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180053560 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     InitOnceBeginInitialize @ 0x180053B80 (InitOnceBeginInitialize.c)
 *     ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z @ 0x180053BB8 (-LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z.c)
 *     TraceLoggingRegisterEx @ 0x18006BB00 (TraceLoggingRegisterEx.c)
 *     _TlgCreateWsz @ 0x18006C470 (_TlgCreateWsz.c)
 *     atexit @ 0x18006E700 (atexit.c)
 *     InitOnceComplete @ 0x1800742A0 (InitOnceComplete.c)
 *     __security_check_cookie @ 0x180083AD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180087DC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Logging::LogApiSetError(LPCWSTR pwsz, int a2)
{
  __int64 v3; // r10
  REGHANDLE v4; // rcx
  int v5; // eax
  unsigned int v6; // ebx
  TLG_PENABLECALLBACK v8; // rdx
  PVOID v9; // r8
  int v10; // [rsp+30h] [rbp-29h] BYREF
  BOOL fPending; // [rsp+38h] [rbp-21h] BYREF
  LPVOID Context; // [rsp+40h] [rbp-19h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+48h] [rbp-11h] BYREF
  unsigned __int16 *UserData; // [rsp+60h] [rbp+7h] BYREF
  int v15; // [rsp+68h] [rbp+Fh]
  int v16; // [rsp+6Ch] [rbp+13h]
  void *v17; // [rsp+70h] [rbp+17h]
  int v18; // [rsp+78h] [rbp+1Fh]
  int v19; // [rsp+7Ch] [rbp+23h]
  _BYTE v20[16]; // [rsp+80h] [rbp+27h] BYREF
  int *v21; // [rsp+90h] [rbp+37h]
  int v22; // [rsp+98h] [rbp+3Fh]
  int v23; // [rsp+9Ch] [rbp+43h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  v10 = a2;
  InitOnceBeginInitialize(&`StateManagerTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    Context = &qword_180233BC0;
    qword_180233BC0 = (__int64)&StateManagerTelemetry::`vftable';
    qword_180233BD8 = (TraceLoggingHProvider)&`StateManagerTelemetry::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(lambda_5dce0da71e288338b5fb44c2606543f3_::_lambda_invoker_cdecl_);
    qword_180233BC8 = (__int64)qword_180233BD8;
    byte_180233BD0 = 1;
    TraceLoggingRegisterEx(qword_180233BD8, v8, v9);
    dword_180233BD4 = 1;
    (*(void (__fastcall **)(__int64 *))(qword_180233BC0 + 8))(&qword_180233BC0);
    InitOnceComplete(&`StateManagerTelemetry::Instance'::`2'::wrapper, 0, &qword_180233BC0);
  }
  if ( **((_DWORD **)Context + 1) > 5u )
  {
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v20, pwsz);
    v23 = 0;
    v21 = &v10;
    v22 = 4;
    EventDescriptor.Keyword = 0LL;
    *(_DWORD *)&EventDescriptor.Level = 5;
    UserData = *(unsigned __int16 **)(v3 + 8);
    *(_DWORD *)&EventDescriptor.Id = ((unsigned int)&unk_180200508 - (unsigned int)&TraceLoggingMetadata) | 0xB000000;
    v4 = *(_QWORD *)(v3 + 32);
    v15 = *UserData;
    v17 = &unk_180200513;
    v16 = 2;
    v18 = 33;
    v19 = 1;
    EventWriteTransfer(v4, &EventDescriptor, 0LL, 0LL, 4u, (PEVENT_DATA_DESCRIPTOR)&UserData);
  }
  v5 = Logging::LogEvent(&APPMODELSTATE_APISETERROR_EVENT, pwsz, v10);
  v6 = v5;
  if ( v5 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x51,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\logging.cpp",
      (const char *)(unsigned int)v5);
  return v6;
}
