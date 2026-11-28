/*
 * XREFs of sub_180132348 @ 0x180132348
 * Callers:
 *     sub_180132110 @ 0x180132110 (sub_180132110.c)
 * Callees:
 *     sub_180132484 @ 0x180132484 (sub_180132484.c)
 *     sub_180132504 @ 0x180132504 (sub_180132504.c)
 */

__int64 __fastcall sub_180132348(__int64 a1)
{
  __int64 result; // rax

  sub_180132504();
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_QWORD *)a1 = off_180614188;
  *(_QWORD *)(a1 + 16) = off_180614158;
  *(_QWORD *)(a1 + 24) = off_180614130;
  *(_QWORD *)(a1 + 32) = off_180614108;
  *(_QWORD *)(a1 + 40) = off_1806140E0;
  *(_QWORD *)(a1 + 48) = off_1806140C0;
  *(_QWORD *)(a1 + 56) = off_1806140A0;
  *(_QWORD *)(a1 + 72) = &off_180614098;
  sub_180132484(a1 + 88, 24LL, 2LL, unknown_libname_1);
  *(_QWORD *)(a1 + 152) = 0LL;
  result = a1;
  *(_QWORD *)(a1 + 160) = 0LL;
  *(_OWORD *)(a1 + 136) = xmmword_1805EE448;
  *(_QWORD *)(a1 + 168) = 0LL;
  *(_QWORD *)(a1 + 208) = 0LL;
  *(_BYTE *)(a1 + 216) = 0;
  *(_QWORD *)(a1 + 220) = 0LL;
  *(_QWORD *)(a1 + 228) = 0LL;
  *(_QWORD *)(a1 + 240) = 0LL;
  *(_QWORD *)(a1 + 248) = 0LL;
  *(_QWORD *)(a1 + 256) = 0LL;
  *(_QWORD *)(a1 + 264) = 0LL;
  *(_QWORD *)(a1 + 272) = 0LL;
  *(_QWORD *)(a1 + 280) = 0LL;
  *(_QWORD *)(a1 + 288) = 0LL;
  *(_QWORD *)(a1 + 296) = 0LL;
  *(_QWORD *)(a1 + 304) = 0LL;
  *(_QWORD *)(a1 + 312) = 0LL;
  *(_QWORD *)(a1 + 320) = 0LL;
  *(_QWORD *)(a1 + 328) = 0LL;
  *(_QWORD *)(a1 + 336) = 0LL;
  *(_QWORD *)(a1 + 344) = 0LL;
  return result;
}
