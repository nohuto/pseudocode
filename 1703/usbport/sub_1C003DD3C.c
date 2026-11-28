/*
 * XREFs of sub_1C003DD3C @ 0x1C003DD3C
 * Callers:
 *     sub_1C001A508 @ 0x1C001A508 (sub_1C001A508.c)
 * Callees:
 *     sub_1C0014520 @ 0x1C0014520 (sub_1C0014520.c)
 */

bool __fastcall sub_1C003DD3C(__int64 a1, int *a2)
{
  int *v2; // rdi

  v2 = *(int **)(a1 + 64);
  sub_1C0014520((ULONG_PTR)v2, *v2, 0x4F444648u);
  sub_1C0014520((ULONG_PTR)a2, *a2, 0x4F444648u);
  return v2[336] == a2[336] && v2[337] == a2[337];
}
