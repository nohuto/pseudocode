/*
 * XREFs of EQoSpDecrementNotificationWorkItemReference @ 0x1C0148AFC
 * Callers:
 *     EQoSpIncrementPolicyEpoch @ 0x1C00B68DC (EQoSpIncrementPolicyEpoch.c)
 *     EQoSpNotifyPolicyChangedWorkItemRoutine @ 0x1C0148F90 (EQoSpNotifyPolicyChangedWorkItemRoutine.c)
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
