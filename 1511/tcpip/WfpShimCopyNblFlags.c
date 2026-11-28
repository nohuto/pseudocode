/*
 * XREFs of WfpShimCopyNblFlags @ 0x1C00A786C
 * Callers:
 *     WfpPreprocessInboundTransportIndication @ 0x1C00A767C (WfpPreprocessInboundTransportIndication.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WfpShimCopyNblFlags(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  if ( (*(_DWORD *)(a1 + 136) & 0x2000000) != 0 )
    *(_DWORD *)(a2 + 136) |= 0x2000000u;
  if ( (*(_DWORD *)(a1 + 136) & 0x100000) != 0 )
    *(_DWORD *)(a2 + 136) |= 0x100000u;
  result = *(unsigned int *)(a1 + 136);
  if ( (result & 0x1000000) != 0 )
    *(_DWORD *)(a2 + 136) |= 0x1000000u;
  return result;
}
