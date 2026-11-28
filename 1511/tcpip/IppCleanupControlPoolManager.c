/*
 * XREFs of IppCleanupControlPoolManager @ 0x1C0153940
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void IppCleanupControlPoolManager()
{
  NetioFreeOpaquePerProcessorContext(SendPerProcessorState, 0LL);
  NetioFreeOpaquePerProcessorContext(qword_1C01BEEF0, 0LL);
  NetioFreeOpaquePerProcessorContext(qword_1C01BEEE8, 0LL);
  ExFreePoolWithTag(SendPerProcessorState, 0);
  ExFreePoolWithTag(qword_1C01BEEF0, 0);
  ExFreePoolWithTag(qword_1C01BEEE8, 0);
  ExFreePoolWithTag(ForwardInjectionPerProcessorState, 0);
}
