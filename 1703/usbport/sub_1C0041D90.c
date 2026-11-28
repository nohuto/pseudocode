/*
 * XREFs of sub_1C0041D90 @ 0x1C0041D90
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C0041DF4 @ 0x1C0041DF4 (sub_1C0041DF4.c)
 *     sub_1C0042328 @ 0x1C0042328 (sub_1C0042328.c)
 */

void __fastcall sub_1C0041D90(PVOID IoObject, KSPIN_LOCK *Context, PIO_WORKITEM IoWorkItem)
{
  KIRQL NewIrql; // [rsp+38h] [rbp+10h]

  sub_1C0041DF4(Context);
  NewIrql = KeAcquireSpinLockRaiseToDpc(Context + 105);
  sub_1C0042328(Context);
  KeReleaseSpinLock(Context + 105, NewIrql);
}
