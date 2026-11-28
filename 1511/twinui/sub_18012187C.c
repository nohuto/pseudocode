/*
 * XREFs of sub_18012187C @ 0x18012187C
 * Callers:
 *     sub_180121B38 @ 0x180121B38 (sub_180121B38.c)
 * Callees:
 *     sub_18012196C @ 0x18012196C (sub_18012196C.c)
 */

__int64 __fastcall sub_18012187C(__int64 a1)
{
  sub_18012196C();
  *(_DWORD *)(a1 + 96) = 1;
  *(_QWORD *)a1 = off_1806102F0;
  *(_QWORD *)(a1 + 16) = off_180610288;
  *(_QWORD *)(a1 + 24) = off_180610268;
  *(_QWORD *)(a1 + 64) = off_180610240;
  *(_QWORD *)(a1 + 72) = off_180610220;
  *(_QWORD *)(a1 + 80) = off_180610200;
  *(_DWORD *)(a1 + 104) = 0;
  *(_QWORD *)(a1 + 120) = 0LL;
  *(_QWORD *)(a1 + 108) = 31LL;
  *(_QWORD *)(a1 + 128) = 0LL;
  *(_WORD *)(a1 + 136) = 0;
  *(_BYTE *)(a1 + 138) = 0;
  *(_QWORD *)(a1 + 144) = 0LL;
  return a1;
}
