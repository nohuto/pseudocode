/*
 * XREFs of TemplateEventDescriptor @ 0x1C01552A4
 * Callers:
 *     EQoSpCheckMinBwPolicyMixtureConflict @ 0x1C015326C (EQoSpCheckMinBwPolicyMixtureConflict.c)
 *     EQoSCheckNLAUsageOverride @ 0x1C0204A90 (EQoSCheckNLAUsageOverride.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall TemplateEventDescriptor(__int64 a1, const EVENT_DESCRIPTOR *a2)
{
  return EtwWrite(Microsoft_Windows_EQoSHandle, a2, 0LL, 0, 0LL);
}
