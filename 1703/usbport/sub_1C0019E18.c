/*
 * XREFs of sub_1C0019E18 @ 0x1C0019E18
 * Callers:
 *     sub_1C0009E2C @ 0x1C0009E2C (sub_1C0009E2C.c)
 * Callees:
 *     sub_1C0014520 @ 0x1C0014520 (sub_1C0014520.c)
 *     sub_1C0019D20 @ 0x1C0019D20 (sub_1C0019D20.c)
 */

void __fastcall sub_1C0019E18(__int64 a1)
{
  int *v1; // rbx

  v1 = *(int **)(a1 + 64);
  sub_1C0014520((ULONG_PTR)v1, *v1, 0x4F444648u);
  sub_1C0019D20(a1, v1 + 636);
  sub_1C0019D20(a1, v1 + 750);
  sub_1C0019D20(a1, v1 + 864);
  sub_1C0019D20(a1, v1 + 978);
}
