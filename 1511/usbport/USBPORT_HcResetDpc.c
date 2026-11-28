/*
 * XREFs of USBPORT_HcResetDpc @ 0x1C0032E80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall USBPORT_HcResetDpc(
        struct _KDPC *Dpc,
        __int64 DeferredContext,
        _BYTE *SystemArgument1,
        PVOID SystemArgument2)
{
  USBPORT_HcReset(DeferredContext, SystemArgument1, 0);
}
