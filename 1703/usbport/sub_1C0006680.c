/*
 * XREFs of sub_1C0006680 @ 0x1C0006680
 * Callers:
 *     sub_1C00070C0 @ 0x1C00070C0 (sub_1C00070C0.c)
 *     sub_1C00391C0 @ 0x1C00391C0 (sub_1C00391C0.c)
 * Callees:
 *     <none>
 */

_LIST_ENTRY **__fastcall sub_1C0006680(_LIST_ENTRY *a1)
{
  _LIST_ENTRY **p_Blink; // rbx
  KIRQL v3; // dl
  _LIST_ENTRY *i; // rax

  p_Blink = 0LL;
  v3 = KeAcquireSpinLockRaiseToDpc(&SpinLock);
  for ( i = ListHead.Flink; i != &ListHead; i = i->Flink )
  {
    if ( i[-1].Blink == a1 )
    {
      p_Blink = &i[-1].Blink;
      break;
    }
  }
  KeReleaseSpinLock(&SpinLock, v3);
  return p_Blink;
}
