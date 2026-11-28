/*
 * XREFs of ??0UtcWatchdogHangingActionWrapper@Diagnostics@Microsoft@@QEAA@W4HangingOperationBucket@UtcWatchdog@12@@Z @ 0x180053274
 * Callers:
 *     ?TryImpersonateFromRpc@StartImpersonationActionDef@Diagnostics@Microsoft@@AEBAJAEBVScenarioInst@23@AEAVEscalationWorkItemState@23@@Z @ 0x1800171C0 (-TryImpersonateFromRpc@StartImpersonationActionDef@Diagnostics@Microsoft@@AEBAJAEBVScenarioInst@.c)
 *     ?TryImpersonateFromTriggers@StartImpersonationActionDef@Diagnostics@Microsoft@@AEBAJAEBVScenarioInst@23@AEAVEscalationWorkItemState@23@@Z @ 0x1800172E8 (-TryImpersonateFromTriggers@StartImpersonationActionDef@Diagnostics@Microsoft@@AEBAJAEBVScenario.c)
 *     ?UploadEventBuffer@AsimovHttpClient@Diagnostics@Microsoft@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@000W4NetworkCost@@AEBV?$vector@EV?$allocator@E@std@@@5@KAEAV?$unique_ptr@UResponse@AsimovHttpClient@Diagnostics@Microsoft@@U?$default_delete@UResponse@AsimovHttpClient@Diagnostics@Microsoft@@@std@@@5@@Z @ 0x180053CB8 (-UploadEventBuffer@AsimovHttpClient@Diagnostics@Microsoft@@QEAAJAEBV-$basic_string@GU-$char_trai.c)
 *     ??0UserManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18006FCE4 (--0UserManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?AddUser@UserManager@Diagnostics@Microsoft@@AEAAXK_K@Z @ 0x18007062C (-AddUser@UserManager@Diagnostics@Microsoft@@AEAAXK_K@Z.c)
 *     ?GetLoggedInUserInfo@UserManager@Diagnostics@Microsoft@@QEAA?AU?$pair@_KV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@XZ @ 0x180070AD8 (-GetLoggedInUserInfo@UserManager@Diagnostics@Microsoft@@QEAA-AU-$pair@_KV-$unique_any_t@V-$uniqu.c)
 *     ?GetXuidForUserContext@UserManager@Diagnostics@Microsoft@@AEBAJ_KAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18007114C (-GetXuidForUserContext@UserManager@Diagnostics@Microsoft@@AEBAJ_KAEAV-$basic_string@GU-$char_tra.c)
 *     ?OnGamerAccountChanged@UserManager@Diagnostics@Microsoft@@AEAAJK@Z @ 0x180071C10 (-OnGamerAccountChanged@UserManager@Diagnostics@Microsoft@@AEAAJK@Z.c)
 *     ?PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@QEAAJAEAVSettingsEndpoint@23@AEB_KAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_NPEAXAEAV?$shared_ptr@VCHttpRequest@@@6@@Z @ 0x1800889A8 (-PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@QEAAJAEAVSettingsEndpoint@23@AE.c)
 *     ?RegisterPushNotificationChannelWithOneSettings@SettingsManager@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_N@Z @ 0x18008C638 (-RegisterPushNotificationChannelWithOneSettings@SettingsManager@Diagnostics@Microsoft@@AEAAJAEBV.c)
 *     ?CopyOutputDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N_K@Z @ 0x1800E8AB4 (-CopyOutputDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBV-$basic_string@GU-$char_.c)
 *     ?ImpersonateAndRetrieveIdentity@UserIdentityCache@Diagnostics@Microsoft@@AEAAJW4UserIdentityType@23@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4StorageBufferType@@AEAV56@AEAV?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@6@AEA_N@Z @ 0x180182174 (-ImpersonateAndRetrieveIdentity@UserIdentityCache@Diagnostics@Microsoft@@AEAAJW4UserIdentityType.c)
 * Callees:
 *     ?NotifyHangingActionBegin@UtcWatchdog@Diagnostics@Microsoft@@QEAAXW4HangingOperationBucket@123@@Z @ 0x180096A34 (-NotifyHangingActionBegin@UtcWatchdog@Diagnostics@Microsoft@@QEAAXW4HangingOperationBucket@123@@.c)
 */

_BYTE *__fastcall Microsoft::Diagnostics::UtcWatchdogHangingActionWrapper::UtcWatchdogHangingActionWrapper(_BYTE *a1)
{
  *a1 = 0;
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_18026EB88, 0LL, 0LL) )
  {
    Microsoft::Diagnostics::UtcWatchdog::NotifyHangingActionBegin(xmmword_18026EB88);
    *a1 = 1;
  }
  return a1;
}
