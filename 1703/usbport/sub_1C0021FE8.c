/*
 * XREFs of sub_1C0021FE8 @ 0x1C0021FE8
 * Callers:
 *     sub_1C0011110 @ 0x1C0011110 (sub_1C0011110.c)
 * Callees:
 *     sub_1C0014520 @ 0x1C0014520 (sub_1C0014520.c)
 *     sub_1C0023700 @ 0x1C0023700 (sub_1C0023700.c)
 */

__int64 __fastcall sub_1C0021FE8(__int64 a1, __int64 a2, __int64 a3)
{
  int *v3; // rdi
  __int64 v4; // rbx
  _DWORD *v5; // rbx

  v3 = *(int **)(a2 + 64);
  v4 = *(_QWORD *)(a3 + 184);
  sub_1C0014520((ULONG_PTR)v3, *v3, 0x4F444648u);
  v5 = *(_DWORD **)(v4 + 8);
  if ( !v5 )
    return 3221225485LL;
  sub_1C0023700(v5, 0LL, 32LL);
  *v5 = v3[336];
  v5[1] = v3[337];
  v5[2] = v3[338];
  return 0LL;
}
