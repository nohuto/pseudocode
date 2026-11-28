/*
 * XREFs of HidpFdoPowerDownPoCompletion @ 0x1C0003A10
 * Callers:
 *     <none>
 * Callees:
 *     HidpFdoCompleteSIrp @ 0x1C0003BE0 (HidpFdoCompleteSIrp.c)
 *     HIDSM_AddEvent @ 0x1C00078CC (HIDSM_AddEvent.c)
 */

void __fastcall HidpFdoPowerDownPoCompletion(
        PDEVICE_OBJECT DeviceObject,
        UCHAR MinorFunction,
        __int64 PowerState,
        char *Context)
{
  HidpFdoCompleteSIrp(Context, 0LL, PowerState);
  HIDSM_AddEvent(Context + 632);
}
