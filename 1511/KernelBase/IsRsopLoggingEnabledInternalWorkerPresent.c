/*
 * XREFs of IsRsopLoggingEnabledInternalWorkerPresent @ 0x18007B4F4
 * Callers:
 *     RegisterGPNotificationInternal @ 0x18006E910 (RegisterGPNotificationInternal.c)
 *     UnregisterGPNotificationInternal @ 0x1800700C0 (UnregisterGPNotificationInternal.c)
 *     RsopLoggingEnabledInternal @ 0x180074110 (RsopLoggingEnabledInternal.c)
 *     LeaveCriticalPolicySectionInternal @ 0x180074240 (LeaveCriticalPolicySectionInternal.c)
 *     EnterCriticalPolicySectionInternal @ 0x180074270 (EnterCriticalPolicySectionInternal.c)
 *     RefreshPolicyInternal @ 0x180078200 (RefreshPolicyInternal.c)
 *     AreThereVisibleLogoffScriptsInternal @ 0x18009B9C0 (AreThereVisibleLogoffScriptsInternal.c)
 *     AreThereVisibleShutdownScriptsInternal @ 0x18009BA00 (AreThereVisibleShutdownScriptsInternal.c)
 *     ForceSyncFgPolicyInternal @ 0x18009BA40 (ForceSyncFgPolicyInternal.c)
 *     FreeGPOListInternalA @ 0x18009BA80 (FreeGPOListInternalA.c)
 *     FreeGPOListInternalW @ 0x18009BAC0 (FreeGPOListInternalW.c)
 *     GenerateGPNotificationInternal @ 0x18009BB00 (GenerateGPNotificationInternal.c)
 *     GetAppliedGPOListInternalA @ 0x18009BB60 (GetAppliedGPOListInternalA.c)
 *     GetAppliedGPOListInternalW @ 0x18009BBD0 (GetAppliedGPOListInternalW.c)
 *     GetGPOListInternalA @ 0x18009BC40 (GetGPOListInternalA.c)
 *     GetGPOListInternalW @ 0x18009BCC0 (GetGPOListInternalW.c)
 *     GetNextFgPolicyRefreshInfoInternal @ 0x18009BD40 (GetNextFgPolicyRefreshInfoInternal.c)
 *     GetPreviousFgPolicyRefreshInfoInternal @ 0x18009BD90 (GetPreviousFgPolicyRefreshInfoInternal.c)
 *     HasPolicyForegroundProcessingCompletedInternal @ 0x18009BDE0 (HasPolicyForegroundProcessingCompletedInternal.c)
 *     IsSyncForegroundPolicyRefresh @ 0x18009BE50 (IsSyncForegroundPolicyRefresh.c)
 *     RefreshPolicyExInternal @ 0x18009BEA0 (RefreshPolicyExInternal.c)
 *     WaitForMachinePolicyForegroundProcessingInternal @ 0x18009BEE0 (WaitForMachinePolicyForegroundProcessingInternal.c)
 *     WaitForUserPolicyForegroundProcessingInternal @ 0x18009BF20 (WaitForUserPolicyForegroundProcessingInternal.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x18007C5A0 (ApiSetQueryApiSetPresence_0.c)
 */

char IsRsopLoggingEnabledInternalWorkerPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1801C0AD8 == 1 )
    return 1;
  if ( dword_1801C0AD8 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"FH", &v1) < 0 )
    return 0;
  result = v1;
  dword_1801C0AD8 = 2 - (v1 != 0);
  return result;
}
