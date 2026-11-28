/*
 * XREFs of sub_1C0006BBC @ 0x1C0006BBC
 * Callers:
 *     sub_1C0006AE8 @ 0x1C0006AE8 (sub_1C0006AE8.c)
 * Callees:
 *     sub_1C0023700 @ 0x1C0023700 (sub_1C0023700.c)
 */

__int64 __fastcall sub_1C0006BBC(__int64 a1)
{
  *(_DWORD *)a1 = 1667785324;
  *(_WORD *)(a1 + 1040) = 100;
  *(_DWORD *)(a1 + 1044) = 7000;
  *(_DWORD *)(a1 + 1048) = 2;
  sub_1C0023700(a1 + 8, 0LL, 1024LL);
  return sub_1C0006C20(a1 + 8, a1 + 1056);
}
