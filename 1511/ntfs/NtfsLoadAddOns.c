/*
 * XREFs of NtfsLoadAddOns @ 0x1C0125380
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall NtfsLoadAddOns(struct _DRIVER_OBJECT *DriverObject, PVOID Context, ULONG Count)
{
  ((void (__stdcall *)(struct _DRIVER_OBJECT *, PVOID, ULONG))EfsInitialization)(DriverObject, Context, Count);
}
