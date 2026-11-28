/*
 * XREFs of TemplateEventDescriptor @ 0x1C014A394
 * Callers:
 *     EQoSpIncrementPolicyEpoch @ 0x1C00B68DC (EQoSpIncrementPolicyEpoch.c)
 *     EQoSCheckNLAUsageOverride @ 0x1C01DEDA0 (EQoSCheckNLAUsageOverride.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall TemplateEventDescriptor(__int64 a1, const EVENT_DESCRIPTOR *a2)
{
  return EtwWrite(Microsoft_Windows_EQoSHandle, a2, 0LL, 0, 0LL);
}
