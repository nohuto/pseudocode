/*
 * XREFs of EQoSpNotifyPolicyChangedWorkItemRoutine @ 0x1C0153E50
 * Callers:
 *     <none>
 * Callees:
 *     UQoSNotifyPolicyChanged @ 0x1C0155F68 (UQoSNotifyPolicyChanged.c)
 */

LONG __fastcall EQoSpNotifyPolicyChangedWorkItemRoutine(__int64 a1, __int64 a2, struct _IO_WORKITEM *a3)
{
  int v4; // ebx
  KIRQL v5; // al

  while ( 1 )
  {
    v4 = EQoSPolicyEpoch;
    UQoSNotifyPolicyChanged();
    v5 = KeAcquireSpinLockRaiseToDpc(&EQoSpNotificationLock);
    EQoSpNotificationEpoch = v4;
    if ( v4 == EQoSPolicyEpoch )
      break;
    KeReleaseSpinLock(&EQoSpNotificationLock, v5);
  }
  EQoSpNotificationWorkItemQueued = 0;
  KeReleaseSpinLock(&EQoSpNotificationLock, v5);
  IoFreeWorkItem(a3);
  return EQoSpDecrementNotificationWorkItemReference();
}
