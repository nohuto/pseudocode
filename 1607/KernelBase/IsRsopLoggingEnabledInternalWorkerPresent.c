/*
 * XREFs of IsRsopLoggingEnabledInternalWorkerPresent @ 0x18007B7B0
 * Callers:
 *     RegisterGPNotificationInternal @ 0x180070E90 (RegisterGPNotificationInternal.c)
 *     UnregisterGPNotificationInternal @ 0x180073120 (UnregisterGPNotificationInternal.c)
 *     RsopLoggingEnabledInternal @ 0x180078A30 (RsopLoggingEnabledInternal.c)
 *     LeaveCriticalPolicySectionInternal @ 0x180078AF0 (LeaveCriticalPolicySectionInternal.c)
 *     EnterCriticalPolicySectionInternal @ 0x180078B20 (EnterCriticalPolicySectionInternal.c)
 *     AreThereVisibleLogoffScriptsInternal @ 0x18009A250 (AreThereVisibleLogoffScriptsInternal.c)
 *     AreThereVisibleShutdownScriptsInternal @ 0x18009A290 (AreThereVisibleShutdownScriptsInternal.c)
 *     ForceSyncFgPolicyInternal @ 0x18009A2D0 (ForceSyncFgPolicyInternal.c)
 *     FreeGPOListInternalA @ 0x18009A310 (FreeGPOListInternalA.c)
 *     FreeGPOListInternalW @ 0x18009A350 (FreeGPOListInternalW.c)
 *     GenerateGPNotificationInternal @ 0x18009A390 (GenerateGPNotificationInternal.c)
 *     GetAppliedGPOListInternalA @ 0x18009A3F0 (GetAppliedGPOListInternalA.c)
 *     GetAppliedGPOListInternalW @ 0x18009A460 (GetAppliedGPOListInternalW.c)
 *     GetGPOListInternalA @ 0x18009A4D0 (GetGPOListInternalA.c)
 *     GetGPOListInternalW @ 0x18009A550 (GetGPOListInternalW.c)
 *     GetNextFgPolicyRefreshInfoInternal @ 0x18009A5D0 (GetNextFgPolicyRefreshInfoInternal.c)
 *     GetPreviousFgPolicyRefreshInfoInternal @ 0x18009A620 (GetPreviousFgPolicyRefreshInfoInternal.c)
 *     HasPolicyForegroundProcessingCompletedInternal @ 0x18009A670 (HasPolicyForegroundProcessingCompletedInternal.c)
 *     IsSyncForegroundPolicyRefresh @ 0x18009A6E0 (IsSyncForegroundPolicyRefresh.c)
 *     RefreshPolicyExInternal @ 0x18009A730 (RefreshPolicyExInternal.c)
 *     RefreshPolicyInternal @ 0x18009A770 (RefreshPolicyInternal.c)
 *     WaitForMachinePolicyForegroundProcessingInternal @ 0x18009A7B0 (WaitForMachinePolicyForegroundProcessingInternal.c)
 *     WaitForUserPolicyForegroundProcessingInternal @ 0x18009A7F0 (WaitForUserPolicyForegroundProcessingInternal.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x18007C860 (ApiSetQueryApiSetPresence_0.c)
 */

char IsRsopLoggingEnabledInternalWorkerPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1801F1B20 == 1 )
    return 1;
  if ( dword_1801F1B20 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"FH", &v1) < 0 )
    return 0;
  result = v1;
  dword_1801F1B20 = 2 - (v1 != 0);
  return result;
}
