/*
 * XREFs of _Init_thread_header @ 0x1800076B8
 * Callers:
 *     ?GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA?AVAuthorizationInfo@23@_N@Z @ 0x180034F04 (-GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA-AVAuthorizationInfo@23@_N@Z.c)
 *     ??$BlockOnCompletionOrTimeoutAndGetResults@PEAUIInspectable@@PEAU1@@Os@Utils@Diagnostics@Microsoft@@SAJPEAU?$IAsyncOperation@PEAUIInspectable@@@Foundation@Windows@@KKW4AsyncOperationBucket@0123@PEAPEAUIInspectable@@@Z @ 0x18006E450 (--$BlockOnCompletionOrTimeoutAndGetResults@PEAUIInspectable@@PEAU1@@Os@Utils@Diagnostics@Microso.c)
 *     ??$BlockOnCompletionOrTimeoutAndGetResults@PEAVPushNotificationChannel@PushNotifications@Networking@Windows@@PEAUIPushNotificationChannel@234@@Os@Utils@Diagnostics@Microsoft@@SAJPEAU?$IAsyncOperation@PEAVPushNotificationChannel@PushNotifications@Networking@Windows@@@Foundation@Windows@@KKW4AsyncOperationBucket@0123@PEAPEAUIPushNotificationChannel@PushNotifications@Networking@6@@Z @ 0x180078E44 (--$BlockOnCompletionOrTimeoutAndGetResults@PEAVPushNotificationChannel@PushNotifications@Network.c)
 *     ?SendDatabaseCorruptionReport@WERLoggerBase@Diagnostics@Microsoft@@QEAAJJ@Z @ 0x18009ABF8 (-SendDatabaseCorruptionReport@WERLoggerBase@Diagnostics@Microsoft@@QEAAJJ@Z.c)
 *     ?ParseTriggerPropertyName@ITriggerFilterDef@Diagnostics@Microsoft@@SA?AW4DataModelType@@AEAVPropertySelector@23@@Z @ 0x1800F9E58 (-ParseTriggerPropertyName@ITriggerFilterDef@Diagnostics@Microsoft@@SA-AW4DataModelType@@AEAVProp.c)
 *     ?GetGroupName@AsimovSyntheticEvent@Diagnostics@Microsoft@@UEBAAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1801295D0 (-GetGroupName@AsimovSyntheticEvent@Diagnostics@Microsoft@@UEBAAEBV-$basic_string@GU-$char_traits.c)
 *     ?DoCaptureState@UsageAnalyzer@Diagnostics@Microsoft@@UEBAXXZ @ 0x180165820 (-DoCaptureState@UsageAnalyzer@Diagnostics@Microsoft@@UEBAXXZ.c)
 *     ??$BlockOnCompletionOrTimeoutAndGetResults@PEAVWebTokenRequestResult@Core@Web@Authentication@Security@Windows@@PEAUIWebTokenRequestResult@23456@@Os@Utils@Diagnostics@Microsoft@@SAJPEAU?$IAsyncOperation@PEAVWebTokenRequestResult@Core@Web@Authentication@Security@Windows@@@Foundation@Windows@@KKW4AsyncOperationBucket@0123@PEAPEAUIWebTokenRequestResult@Core@Web@Authentication@Security@6@@Z @ 0x18018314C (--$BlockOnCompletionOrTimeoutAndGetResults@PEAVWebTokenRequestResult@Core@Web@Authentication@Sec.c)
 *     ??$BlockOnCompletionOrTimeoutAndGetResults@PEAVGetDefaultSignInAccountResult@Web@Authentication@Security@Internal@Windows@@PEAUIGetDefaultSignInAccountResult@23456@@Os@Utils@Diagnostics@Microsoft@@SAJPEAU?$IAsyncOperation@PEAVGetDefaultSignInAccountResult@Web@Authentication@Security@Internal@Windows@@@Foundation@Windows@@KKW4AsyncOperationBucket@0123@PEAPEAUIGetDefaultSignInAccountResult@Web@Authentication@Security@Internal@6@@Z @ 0x1801844B4 (--$BlockOnCompletionOrTimeoutAndGetResults@PEAVGetDefaultSignInAccountResult@Web@Authentication@.c)
 *     ??$BlockOnCompletionOrTimeoutAndGetResults@PEAVWebAccount@Credentials@Security@Windows@@PEAUIWebAccount@234@@Os@Utils@Diagnostics@Microsoft@@SAJPEAU?$IAsyncOperation@PEAVWebAccount@Credentials@Security@Windows@@@Foundation@Windows@@KKW4AsyncOperationBucket@0123@PEAPEAUIWebAccount@Credentials@Security@6@@Z @ 0x180184878 (--$BlockOnCompletionOrTimeoutAndGetResults@PEAVWebAccount@Credentials@Security@Windows@@PEAUIWeb.c)
 *     ??$BlockOnCompletionOrTimeoutAndGetResults@PEAVWebAccountProvider@Credentials@Security@Windows@@PEAUIWebAccountProvider@234@@Os@Utils@Diagnostics@Microsoft@@SAJPEAU?$IAsyncOperation@PEAVWebAccountProvider@Credentials@Security@Windows@@@Foundation@Windows@@KKW4AsyncOperationBucket@0123@PEAPEAUIWebAccountProvider@Credentials@Security@6@@Z @ 0x180184C3C (--$BlockOnCompletionOrTimeoutAndGetResults@PEAVWebAccountProvider@Credentials@Security@Windows@@.c)
 *     ?Parse@GetProcessDumpActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@PEAVParsingErrorInfo@23@@Z @ 0x180192500 (-Parse@GetProcessDumpActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingS.c)
 * Callees:
 *     _Init_thread_wait @ 0x180007770 (_Init_thread_wait.c)
 */

void __fastcall Init_thread_header(_DWORD *a1)
{
  EnterCriticalSection(&stru_18026DCF8);
  while ( 1 )
  {
    if ( !*a1 )
    {
      *a1 = -1;
      goto LABEL_7;
    }
    if ( *a1 != -1 )
      break;
    Init_thread_wait(0x64u);
  }
  *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 12LL) = Init_global_epoch;
LABEL_7:
  LeaveCriticalSection(&stru_18026DCF8);
}
