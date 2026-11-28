/*
 * XREFs of IPSecLsoOffloadDisabled @ 0x1C016B8D0
 * Callers:
 *     WfpIsOffloadPossibleEx @ 0x1C004CA70 (WfpIsOffloadPossibleEx.c)
 *     WfpCheckIpsecOkOnCalloutMatch @ 0x1C0136340 (WfpCheckIpsecOkOnCalloutMatch.c)
 * Callees:
 *     <none>
 */

_BOOL8 IPSecLsoOffloadDisabled()
{
  return word_1C01BACC5 != 0;
}
