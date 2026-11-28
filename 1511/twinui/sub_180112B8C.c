/*
 * XREFs of sub_180112B8C @ 0x180112B8C
 * Callers:
 *     sub_180113068 @ 0x180113068 (sub_180113068.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180112D90 @ 0x180112D90 (sub_180112D90.c)
 */

__int64 __fastcall sub_180112B8C(__int64 a1, __int64 a2)
{
  sub_180112D90(a1);
  *(_QWORD *)a1 = off_18060BC20;
  *(_QWORD *)(a1 + 24) = off_18060BC00;
  *(_DWORD *)(a1 + 40) = *(_DWORD *)a2;
  *(_QWORD *)(a1 + 48) = *(_QWORD *)(a2 + 8);
  sub_180007414((_QWORD *)(a1 + 48));
  *(_QWORD *)(a1 + 56) = *(_QWORD *)(a2 + 16);
  sub_180007414((_QWORD *)(a1 + 56));
  return a1;
}
