/*
 * XREFs of ArePortsPresent @ 0x1C0146AF4
 * Callers:
 *     WfpQueueHashV4Header @ 0x1C0147558 (WfpQueueHashV4Header.c)
 *     WfpQueueHashV6Header @ 0x1C01475E0 (WfpQueueHashV6Header.c)
 *     WfpV4FireIpsecDiagEventFromNbl @ 0x1C01479FC (WfpV4FireIpsecDiagEventFromNbl.c)
 *     WfpV6FireIpsecDiagEventFromNbl @ 0x1C0147AF8 (WfpV6FireIpsecDiagEventFromNbl.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall ArePortsPresent(__int16 a1)
{
  return a1 == 17 || a1 == 6;
}
