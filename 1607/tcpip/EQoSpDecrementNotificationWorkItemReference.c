/*
 * XREFs of EQoSpDecrementNotificationWorkItemReference @ 0x1C0152BF8
 * Callers:
 *     EQoSpIncrementPolicyEpoch @ 0x1C00BE02C (EQoSpIncrementPolicyEpoch.c)
 *     EQoSpNotifyPolicyChangedWorkItemRoutine @ 0x1C0153090 (EQoSpNotifyPolicyChangedWorkItemRoutine.c)
 * Callees:
 *     <none>
 */

LONG EQoSpDecrementNotificationWorkItemReference()
{
  LONG result; // eax

  result = _InterlockedExchangeAdd(&EQoSpNotificationWorkItemReference, 0xFFFFFFFE) - 2;
  if ( result == 1 )
    return KeSetEvent(EQoSpNotificationWorkItemShutdownEvent, 0, 0);
  return result;
}
