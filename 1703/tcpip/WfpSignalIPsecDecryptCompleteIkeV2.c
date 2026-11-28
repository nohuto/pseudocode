/*
 * XREFs of WfpSignalIPsecDecryptCompleteIkeV2 @ 0x1C013DDF0
 * Callers:
 *     <none>
 * Callees:
 *     WfpSignalIPsecDecryptCompleteInternal @ 0x1C013DE14 (WfpSignalIPsecDecryptCompleteInternal.c)
 */

__int64 __fastcall WfpSignalIPsecDecryptCompleteIkeV2(int a1, int a2, __int64 a3)
{
  return WfpSignalIPsecDecryptCompleteInternal(a1, 0, 0, a2, a3);
}
