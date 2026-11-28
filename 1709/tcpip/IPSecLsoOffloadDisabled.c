/*
 * XREFs of IPSecLsoOffloadDisabled @ 0x1C018C56C
 * Callers:
 *     WfpIsOffloadPossibleEx @ 0x1C004F1A0 (WfpIsOffloadPossibleEx.c)
 *     WfpCheckIpsecOkOnCalloutMatch @ 0x1C01469A0 (WfpCheckIpsecOkOnCalloutMatch.c)
 * Callees:
 *     <none>
 */

bool IPSecLsoOffloadDisabled()
{
  return word_1C01F2FC5 != 0;
}
