/*
 * XREFs of TemplateEventDescriptor @ 0x1C0017AF0
 * Callers:
 *     Etw_EnableCallback @ 0x1C0018410 (Etw_EnableCallback.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall TemplateEventDescriptor(__int64 a1, const EVENT_DESCRIPTOR *a2, const GUID *a3)
{
  return EtwWrite(Microsoft_Windows_USB_UCXHandle, a2, a3, 0, 0LL);
}
