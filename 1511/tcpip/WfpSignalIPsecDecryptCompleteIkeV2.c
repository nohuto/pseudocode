/*
 * XREFs of WfpSignalIPsecDecryptCompleteIkeV2 @ 0x1C01370D0
 * Callers:
 *     <none>
 * Callees:
 *     WfpSignalIPsecDecryptCompleteInternal @ 0x1C01370EC (WfpSignalIPsecDecryptCompleteInternal.c)
 */

__int64 __fastcall WfpSignalIPsecDecryptCompleteIkeV2(int a1, int a2, __int64 a3)
{
  return WfpSignalIPsecDecryptCompleteInternal(a1, 0, 0, a2, a3);
}
