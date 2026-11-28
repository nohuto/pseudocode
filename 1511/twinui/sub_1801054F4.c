/*
 * XREFs of sub_1801054F4 @ 0x1801054F4
 * Callers:
 *     sub_180105474 @ 0x180105474 (sub_180105474.c)
 *     sub_18049C480 @ 0x18049C480 (sub_18049C480.c)
 * Callees:
 *     sub_180128CF0 @ 0x180128CF0 (sub_180128CF0.c)
 */

bool __fastcall sub_1801054F4(int a1, int a2, bool a3, int a4)
{
  char v5; // di
  int v7; // [rsp+58h] [rbp+20h] BYREF

  v5 = a4;
  if ( (int)sub_180128CF0(-2147483647, a1, a2, a4, (__int64)&v7) >= 0 )
    a3 = v7 != 0;
  if ( v5 )
    return !a3;
  return a3;
}
