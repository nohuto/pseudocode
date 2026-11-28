/*
 * XREFs of __tailMerge_ext_ms_win_gpapi_grouppolicy_l1_1_0_dll @ 0x18007B570
 * Callers:
 *     __imp_load_RsopLoggingEnabledInternalWorker @ 0x18007B550 (__imp_load_RsopLoggingEnabledInternalWorker.c)
 *     __imp_load_FreeGPOListInternalWWorker @ 0x18007B5F0 (__imp_load_FreeGPOListInternalWWorker.c)
 *     __imp_load_GetGPOListInternalAWorker @ 0x18007B610 (__imp_load_GetGPOListInternalAWorker.c)
 *     __imp_load_HasPolicyForegroundProcessingCompletedInternalWorker @ 0x18007B630 (__imp_load_HasPolicyForegroundProcessingCompletedInternalWorker.c)
 *     __imp_load_GetPreviousFgPolicyRefreshInfoInternalWorker @ 0x18007B650 (__imp_load_GetPreviousFgPolicyRefreshInfoInternalWorker.c)
 *     __imp_load_ForceSyncFgPolicyInternalWorker @ 0x18007B670 (__imp_load_ForceSyncFgPolicyInternalWorker.c)
 *     __imp_load_AreThereVisibleLogoffScriptsInternalWorker @ 0x18007B690 (__imp_load_AreThereVisibleLogoffScriptsInternalWorker.c)
 *     __imp_load_RefreshPolicyExInternalWorker @ 0x18007B6B0 (__imp_load_RefreshPolicyExInternalWorker.c)
 *     __imp_load_WaitForMachinePolicyForegroundProcessingInternalWorker @ 0x18007B6D0 (__imp_load_WaitForMachinePolicyForegroundProcessingInternalWorker.c)
 *     __imp_load_GenerateGPNotificationInternalWorker @ 0x18007B6F0 (__imp_load_GenerateGPNotificationInternalWorker.c)
 *     __imp_load_FreeGPOListInternalAWorker @ 0x18007B710 (__imp_load_FreeGPOListInternalAWorker.c)
 *     __imp_load_EnterCriticalPolicySectionInternalWorker @ 0x18007B730 (__imp_load_EnterCriticalPolicySectionInternalWorker.c)
 *     __imp_load_WaitForUserPolicyForegroundProcessingInternalWorker @ 0x18007B750 (__imp_load_WaitForUserPolicyForegroundProcessingInternalWorker.c)
 *     __imp_load_IsSyncForegroundPolicyRefreshWorker @ 0x18007B770 (__imp_load_IsSyncForegroundPolicyRefreshWorker.c)
 *     __imp_load_GetAppliedGPOListInternalAWorker @ 0x18007B790 (__imp_load_GetAppliedGPOListInternalAWorker.c)
 *     __imp_load_AreThereVisibleShutdownScriptsInternalWorker @ 0x18007B7B0 (__imp_load_AreThereVisibleShutdownScriptsInternalWorker.c)
 *     __imp_load_RegisterGPNotificationInternalWorker @ 0x18007B7D0 (__imp_load_RegisterGPNotificationInternalWorker.c)
 *     __imp_load_RefreshPolicyInternalWorker @ 0x18007B7F0 (__imp_load_RefreshPolicyInternalWorker.c)
 *     __imp_load_UnregisterGPNotificationInternalWorker @ 0x18007B810 (__imp_load_UnregisterGPNotificationInternalWorker.c)
 *     __imp_load_GetNextFgPolicyRefreshInfoInternalWorker @ 0x18007B830 (__imp_load_GetNextFgPolicyRefreshInfoInternalWorker.c)
 *     __imp_load_GetGPOListInternalWWorker @ 0x18007B850 (__imp_load_GetGPOListInternalWWorker.c)
 *     __imp_load_GetAppliedGPOListInternalWWorker @ 0x18007B870 (__imp_load_GetAppliedGPOListInternalWWorker.c)
 *     __imp_load_LeaveCriticalPolicySectionInternalWorker @ 0x18007B890 (__imp_load_LeaveCriticalPolicySectionInternalWorker.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x18006BC90 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_ext_ms_win_gpapi_grouppolicy_l1_1_0_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  IMAGE_THUNK_DATA64 *v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          &_DELAY_IMPORT_DESCRIPTOR_ext_ms_win_gpapi_grouppolicy_l1_1_0_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
