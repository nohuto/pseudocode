/*
 * XREFs of IPSecLsoOffloadDisabled @ 0x1C0178780
 * Callers:
 *     WfpIsOffloadPossibleEx @ 0x1C003B1C0 (WfpIsOffloadPossibleEx.c)
 *     WfpCheckIpsecOkOnCalloutMatch @ 0x1C013E5D4 (WfpCheckIpsecOkOnCalloutMatch.c)
 * Callees:
 *     <none>
 */

_BOOL8 IPSecLsoOffloadDisabled()
{
  return word_1C01CBF01 != 0;
}
