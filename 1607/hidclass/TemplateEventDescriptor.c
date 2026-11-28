/*
 * XREFs of TemplateEventDescriptor @ 0x1C000FF10
 * Callers:
 *     HidpEtwRundown @ 0x1C000FB20 (HidpEtwRundown.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall TemplateEventDescriptor(__int64 a1, const EVENT_DESCRIPTOR *a2, const GUID *a3)
{
  return EtwWrite((REGHANDLE)WPP_MAIN_CB.Dpc.DeferredRoutine, a2, a3, 0, 0LL);
}
