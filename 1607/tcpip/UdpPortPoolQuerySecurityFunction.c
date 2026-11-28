/*
 * XREFs of UdpPortPoolQuerySecurityFunction @ 0x1C0085430
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_LIST_ENTRY *__fastcall UdpPortPoolQuerySecurityFunction(struct _KSEMAPHORE *a1)
{
  struct _KSEMAPHORE *v1; // rdi
  _LIST_ENTRY *Flink; // rbx

  v1 = a1 + 5;
  KeWaitForSingleObject(&a1[5], Executive, 0, 0, 0LL);
  if ( (a1[-3].Header.SignalState & 0x200) != 0 )
  {
    Flink = 0LL;
  }
  else
  {
    Flink = a1[-2].Header.WaitListHead.Flink;
    if ( Flink )
      ObReferenceSecurityDescriptor(Flink, 1LL);
  }
  KeReleaseSemaphore(v1, 0, 1, 0);
  return Flink;
}
