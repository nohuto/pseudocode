/*
 * XREFs of sub_180398610 @ 0x180398610
 * Callers:
 *     sub_1803B80C8 @ 0x1803B80C8 (sub_1803B80C8.c)
 *     sub_1805C5148 @ 0x1805C5148 (sub_1805C5148.c)
 *     sub_1805C5820 @ 0x1805C5820 (sub_1805C5820.c)
 * Callees:
 *     sub_18004C034 @ 0x18004C034 (sub_18004C034.c)
 */

int __fastcall sub_180398610(__int64 a1)
{
  int v1; // ebx
  int v2; // eax

  v1 = a1;
  v2 = sub_18004C034(a1, 1);
  return MulDiv(v1, v2, 100);
}
