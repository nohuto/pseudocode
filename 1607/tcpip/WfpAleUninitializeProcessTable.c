/*
 * XREFs of WfpAleUninitializeProcessTable @ 0x1C0150164
 * Callers:
 *     WfpAleInitialize @ 0x1C007E2BC (WfpAleInitialize.c)
 * Callees:
 *     <none>
 */

__int64 WfpAleUninitializeProcessTable()
{
  return PplDestroyLookasideList(processTableLookasideList, 0x70656C41u);
}
