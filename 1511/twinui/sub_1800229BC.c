/*
 * XREFs of sub_1800229BC @ 0x1800229BC
 * Callers:
 *     sub_180022890 @ 0x180022890 (sub_180022890.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_1800CBDA0 @ 0x1800CBDA0 (sub_1800CBDA0.c)
 */

__int64 __fastcall sub_1800229BC(__int64 a1, __int64 a2)
{
  __int64 v4; // rdx

  sub_1800CBDA0();
  *(_QWORD *)(a1 + 8) = off_1805F2770;
  *(_QWORD *)a1 = &off_1805F54F8;
  *(_QWORD *)(a1 + 16) = off_1805F2750;
  *(_QWORD *)(a1 + 24) = off_1805F2730;
  *(_QWORD *)(a1 + 32) = off_1805F2710;
  *(_DWORD *)(a1 + 72) = *(_DWORD *)v4;
  *(_QWORD *)(a1 + 80) = *(_QWORD *)(v4 + 8);
  sub_180007414((_QWORD *)(a1 + 80));
  *(_QWORD *)(a1 + 88) = *(_QWORD *)(a2 + 16);
  sub_180007414((_QWORD *)(a1 + 88));
  *(_DWORD *)(a1 + 96) = *(_DWORD *)(a2 + 24);
  return a1;
}
