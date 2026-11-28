/*
 * XREFs of sub_1800BBDFC @ 0x1800BBDFC
 * Callers:
 *     sub_1800FB2EC @ 0x1800FB2EC (sub_1800FB2EC.c)
 * Callees:
 *     sub_1800FC8A8 @ 0x1800FC8A8 (sub_1800FC8A8.c)
 */

__int64 __fastcall sub_1800BBDFC(__int64 a1)
{
  __int64 result; // rax

  sub_1800FC8A8();
  *(_QWORD *)a1 = off_180600ED0;
  *(_QWORD *)(a1 + 136) = off_180600F70;
  *(_QWORD *)(a1 + 144) = off_180600F98;
  *(_QWORD *)(a1 + 152) = off_180600F28;
  *(_QWORD *)(a1 + 160) = off_180600E68;
  *(_QWORD *)(a1 + 176) = 0LL;
  *(_QWORD *)(a1 + 184) = 0LL;
  *(_QWORD *)(a1 + 192) = 0LL;
  *(_QWORD *)(a1 + 200) = 0LL;
  *(_BYTE *)(a1 + 208) = 0;
  *(_QWORD *)(a1 + 216) = 0LL;
  *(_QWORD *)(a1 + 224) = 0LL;
  *(_QWORD *)(a1 + 232) = 0LL;
  *(_BYTE *)(a1 + 240) = 0;
  *(_DWORD *)(a1 + 244) = 0;
  *(_QWORD *)(a1 + 256) = 0LL;
  *(_QWORD *)(a1 + 248) = a1 + 136;
  result = a1;
  *(_QWORD *)(a1 + 272) = 0LL;
  *(_QWORD *)(a1 + 264) = a1 + 144;
  *(_QWORD *)(a1 + 288) = 0LL;
  *(_QWORD *)(a1 + 280) = a1 + 152;
  *(_QWORD *)(a1 + 296) = 0LL;
  return result;
}
