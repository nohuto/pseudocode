/*
 * XREFs of WfpAleUninitializeCallouts @ 0x1C014FD78
 * Callers:
 *     WfpAleInitialize @ 0x1C007E2BC (WfpAleInitialize.c)
 * Callees:
 *     <none>
 */

__int64 WfpAleUninitializeCallouts()
{
  return WfpAlepCalloutsUnregister(10LL);
}
