/*
 * XREFs of WfpShutdownFastRWLockModule @ 0x1C0158024
 * Callers:
 *     WfpAleInitialize @ 0x1C007E2BC (WfpAleInitialize.c)
 *     WfpAleUninitialize @ 0x1C0142958 (WfpAleUninitialize.c)
 * Callees:
 *     <none>
 */

void WfpShutdownFastRWLockModule()
{
  if ( gNdisGenericObject )
    NdisFreeGenericObject((PNDIS_GENERIC_OBJECT)gNdisGenericObject);
}
