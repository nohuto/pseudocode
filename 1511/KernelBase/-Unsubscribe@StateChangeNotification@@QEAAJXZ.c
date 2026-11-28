/*
 * XREFs of ?Unsubscribe@StateChangeNotification@@QEAAJXZ @ 0x1800B74EC
 * Callers:
 *     ??_GStateChangeNotification@@AEAAPEAXI@Z @ 0x1800B6D98 (--_GStateChangeNotification@@AEAAPEAXI@Z.c)
 *     UnsubscribeStateChangeNotification @ 0x1800B7390 (UnsubscribeStateChangeNotification.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall StateChangeNotification::Unsubscribe(StateChangeNotification *this)
{
  unsigned int v2; // ebx
  NTSTATUS v3; // eax

  v2 = 0;
  if ( *((_QWORD *)this + 3) )
  {
    v3 = RtlUnsubscribeWnfNotificationWaitForCompletion();
    if ( v3 >= 0 )
    {
      *(_QWORD *)this = 0LL;
      *((_QWORD *)this + 1) = 0LL;
      *((_QWORD *)this + 3) = 0LL;
    }
    else
    {
      return RtlNtStatusToDosErrorNoTeb(v3);
    }
  }
  return v2;
}
