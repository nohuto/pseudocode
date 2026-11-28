/*
 * XREFs of HidpFdoPowerDownPoCompletion @ 0x1C0003B60
 * Callers:
 *     <none>
 * Callees:
 *     HidpFdoCompleteSIrp @ 0x1C0003B90 (HidpFdoCompleteSIrp.c)
 */

void __fastcall HidpFdoPowerDownPoCompletion(
        PDEVICE_OBJECT DeviceObject,
        UCHAR MinorFunction,
        __int64 PowerState,
        char *Context,
        PIO_STATUS_BLOCK IoStatus)
{
  HidpFdoCompleteSIrp(Context, 0LL, PowerState);
  HIDSM_AddEvent(Context + 624);
}
