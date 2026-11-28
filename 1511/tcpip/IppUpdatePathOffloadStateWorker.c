/*
 * XREFs of IppUpdatePathOffloadStateWorker @ 0x1C015C910
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferencePath @ 0x1C002B814 (IppDereferencePath.c)
 *     IppUpdatePathOffloadState @ 0x1C015C848 (IppUpdatePathOffloadState.c)
 */

void __fastcall IppUpdatePathOffloadStateWorker(PDEVICE_OBJECT DeviceObject, PIO_WORKITEM *Context)
{
  __int64 v2; // rbx

  v2 = (__int64)Context[1];
  IppUpdatePathOffloadState(v2);
  IppDereferencePath(v2);
  IoFreeWorkItem(*Context);
  ExFreePoolWithTag(Context, 0);
}
