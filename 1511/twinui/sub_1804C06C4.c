/*
 * XREFs of sub_1804C06C4 @ 0x1804C06C4
 * Callers:
 *     sub_1804BFAC4 @ 0x1804BFAC4 (sub_1804BFAC4.c)
 * Callees:
 *     unknown_libname_1 @ 0x1800B1F80 (unknown_libname_1.c)
 *     sub_1804C04A0 @ 0x1804C04A0 (sub_1804C04A0.c)
 */

__int64 __fastcall sub_1804C06C4(__int64 a1)
{
  __int64 result; // rax

  sub_1804C04A0(a1);
  *(_DWORD *)(a1 + 72) = 255;
  *(_QWORD *)a1 = &off_180698420;
  *(_QWORD *)(a1 + 8) = off_1806982E8;
  *(_QWORD *)(a1 + 16) = off_180698308;
  *(_QWORD *)(a1 + 24) = off_180698360;
  *(_QWORD *)(a1 + 32) = off_1806983B8;
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_DWORD *)(a1 + 88) = 0;
  *(_QWORD *)(a1 + 96) = 0LL;
  *(_QWORD *)(a1 + 104) = 0LL;
  *(_QWORD *)(a1 + 112) = 0LL;
  *(_BYTE *)(a1 + 120) = 0;
  *(_QWORD *)(a1 + 128) = 0LL;
  *(_QWORD *)(a1 + 136) = 0LL;
  *(_QWORD *)(a1 + 144) = 0LL;
  *(_BYTE *)(a1 + 152) = 0;
  *(_QWORD *)(a1 + 168) = 0LL;
  *(_QWORD *)(a1 + 160) = off_18066EBD8;
  *(_QWORD *)(a1 + 176) = 0LL;
  *(_QWORD *)(a1 + 184) = 0LL;
  *(_QWORD *)(a1 + 192) = 0LL;
  *(_BYTE *)(a1 + 200) = 0;
  *(_QWORD *)(a1 + 216) = 0LL;
  *(_QWORD *)(a1 + 208) = off_18066EBD8;
  *(_QWORD *)(a1 + 224) = 0LL;
  *(_QWORD *)(a1 + 232) = 0LL;
  *(_QWORD *)(a1 + 240) = 0LL;
  unknown_libname_1((_QWORD *)(a1 + 248));
  *(_QWORD *)(a1 + 272) = 0LL;
  *(_QWORD *)(a1 + 280) = 0LL;
  *(_QWORD *)(a1 + 288) = 0LL;
  *(_QWORD *)(a1 + 296) = 0LL;
  InitializeSRWLock((PSRWLOCK)(a1 + 304));
  *(_WORD *)(a1 + 312) = 1;
  result = a1;
  *(_QWORD *)(a1 + 320) = 0LL;
  *(_QWORD *)(a1 + 328) = 0LL;
  return result;
}
