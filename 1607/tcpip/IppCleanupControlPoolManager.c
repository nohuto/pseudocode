/*
 * XREFs of IppCleanupControlPoolManager @ 0x1C015D840
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void IppCleanupControlPoolManager()
{
  NetioFreeOpaquePerProcessorContext(SendPerProcessorState, 0LL);
  NetioFreeOpaquePerProcessorContext(qword_1C01D01F0, 0LL);
  NetioFreeOpaquePerProcessorContext(qword_1C01D01E8, 0LL);
  ExFreePoolWithTag(SendPerProcessorState, 0);
  ExFreePoolWithTag(qword_1C01D01F0, 0);
  ExFreePoolWithTag(qword_1C01D01E8, 0);
  ExFreePoolWithTag(ForwardInjectionPerProcessorState, 0);
}
