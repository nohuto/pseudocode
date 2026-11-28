/*
 * XREFs of TemplateEventDescriptor @ 0x1C003ECC8
 * Callers:
 *     McGenControlCallbackV2 @ 0x1C0025D30 (McGenControlCallbackV2.c)
 *     NtfsDismountVolume @ 0x1C01B37FC (NtfsDismountVolume.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall TemplateEventDescriptor(__int64 a1, const EVENT_DESCRIPTOR *a2, const GUID *a3)
{
  return EtwWrite(Microsoft_Windows_NtfsHandle, a2, a3, 0, 0LL);
}
