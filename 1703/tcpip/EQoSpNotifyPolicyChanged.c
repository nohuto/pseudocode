/*
 * XREFs of EQoSpNotifyPolicyChanged @ 0x1C0153D18
 * Callers:
 *     EQoSpIncrementPolicyEpoch @ 0x1C015369C (EQoSpIncrementPolicyEpoch.c)
 * Callees:
 *     RoReferenceEx @ 0x1C00784E4 (RoReferenceEx.c)
 *     WPP_SF_ @ 0x1C01169E4 (WPP_SF_.c)
 *     EQoSpDecrementNotificationWorkItemReference @ 0x1C0153560 (EQoSpDecrementNotificationWorkItemReference.c)
 */

void EQoSpNotifyPolicyChanged()
{
  struct _IO_WORKITEM *WorkItem; // rbx

  if ( UQoSClientsToNotifyForPolicyChange )
  {
    if ( RoReferenceEx(&EQoSpNotificationWorkItemReference) )
    {
      KeAcquireSpinLockAtDpcLevel(&EQoSpNotificationLock);
      if ( EQoSpNotificationEpoch != EQoSPolicyEpoch && !EQoSpNotificationWorkItemQueued )
      {
        WorkItem = IoAllocateWorkItem(TcpipDriverObject);
        if ( WorkItem )
        {
          EQoSpNotificationWorkItemQueued = 1;
          KeReleaseSpinLockFromDpcLevel(&EQoSpNotificationLock);
          IoQueueWorkItemEx(
            WorkItem,
            (PIO_WORKITEM_ROUTINE_EX)&EQoSpNotifyPolicyChangedWorkItemRoutine,
            DelayedWorkQueue,
            0LL);
          return;
        }
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x1Au, (__int64)&WPP_8fa90324313334072315313b79c75b93_Traceguids);
        }
      }
      KeReleaseSpinLockFromDpcLevel(&EQoSpNotificationLock);
      EQoSpDecrementNotificationWorkItemReference();
    }
    else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
           && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
           && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x19u, (__int64)&WPP_8fa90324313334072315313b79c75b93_Traceguids);
    }
  }
}
