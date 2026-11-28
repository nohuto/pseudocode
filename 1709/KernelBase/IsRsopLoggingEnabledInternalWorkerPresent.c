/*
 * XREFs of IsRsopLoggingEnabledInternalWorkerPresent @ 0x180084EB0
 * Callers:
 *     RegisterGPNotificationInternal @ 0x180078A00 (RegisterGPNotificationInternal.c)
 *     UnregisterGPNotificationInternal @ 0x18007A040 (UnregisterGPNotificationInternal.c)
 *     RsopLoggingEnabledInternal @ 0x1800812C0 (RsopLoggingEnabledInternal.c)
 *     LeaveCriticalPolicySectionInternal @ 0x180081480 (LeaveCriticalPolicySectionInternal.c)
 *     EnterCriticalPolicySectionInternal @ 0x1800814B0 (EnterCriticalPolicySectionInternal.c)
 *     AreThereVisibleLogoffScriptsInternal @ 0x1800AD260 (AreThereVisibleLogoffScriptsInternal.c)
 *     AreThereVisibleShutdownScriptsInternal @ 0x1800AD2A0 (AreThereVisibleShutdownScriptsInternal.c)
 *     ForceSyncFgPolicyInternal @ 0x1800AD2E0 (ForceSyncFgPolicyInternal.c)
 *     FreeGPOListInternalA @ 0x1800AD320 (FreeGPOListInternalA.c)
 *     FreeGPOListInternalW @ 0x1800AD360 (FreeGPOListInternalW.c)
 *     GenerateGPNotificationInternal @ 0x1800AD3A0 (GenerateGPNotificationInternal.c)
 *     GetAppliedGPOListInternalA @ 0x1800AD400 (GetAppliedGPOListInternalA.c)
 *     GetAppliedGPOListInternalW @ 0x1800AD470 (GetAppliedGPOListInternalW.c)
 *     GetGPOListInternalA @ 0x1800AD4E0 (GetGPOListInternalA.c)
 *     GetGPOListInternalW @ 0x1800AD560 (GetGPOListInternalW.c)
 *     GetNextFgPolicyRefreshInfoInternal @ 0x1800AD5E0 (GetNextFgPolicyRefreshInfoInternal.c)
 *     GetPreviousFgPolicyRefreshInfoInternal @ 0x1800AD630 (GetPreviousFgPolicyRefreshInfoInternal.c)
 *     HasPolicyForegroundProcessingCompletedInternal @ 0x1800AD680 (HasPolicyForegroundProcessingCompletedInternal.c)
 *     IsSyncForegroundPolicyRefresh @ 0x1800AD6F0 (IsSyncForegroundPolicyRefresh.c)
 *     RefreshPolicyExInternal @ 0x1800AD740 (RefreshPolicyExInternal.c)
 *     RefreshPolicyInternal @ 0x1800AD780 (RefreshPolicyInternal.c)
 *     WaitForMachinePolicyForegroundProcessingInternal @ 0x1800AD7C0 (WaitForMachinePolicyForegroundProcessingInternal.c)
 *     WaitForUserPolicyForegroundProcessingInternal @ 0x1800AD800 (WaitForUserPolicyForegroundProcessingInternal.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x180085C00 (ApiSetQueryApiSetPresence_0.c)
 */

char IsRsopLoggingEnabledInternalWorkerPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_180231ED0 == 1 )
    return 1;
  if ( dword_180231ED0 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"FH", &v1) < 0 )
    return 0;
  result = v1;
  dword_180231ED0 = 2 - (v1 != 0);
  return result;
}
