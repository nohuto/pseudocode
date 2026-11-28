/*
 * XREFs of ?WluiiDestroySharedEvents@@YAXXZ @ 0x140058A90
 * Callers:
 *     sub_140004B70 @ 0x140004B70 (sub_140004B70.c)
 * Callees:
 *     <none>
 */

void WluiiDestroySharedEvents(void)
{
  if ( _wnfSubscription )
  {
    RtlUnsubscribeWnfNotificationWaitForCompletion();
    _wnfSubscription = 0LL;
  }
  if ( ServerReadyEvent )
  {
    CloseHandle(ServerReadyEvent);
    ServerReadyEvent = 0LL;
  }
}
