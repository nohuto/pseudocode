/*
 * XREFs of sub_180103F90 @ 0x180103F90
 * Callers:
 *     sub_180103ACC @ 0x180103ACC (sub_180103ACC.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180103F90(__int64 a1, _DWORD *a2)
{
  int *v2; // r8
  int v3; // eax

  v2 = *(int **)(a1 + 16);
  v3 = 0;
  if ( v2 )
    v3 = *v2;
  *a2 = v3;
  return 0LL;
}
