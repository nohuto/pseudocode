/*
 * XREFs of IPSecLsoOffloadDisabled @ 0x1C017E50C
 * Callers:
 *     WfpIsOffloadPossibleEx @ 0x1C002E110 (WfpIsOffloadPossibleEx.c)
 *     WfpCheckIpsecOkOnCalloutMatch @ 0x1C013CF10 (WfpCheckIpsecOkOnCalloutMatch.c)
 * Callees:
 *     <none>
 */

_BOOL8 IPSecLsoOffloadDisabled()
{
  return word_1C01E1065 != 0;
}
