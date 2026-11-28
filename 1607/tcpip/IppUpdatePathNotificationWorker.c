/*
 * XREFs of IppUpdatePathNotificationWorker @ 0x1C0161360
 * Callers:
 *     <none>
 * Callees:
 *     IppUpdatePathNotificationAtPassiveLevel @ 0x1C01611B4 (IppUpdatePathNotificationAtPassiveLevel.c)
 */

void __fastcall IppUpdatePathNotificationWorker(PDEVICE_OBJECT DeviceObject, PIO_WORKITEM *Context)
{
  __int64 v3; // rdi

  v3 = (__int64)Context[1];
  IoFreeWorkItem(*Context);
  ExFreePoolWithTag(Context, 0);
  IppUpdatePathNotificationAtPassiveLevel(**(_QWORD **)(*(_QWORD *)v3 + 8LL), v3);
  IppDereferencePath(v3);
}
