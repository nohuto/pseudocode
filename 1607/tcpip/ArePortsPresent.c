/*
 * XREFs of ArePortsPresent @ 0x1C013E718
 * Callers:
 *     WfpQueueHashV4Header @ 0x1C013F000 (WfpQueueHashV4Header.c)
 *     WfpQueueHashV6Header @ 0x1C013F080 (WfpQueueHashV6Header.c)
 *     WfpV4FireIpsecDiagEventFromNbl @ 0x1C013F450 (WfpV4FireIpsecDiagEventFromNbl.c)
 *     WfpV6FireIpsecDiagEventFromNbl @ 0x1C013F544 (WfpV6FireIpsecDiagEventFromNbl.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall ArePortsPresent(__int16 a1)
{
  return a1 == 17 || a1 == 6;
}
