/*
 * XREFs of sub_180121EF8 @ 0x180121EF8
 * Callers:
 *     sub_1801225B8 @ 0x1801225B8 (sub_1801225B8.c)
 * Callees:
 *     sub_1801142A0 @ 0x1801142A0 (sub_1801142A0.c)
 *     sub_18012216C @ 0x18012216C (sub_18012216C.c)
 */

__int64 __fastcall sub_180121EF8(__int64 a1)
{
  sub_18012216C();
  sub_1801142A0(a1 + 96);
  *(_QWORD *)a1 = off_180610510;
  *(_QWORD *)(a1 + 16) = off_1806104A8;
  *(_QWORD *)(a1 + 24) = off_180610488;
  *(_QWORD *)(a1 + 64) = off_180610458;
  *(_QWORD *)(a1 + 72) = off_180610430;
  *(_QWORD *)(a1 + 80) = off_180610410;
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
  *(_QWORD *)(a1 + 224) = 0LL;
  *(_QWORD *)(a1 + 232) = 0LL;
  *(_QWORD *)(a1 + 240) = 0LL;
  *(_QWORD *)(a1 + 248) = 0LL;
  *(_DWORD *)(a1 + 260) = -1;
  *(_WORD *)(a1 + 256) = 0;
  *(_QWORD *)(a1 + 264) = 0LL;
  *(_BYTE *)(a1 + 258) = 1;
  *(_QWORD *)(a1 + 272) = 0LL;
  return a1;
}
