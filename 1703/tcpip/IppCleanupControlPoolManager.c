/*
 * XREFs of IppCleanupControlPoolManager @ 0x1C0165E80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void IppCleanupControlPoolManager()
{
  NetioFreeOpaquePerProcessorContext(SendPerProcessorState, 0LL);
  NetioFreeOpaquePerProcessorContext(P, 0LL);
  NetioFreeOpaquePerProcessorContext(qword_1C01E52A0, 0LL);
  ExFreePoolWithTag(SendPerProcessorState, 0);
  ExFreePoolWithTag(P, 0);
  ExFreePoolWithTag(qword_1C01E52A0, 0);
  ExFreePoolWithTag(ForwardInjectionPerProcessorState, 0);
}
