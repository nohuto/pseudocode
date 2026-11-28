/*
 * XREFs of s_ComputeDragVisualDestinationRect @ 0x1801DDDC0
 * Callers:
 *     ?_PrepareTaggingForImmediateStoryboard@CAppArrangementSingleTransitionTarget@@AEAAXPEAUIAppLayoutOperationItem@@PEAUITemporaryAppVisual@@@Z @ 0x1801DD7E8 (-_PrepareTaggingForImmediateStoryboard@CAppArrangementSingleTransitionTarget@@AEAAXPEAUIAppLayou.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall s_ComputeDragVisualDestinationRect(_OWORD *a1, _DWORD *a2, __int64 a3)
{
  int v4; // ecx
  int v5; // r8d
  int v6; // ecx
  __int64 result; // rax
  int v8; // r8d

  *(_OWORD *)a3 = *a1;
  v4 = *(_DWORD *)a3 + (*(_DWORD *)(a3 + 8) - *(_DWORD *)a3) / 2;
  v5 = *(_DWORD *)(a3 + 4) + (*(_DWORD *)(a3 + 12) - *(_DWORD *)(a3 + 4)) / 2;
  v6 = v4 - (a2[2] - *a2) / 2;
  *(_DWORD *)a3 = v6;
  *(_DWORD *)(a3 + 8) = v6 + a2[2] - *a2;
  result = (unsigned int)((a2[3] - a2[1]) / 2);
  v8 = v5 - result;
  *(_DWORD *)(a3 + 4) = v8;
  *(_DWORD *)(a3 + 12) = a2[3] + v8 - a2[1];
  return result;
}
