/*
 * XREFs of CanAbortOffloadProcessing @ 0x1C00C23B4
 * Callers:
 *     WfpIsOffloadPossibleEx @ 0x1C003B1C0 (WfpIsOffloadPossibleEx.c)
 *     WfpIsLayerOffloadPossible @ 0x1C00C1030 (WfpIsLayerOffloadPossible.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CanAbortOffloadProcessing(__int64 a1, int a2)
{
  if ( !a2 || (*(_BYTE *)(a1 + 3) & 1) != 0 )
    return ((unsigned __int8)~*(_BYTE *)(a1 + 3) >> 3) & 1;
  else
    return 1LL;
}
