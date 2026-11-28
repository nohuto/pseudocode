/*
 * XREFs of IppCleanupLoopback @ 0x1C01582D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall IppCleanupLoopback(__int64 a1)
{
  KeFreeCalloutStack(*(_QWORD *)(a1 + 18176));
  IoFreeWorkItem(*(PIO_WORKITEM *)(a1 + 18160));
}
