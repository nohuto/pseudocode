/*
 * XREFs of WfpSliceDeleteOldest @ 0x1C00C1B84
 * Callers:
 *     IppInspectLocalDatagramsIn @ 0x1C002A894 (IppInspectLocalDatagramsIn.c)
 *     WfpSliceIncrement @ 0x1C015798C (WfpSliceIncrement.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WfpSliceDeleteOldest(__int64 a1, unsigned int a2)
{
  __int64 v2; // rax
  __int64 v3; // rdx
  __int64 result; // rax

  v2 = *(_DWORD *)(a1 + 12) - *(_DWORD *)(a1 + 8) + a2 + 1;
  if ( (unsigned int)v2 >= a2 )
    v2 = (unsigned int)(*(_DWORD *)(a1 + 12) - *(_DWORD *)(a1 + 8) + 1);
  v3 = (unsigned int)v2;
  result = *(unsigned int *)(a1 + 4 * v2 + 24);
  *(_QWORD *)(a1 + 16) -= result;
  *(_DWORD *)(a1 + 4 * v3 + 24) = 0;
  --*(_DWORD *)(a1 + 8);
  return result;
}
