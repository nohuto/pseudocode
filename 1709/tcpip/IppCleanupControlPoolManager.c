/*
 * XREFs of IppCleanupControlPoolManager @ 0x1C0170C60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void IppCleanupControlPoolManager()
{
  NetioFreeOpaquePerProcessorContext(SendPerProcessorState, 0LL);
  NetioFreeOpaquePerProcessorContext(P, 0LL);
  NetioFreeOpaquePerProcessorContext(qword_1C01F7428, 0LL);
  ExFreePoolWithTag(SendPerProcessorState, 0);
  ExFreePoolWithTag(P, 0);
  ExFreePoolWithTag(qword_1C01F7428, 0);
  ExFreePoolWithTag(ForwardInjectionPerProcessorState, 0);
}
