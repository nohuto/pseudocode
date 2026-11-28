/*
 * XREFs of IppUpdateNeighborOffloadStateWorker @ 0x1C0173A30
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceNeighbor @ 0x1C002627C (IppDereferenceNeighbor.c)
 *     IppUpdateNeighborOffload @ 0x1C0173888 (IppUpdateNeighborOffload.c)
 */

void __fastcall IppUpdateNeighborOffloadStateWorker(PDEVICE_OBJECT DeviceObject, PIO_WORKITEM *Context)
{
  __int64 v2; // rbx

  v2 = (__int64)Context[1];
  IppUpdateNeighborOffload(v2, 0LL);
  IppDereferenceNeighbor(v2);
  IoFreeWorkItem(*Context);
  ExFreePoolWithTag(Context, 0);
}
