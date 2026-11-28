/*
 * XREFs of ?WluiiDestroySharedEvents@@YAXXZ @ 0x14006C0F0
 * Callers:
 *     WluiiStartupImpl @ 0x140019120 (WluiiStartupImpl.c)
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
