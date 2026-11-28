/*
 * XREFs of NtfsLoadAddOns @ 0x1C013D5D0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsInitializeEdpWnfSubscriptions @ 0x1C013D5F0 (NtfsInitializeEdpWnfSubscriptions.c)
 *     EfsInitialization @ 0x1C013D684 (EfsInitialization.c)
 */

void __fastcall NtfsLoadAddOns(struct _DRIVER_OBJECT *DriverObject, PVOID Context, __int64 Count)
{
  if ( (int)EfsInitialization(DriverObject, Context, Count) >= 0 )
    NtfsInitializeEdpWnfSubscriptions();
}
