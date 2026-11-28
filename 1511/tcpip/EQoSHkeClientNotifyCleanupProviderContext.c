/*
 * XREFs of EQoSHkeClientNotifyCleanupProviderContext @ 0x1C01E1800
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall EQoSHkeClientNotifyCleanupProviderContext(void *a1)
{
  ExFreePoolWithTag(a1, 0x62485145u);
}
