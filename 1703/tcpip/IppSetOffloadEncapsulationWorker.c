/*
 * XREFs of IppSetOffloadEncapsulationWorker @ 0x1C015D590
 * Callers:
 *     <none>
 * Callees:
 *     IppSetOffloadEncapsulationAtPassive @ 0x1C015D4C0 (IppSetOffloadEncapsulationAtPassive.c)
 */

void __fastcall IppSetOffloadEncapsulationWorker(PDEVICE_OBJECT DeviceObject, PIO_WORKITEM *Context)
{
  PIO_WORKITEM v3; // rdi

  v3 = Context[1];
  IoFreeWorkItem(*Context);
  ExFreePoolWithTag(Context, 0);
  IppSetOffloadEncapsulationAtPassive((__int64)v3);
  IppDereferenceInterface(v3);
}
