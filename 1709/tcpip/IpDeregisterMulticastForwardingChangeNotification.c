/*
 * XREFs of IpDeregisterMulticastForwardingChangeNotification @ 0x1C017ECA0
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceNsiClientContext @ 0x1C000EDF4 (IppDereferenceNsiClientContext.c)
 */

void __fastcall IpDeregisterMulticastForwardingChangeNotification(struct _KEVENT **a1)
{
  struct _KEVENT *v1; // rbx
  struct _KEVENT *v2; // rdi

  v1 = *a1;
  v2 = *a1 + 9;
  KeInitializeEvent(v2, NotificationEvent, 0);
  if ( _InterlockedDecrement((volatile signed __int32 *)&v1[8].Header.WaitListHead.Blink) != 1 )
    KeWaitForSingleObject(v2, UserRequest, 0, 0, 0LL);
  IppDereferenceNsiClientContext((__int64)v1[1].Header.WaitListHead.Flink);
}
