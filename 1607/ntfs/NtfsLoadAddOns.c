/*
 * XREFs of NtfsLoadAddOns @ 0x1C0146990
 * Callers:
 *     <none>
 * Callees:
 *     EfsInitialization @ 0x1C01469A8 (EfsInitialization.c)
 *     NtfsInitializeEdpWnfSubscriptions @ 0x1C01A9A48 (NtfsInitializeEdpWnfSubscriptions.c)
 */

void __fastcall NtfsLoadAddOns(struct _DRIVER_OBJECT *DriverObject, PVOID Context, __int64 Count)
{
  if ( (int)EfsInitialization(DriverObject, Context, Count) >= 0 )
    NtfsInitializeEdpWnfSubscriptions();
}
