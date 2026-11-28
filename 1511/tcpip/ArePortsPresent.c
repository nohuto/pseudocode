/*
 * XREFs of ArePortsPresent @ 0x1C0136484
 * Callers:
 *     WfpQueueHashV4Header @ 0x1C0136D54 (WfpQueueHashV4Header.c)
 *     WfpQueueHashV6Header @ 0x1C0136DD4 (WfpQueueHashV6Header.c)
 *     WfpV4FireIpsecDiagEventFromNbl @ 0x1C01371A0 (WfpV4FireIpsecDiagEventFromNbl.c)
 *     WfpV6FireIpsecDiagEventFromNbl @ 0x1C0137294 (WfpV6FireIpsecDiagEventFromNbl.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall ArePortsPresent(__int16 a1)
{
  return a1 == 17 || a1 == 6;
}
