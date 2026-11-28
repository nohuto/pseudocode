/*
 * XREFs of ?WluiiDestroySharedEvents@@YAXXZ @ 0x14005A134
 * Callers:
 *     sub_14001B1D0 @ 0x14001B1D0 (sub_14001B1D0.c)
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
