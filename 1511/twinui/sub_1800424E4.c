/*
 * XREFs of sub_1800424E4 @ 0x1800424E4
 * Callers:
 *     sub_180042450 @ 0x180042450 (sub_180042450.c)
 * Callees:
 *     sub_18004254C @ 0x18004254C (sub_18004254C.c)
 *     sub_1800D9E60 @ 0x1800D9E60 (sub_1800D9E60.c)
 */

__int64 __fastcall sub_1800424E4(__int64 a1, int a2, int a3, int a4, __int64 a5, __int64 a6)
{
  int v9; // ebp

  v9 = a1;
  sub_1800D9E60(a1);
  return sub_18004254C(v9, a2, a3, a4, a5, a6);
}
