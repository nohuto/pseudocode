/*
 * XREFs of sub_1803E5EAC @ 0x1803E5EAC
 * Callers:
 *     sub_1803E5800 @ 0x1803E5800 (sub_1803E5800.c)
 *     sub_1803E5F20 @ 0x1803E5F20 (sub_1803E5F20.c)
 * Callees:
 *     <none>
 */

char __fastcall sub_1803E5EAC(__int64 a1, __int64 a2)
{
  char v2; // r8

  if ( (*(_BYTE *)(a2 + 4) & 1) != 0 )
    return 1;
  v2 = 0;
  if ( (double)(int)abs32(*(_DWORD *)(a1 + 64)) > (double)*(int *)(a1 + 72) * *(double *)(a1 + 88) != (double)(int)abs32(*(_DWORD *)(a1 + 68)) > (double)*(int *)(a1 + 76) * *(double *)(a1 + 80) )
    return 1;
  return v2;
}
