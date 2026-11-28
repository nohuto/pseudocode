/*
 * XREFs of IsRsopLoggingEnabledInternalWorkerPresent @ 0x18008764C
 * Callers:
 *     RegisterGPNotificationInternal @ 0x180072EF0 (RegisterGPNotificationInternal.c)
 *     UnregisterGPNotificationInternal @ 0x1800759F0 (UnregisterGPNotificationInternal.c)
 *     RsopLoggingEnabledInternal @ 0x1800836C0 (RsopLoggingEnabledInternal.c)
 *     LeaveCriticalPolicySectionInternal @ 0x180083710 (LeaveCriticalPolicySectionInternal.c)
 *     EnterCriticalPolicySectionInternal @ 0x180083780 (EnterCriticalPolicySectionInternal.c)
 *     AreThereVisibleLogoffScriptsInternal @ 0x1800ABA40 (AreThereVisibleLogoffScriptsInternal.c)
 *     AreThereVisibleShutdownScriptsInternal @ 0x1800ABA80 (AreThereVisibleShutdownScriptsInternal.c)
 *     ForceSyncFgPolicyInternal @ 0x1800ABAC0 (ForceSyncFgPolicyInternal.c)
 *     FreeGPOListInternalA @ 0x1800ABB00 (FreeGPOListInternalA.c)
 *     FreeGPOListInternalW @ 0x1800ABB40 (FreeGPOListInternalW.c)
 *     GenerateGPNotificationInternal @ 0x1800ABB80 (GenerateGPNotificationInternal.c)
 *     GetAppliedGPOListInternalA @ 0x1800ABBE0 (GetAppliedGPOListInternalA.c)
 *     GetAppliedGPOListInternalW @ 0x1800ABC50 (GetAppliedGPOListInternalW.c)
 *     GetGPOListInternalA @ 0x1800ABCC0 (GetGPOListInternalA.c)
 *     GetGPOListInternalW @ 0x1800ABD40 (GetGPOListInternalW.c)
 *     GetNextFgPolicyRefreshInfoInternal @ 0x1800ABDC0 (GetNextFgPolicyRefreshInfoInternal.c)
 *     GetPreviousFgPolicyRefreshInfoInternal @ 0x1800ABE10 (GetPreviousFgPolicyRefreshInfoInternal.c)
 *     HasPolicyForegroundProcessingCompletedInternal @ 0x1800ABE60 (HasPolicyForegroundProcessingCompletedInternal.c)
 *     IsSyncForegroundPolicyRefresh @ 0x1800ABED0 (IsSyncForegroundPolicyRefresh.c)
 *     RefreshPolicyExInternal @ 0x1800ABF20 (RefreshPolicyExInternal.c)
 *     RefreshPolicyInternal @ 0x1800ABF60 (RefreshPolicyInternal.c)
 *     WaitForMachinePolicyForegroundProcessingInternal @ 0x1800ABFA0 (WaitForMachinePolicyForegroundProcessingInternal.c)
 *     WaitForUserPolicyForegroundProcessingInternal @ 0x1800ABFE0 (WaitForUserPolicyForegroundProcessingInternal.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x1800883A0 (ApiSetQueryApiSetPresence_0.c)
 */

char IsRsopLoggingEnabledInternalWorkerPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_180218C88 == 1 )
    return 1;
  if ( dword_180218C88 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"FH", &v1) < 0 )
    return 0;
  result = v1;
  dword_180218C88 = 2 - (v1 != 0);
  return result;
}
