/*
 * XREFs of WorkerRoutine @ 0x1C0001D50
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C0001DB0 @ 0x1C0001DB0 (sub_1C0001DB0.c)
 *     sub_1C000337C @ 0x1C000337C (sub_1C000337C.c)
 *     sub_1C0018A80 @ 0x1C0018A80 (sub_1C0018A80.c)
 */

void __fastcall WorkerRoutine(PDEVICE_OBJECT DeviceObject, char *Context)
{
  __int64 v3; // rcx
  __int64 v4; // r8

  if ( *((_DWORD *)Context + 20) )
    sub_1C000337C(*((_QWORD *)Context + 1));
  else
    sub_1C0001DB0(*((PDEVICE_OBJECT *)Context + 1), *((PIRP *)Context + 2));
  IoFreeWorkItem(*(PIO_WORKITEM *)Context);
  v3 = *((_QWORD *)Context + 1);
  LOBYTE(v4) = 1;
  Context[72] = 0;
  sub_1C0018A80(v3, Context + 24, v4);
  ExFreePoolWithTag(Context, 0x70627375u);
}
