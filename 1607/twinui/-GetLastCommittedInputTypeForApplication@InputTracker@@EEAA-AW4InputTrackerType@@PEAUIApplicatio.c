/*
 * XREFs of ?GetLastCommittedInputTypeForApplication@InputTracker@@EEAA?AW4InputTrackerType@@PEAUIApplicationView@@@Z @ 0x1800420E0
 * Callers:
 *     ?TriggerSnapAssistFromApplicationArrangedNotification@CSnapAssistControllerBase@@UEAAJPEAUIApplicationView@@@Z @ 0x18005CFC0 (-TriggerSnapAssistFromApplicationArrangedNotification@CSnapAssistControllerBase@@UEAAJPEAUIAppli.c)
 * Callees:
 *     SHIsSameObject @ 0x18000B63C (SHIsSameObject.c)
 */

__int64 __fastcall InputTracker::GetLastCommittedInputTypeForApplication(__int64 a1, struct IUnknown *a2)
{
  if ( (unsigned int)SHIsSameObject(a2, *(struct IUnknown **)(a1 + 24)) )
    return *(unsigned int *)(a1 + 20);
  else
    return 0LL;
}
