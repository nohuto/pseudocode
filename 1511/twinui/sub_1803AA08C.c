/*
 * XREFs of sub_1803AA08C @ 0x1803AA08C
 * Callers:
 *     sub_1803A8E38 @ 0x1803A8E38 (sub_1803A8E38.c)
 *     sub_1803AA10C @ 0x1803AA10C (sub_1803AA10C.c)
 * Callees:
 *     sub_1803AA0DC @ 0x1803AA0DC (sub_1803AA0DC.c)
 */

__int64 __fastcall sub_1803AA08C(__int64 a1, __int64 a2, int a3)
{
  char v4; // di

  v4 = a2;
  sub_1803AA0DC(a1, a2);
  *(_DWORD *)(a1 + 28) = (rand() & 1) + 1;
  return sub_1803AA058(a1, v4, a3);
}
