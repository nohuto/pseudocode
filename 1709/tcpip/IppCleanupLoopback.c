/*
 * XREFs of IppCleanupLoopback @ 0x1C0165620
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall IppCleanupLoopback(__int64 a1)
{
  KeFreeCalloutStack(*(_QWORD *)(a1 + 18184));
  IoFreeWorkItem(*(PIO_WORKITEM *)(a1 + 18168));
}
