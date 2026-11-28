/*
 * XREFs of ?WaitForSingleObject@Os@Utils@Diagnostics@Microsoft@@SAJPEAXKJ@Z @ 0x180033778
 * Callers:
 *     ?RunExecutable@RunExeHelperDef@Diagnostics@Microsoft@@IEBAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBVScenarioInst@23@AEAVEscalationWorkItemState@23@PEAVWideStringStream@23@V45@_N@Z @ 0x180017650 (-RunExecutable@RunExeHelperDef@Diagnostics@Microsoft@@IEBAJV-$basic_string@GU-$char_traits@G@std.c)
 *     ?WaitForDiagTrackShutdownEvent@@YAJXZ @ 0x18003372C (-WaitForDiagTrackShutdownEvent@@YAJXZ.c)
 *     ?InitializeAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180066BA4 (-InitializeAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?UninitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180069C84 (-UninitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ??$BlockOnCompletionOrTimeoutAndGetResults@PEAUIInspectable@@PEAU1@@Os@Utils@Diagnostics@Microsoft@@SAJPEAU?$IAsyncOperation@PEAUIInspectable@@@Foundation@Windows@@KKW4AsyncOperationBucket@0123@PEAPEAUIInspectable@@@Z @ 0x18006E450 (--$BlockOnCompletionOrTimeoutAndGetResults@PEAUIInspectable@@PEAU1@@Os@Utils@Diagnostics@Microso.c)
 *     ??$BlockOnCompletionOrTimeoutAndGetResults@PEAVPushNotificationChannel@PushNotifications@Networking@Windows@@PEAUIPushNotificationChannel@234@@Os@Utils@Diagnostics@Microsoft@@SAJPEAU?$IAsyncOperation@PEAVPushNotificationChannel@PushNotifications@Networking@Windows@@@Foundation@Windows@@KKW4AsyncOperationBucket@0123@PEAPEAUIPushNotificationChannel@PushNotifications@Networking@6@@Z @ 0x180078E44 (--$BlockOnCompletionOrTimeoutAndGetResults@PEAVPushNotificationChannel@PushNotifications@Network.c)
 *     ?DumpProcess@Os@Utils@Diagnostics@Microsoft@@SAJKAEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@KPEBG@Z @ 0x180095F98 (-DumpProcess@Os@Utils@Diagnostics@Microsoft@@SAJKAEAV-$unique_any_t@V-$unique_storage@U-$handle_.c)
 *     ?VerifyPermanentThreadsNotExited@UtcWatchdog@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x1800972C4 (-VerifyPermanentThreadsNotExited@UtcWatchdog@Diagnostics@Microsoft@@QEAAX_N@Z.c)
 *     ??1MetadataEngine@Diagnostics@Microsoft@@QEAA@XZ @ 0x180098B54 (--1MetadataEngine@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?ShutdownConnections@AgentManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800A0654 (-ShutdownConnections@AgentManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??1Agent@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800AC080 (--1Agent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     wil::details::ScopeExitFn__lambda_5fb2bc2c251d2619ef43444b468004de___::_ScopeExitFn__lambda_5fb2bc2c251d2619ef43444b468004de___ @ 0x1801200AC (wil--details--ScopeExitFn__lambda_5fb2bc2c251d2619ef43444b468004de___--_ScopeExitFn__lambda_5fb2.c)
 *     ?IsSessionPrepared@ETWConsumer@Diagnostics@Microsoft@@AEBA_NXZ @ 0x180123FF4 (-IsSessionPrepared@ETWConsumer@Diagnostics@Microsoft@@AEBA_NXZ.c)
 *     ?ListenerThreadProc@ETWConsumer@Diagnostics@Microsoft@@AEAAKXZ @ 0x1801240E8 (-ListenerThreadProc@ETWConsumer@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?StopConsumer@AgentETWConsumer@Diagnostics@Microsoft@@UEAAXXZ @ 0x18012FB60 (-StopConsumer@AgentETWConsumer@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ?BringUpSystems@SevilleTenant@Diagnostics@Microsoft@@AEAAXXZ @ 0x180141414 (-BringUpSystems@SevilleTenant@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?Enable@SevilleTenant@Diagnostics@Microsoft@@UEAAXKK@Z @ 0x1801419B0 (-Enable@SevilleTenant@Diagnostics@Microsoft@@UEAAXKK@Z.c)
 *     ?StopConsumer@SevilleTenant@Diagnostics@Microsoft@@UEAAXXZ @ 0x180141D30 (-StopConsumer@SevilleTenant@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ?BeginShutdown@EventTranscriptManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18016B3EC (-BeginShutdown@EventTranscriptManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??$BlockOnCompletionOrTimeoutAndGetResults@PEAVWebTokenRequestResult@Core@Web@Authentication@Security@Windows@@PEAUIWebTokenRequestResult@23456@@Os@Utils@Diagnostics@Microsoft@@SAJPEAU?$IAsyncOperation@PEAVWebTokenRequestResult@Core@Web@Authentication@Security@Windows@@@Foundation@Windows@@KKW4AsyncOperationBucket@0123@PEAPEAUIWebTokenRequestResult@Core@Web@Authentication@Security@6@@Z @ 0x18018314C (--$BlockOnCompletionOrTimeoutAndGetResults@PEAVWebTokenRequestResult@Core@Web@Authentication@Sec.c)
 *     ??$BlockOnCompletionOrTimeoutAndGetResults@PEAVGetDefaultSignInAccountResult@Web@Authentication@Security@Internal@Windows@@PEAUIGetDefaultSignInAccountResult@23456@@Os@Utils@Diagnostics@Microsoft@@SAJPEAU?$IAsyncOperation@PEAVGetDefaultSignInAccountResult@Web@Authentication@Security@Internal@Windows@@@Foundation@Windows@@KKW4AsyncOperationBucket@0123@PEAPEAUIGetDefaultSignInAccountResult@Web@Authentication@Security@Internal@6@@Z @ 0x1801844B4 (--$BlockOnCompletionOrTimeoutAndGetResults@PEAVGetDefaultSignInAccountResult@Web@Authentication@.c)
 *     ??$BlockOnCompletionOrTimeoutAndGetResults@PEAVWebAccount@Credentials@Security@Windows@@PEAUIWebAccount@234@@Os@Utils@Diagnostics@Microsoft@@SAJPEAU?$IAsyncOperation@PEAVWebAccount@Credentials@Security@Windows@@@Foundation@Windows@@KKW4AsyncOperationBucket@0123@PEAPEAUIWebAccount@Credentials@Security@6@@Z @ 0x180184878 (--$BlockOnCompletionOrTimeoutAndGetResults@PEAVWebAccount@Credentials@Security@Windows@@PEAUIWeb.c)
 *     ??$BlockOnCompletionOrTimeoutAndGetResults@PEAVWebAccountProvider@Credentials@Security@Windows@@PEAUIWebAccountProvider@234@@Os@Utils@Diagnostics@Microsoft@@SAJPEAU?$IAsyncOperation@PEAVWebAccountProvider@Credentials@Security@Windows@@@Foundation@Windows@@KKW4AsyncOperationBucket@0123@PEAPEAUIWebAccountProvider@Credentials@Security@6@@Z @ 0x180184C3C (--$BlockOnCompletionOrTimeoutAndGetResults@PEAVWebAccountProvider@Credentials@Security@Windows@@.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DBFC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::Os::WaitForSingleObject(void *a1, DWORD a2, unsigned int a3)
{
  DWORD v4; // eax
  const char *v5; // r9
  __int64 v6; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = WaitForSingleObject(a1, a2);
  switch ( v4 )
  {
    case 0x102u:
      if ( (a3 & 0x80000000) == 0 )
        return a3;
      v6 = 1753LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v6,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
        (const char *)a3);
      return a3;
    case 0x80u:
      a3 = -2147418113;
      v6 = 1754LL;
      goto LABEL_4;
    case 0xFFFFFFFF:
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)0x6DB,
               (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
               v5);
    default:
      return 0LL;
  }
}
