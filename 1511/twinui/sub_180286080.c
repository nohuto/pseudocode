/*
 * XREFs of sub_180286080 @ 0x180286080
 * Callers:
 *     sub_1802857EC @ 0x1802857EC (sub_1802857EC.c)
 *     sub_180398428 @ 0x180398428 (sub_180398428.c)
 *     sub_1803986E4 @ 0x1803986E4 (sub_1803986E4.c)
 *     sub_180398778 @ 0x180398778 (sub_180398778.c)
 *     sub_180398A78 @ 0x180398A78 (sub_180398A78.c)
 *     sub_180533BB8 @ 0x180533BB8 (sub_180533BB8.c)
 *     sub_1805C56B0 @ 0x1805C56B0 (sub_1805C56B0.c)
 *     sub_1805C5820 @ 0x1805C5820 (sub_1805C5820.c)
 * Callees:
 *     <none>
 */

int *__fastcall sub_180286080(int *a1, int *a2, int a3, int a4)
{
  int v8; // ebx
  int *result; // rax

  v8 = MulDiv(a2[1], a3, a4);
  *a1 = MulDiv(*a2, a3, a4);
  result = a1;
  a1[1] = v8;
  return result;
}
