/*
 * XREFs of sub_1800DF2C4 @ 0x1800DF2C4
 * Callers:
 *     sub_18011DA04 @ 0x18011DA04 (sub_18011DA04.c)
 * Callees:
 *     sub_18011D4F8 @ 0x18011D4F8 (sub_18011D4F8.c)
 *     sub_18012B3DC @ 0x18012B3DC (sub_18012B3DC.c)
 */

// Hidden C++ exception states: #wind=14
__int64 __fastcall sub_1800DF2C4(__int64 a1)
{
  sub_18011D4F8(a1);
  *(_QWORD *)a1 = off_180607348;
  *(_QWORD *)(a1 + 32) = off_180604A30;
  *(_QWORD *)(a1 + 40) = off_1806082C0;
  *(_QWORD *)(a1 + 80) = off_180605F00;
  *(_QWORD *)(a1 + 88) = off_180605EC0;
  *(_QWORD *)(a1 + 96) = off_1806053E0;
  *(_QWORD *)(a1 + 104) = off_180608300;
  *(_QWORD *)(a1 + 112) = off_1806082A0;
  *(_QWORD *)(a1 + 120) = off_1806082E0;
  *(_DWORD *)(a1 + 136) = 0;
  *(_QWORD *)(a1 + 144) = 0LL;
  *(_QWORD *)(a1 + 152) = 0LL;
  *(_QWORD *)(a1 + 160) = 0LL;
  *(_QWORD *)(a1 + 168) = 0LL;
  *(_QWORD *)(a1 + 176) = 0LL;
  *(_QWORD *)(a1 + 184) = 0LL;
  *(_QWORD *)(a1 + 192) = 0LL;
  *(_QWORD *)(a1 + 200) = 0LL;
  *(_QWORD *)(a1 + 208) = 0LL;
  *(_QWORD *)(a1 + 216) = 0LL;
  *(_QWORD *)(a1 + 208) = sub_18012B3DC();
  *(_QWORD *)(a1 + 224) = 0LL;
  *(_QWORD *)(a1 + 232) = 0LL;
  *(_DWORD *)(a1 + 240) = 1;
  return a1;
}
