/*
 * XREFs of IppReassembledReceive @ 0x1C0181AB0
 * Callers:
 *     <none>
 * Callees:
 *     IppReceiveHeaderBatch @ 0x1C0047EA0 (IppReceiveHeaderBatch.c)
 */

void __fastcall IppReassembledReceive(PDEVICE_OBJECT DeviceObject, PIO_WORKITEM *Context)
{
  KIRQL v3; // al
  KIRQL v4; // bl
  _QWORD *v5[3]; // [rsp+20h] [rbp-18h] BYREF

  v3 = KfRaiseIrql(2u);
  v5[0] = Context[1];
  v4 = v3;
  v5[1] = v5[0];
  IppReceiveHeaderBatch(*(_QWORD *)(v5[0][24] + 40LL), v5);
  KeLowerIrql(v4);
  IoFreeWorkItem(*Context);
  ExFreePoolWithTag(Context, 0);
}
