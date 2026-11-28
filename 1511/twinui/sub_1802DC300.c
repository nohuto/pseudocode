/*
 * XREFs of sub_1802DC300 @ 0x1802DC300
 * Callers:
 *     sub_1802DCADC @ 0x1802DCADC (sub_1802DCADC.c)
 * Callees:
 *     sub_1802DC1EC @ 0x1802DC1EC (sub_1802DC1EC.c)
 */

__int64 __fastcall sub_1802DC300(__int64 a1)
{
  __int64 result; // rax

  sub_1802DC1EC(a1);
  *(_BYTE *)(a1 + 128) = 0;
  *(_QWORD *)(a1 + 136) = 0LL;
  *(_QWORD *)(a1 + 144) = 0LL;
  *(_QWORD *)(a1 + 152) = 0LL;
  *(_QWORD *)(a1 + 160) = 0LL;
  *(_QWORD *)a1 = off_180671088;
  *(_QWORD *)(a1 + 8) = off_1806710B0;
  *(_QWORD *)(a1 + 16) = off_180670DA8;
  *(_QWORD *)(a1 + 24) = off_180670E00;
  *(_QWORD *)(a1 + 32) = off_180670D58;
  *(_QWORD *)(a1 + 40) = off_180670D88;
  *(_QWORD *)(a1 + 48) = off_180670FD8;
  *(_QWORD *)(a1 + 56) = off_180671008;
  *(_QWORD *)(a1 + 64) = off_180670F98;
  *(_QWORD *)(a1 + 72) = off_180670FB8;
  *(_QWORD *)(a1 + 80) = off_180670D38;
  *(_QWORD *)(a1 + 88) = off_1806708C8;
  *(_QWORD *)(a1 + 104) = off_180670D08;
  *(_QWORD *)(a1 + 120) = off_180670D28;
  result = a1;
  *(_QWORD *)(a1 + 168) = 0LL;
  *(_QWORD *)(a1 + 176) = 0LL;
  *(_QWORD *)(a1 + 192) = 0LL;
  *(_QWORD *)(a1 + 200) = 0LL;
  *(_QWORD *)(a1 + 208) = 0LL;
  *(_QWORD *)(a1 + 216) = 0LL;
  *(_QWORD *)(a1 + 224) = 0LL;
  *(_QWORD *)(a1 + 232) = 0LL;
  *(_QWORD *)(a1 + 240) = 0LL;
  *(_QWORD *)(a1 + 248) = 0LL;
  *(_QWORD *)(a1 + 256) = 0LL;
  *(_QWORD *)(a1 + 264) = 0LL;
  *(_QWORD *)(a1 + 272) = 0LL;
  *(_QWORD *)(a1 + 280) = 0LL;
  *(_QWORD *)(a1 + 288) = 0LL;
  *(_QWORD *)(a1 + 296) = 0LL;
  *(_WORD *)(a1 + 304) = 0;
  *(_BYTE *)(a1 + 306) = 0;
  *(_QWORD *)(a1 + 308) = 0LL;
  return result;
}
