/*
 * XREFs of sub_1804255E0 @ 0x1804255E0
 * Callers:
 *     sub_180425188 @ 0x180425188 (sub_180425188.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180425464 @ 0x180425464 (sub_180425464.c)
 */

__int64 __fastcall sub_1804255E0(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax

  sub_180425464((_QWORD *)a1);
  *(_QWORD *)a1 = &off_18068A510;
  *(_QWORD *)(a1 + 8) = off_18068A4F0;
  *(_QWORD *)(a1 + 16) = off_18068A278;
  *(_QWORD *)(a1 + 32) = off_18068A1F8;
  *(_QWORD *)(a1 + 40) = off_18068A1D0;
  *(_QWORD *)(a1 + 48) = off_18068A198;
  *(_QWORD *)(a1 + 56) = off_18068A140;
  *(_QWORD *)(a1 + 64) = off_18068A120;
  *(_QWORD *)(a1 + 72) = off_18068A028;
  *(_QWORD *)(a1 + 80) = off_18068A008;
  *(_QWORD *)(a1 + 88) = off_18068A4C0;
  *(_QWORD *)(a1 + 96) = off_18068A4A0;
  *(_QWORD *)(a1 + 104) = off_18068A460;
  *(_QWORD *)(a1 + 112) = off_18068A430;
  *(_QWORD *)(a1 + 120) = off_18068A410;
  *(_QWORD *)(a1 + 128) = off_18068A3F0;
  *(_QWORD *)(a1 + 136) = off_18068A2A0;
  *(_QWORD *)(a1 + 160) = 0LL;
  *(_QWORD *)(a1 + 168) = 0LL;
  *(_QWORD *)(a1 + 176) = 0LL;
  *(_QWORD *)(a1 + 184) = 0LL;
  *(_QWORD *)(a1 + 192) = a2;
  *(_QWORD *)(a1 + 200) = 0LL;
  *(_QWORD *)(a1 + 208) = 0LL;
  *(_WORD *)(a1 + 216) = 0;
  *(_DWORD *)(a1 + 220) = 0;
  *(_QWORD *)(a1 + 224) = 0LL;
  *(_QWORD *)(a1 + 232) = 0LL;
  *(_QWORD *)(a1 + 240) = 0LL;
  *(_QWORD *)(a1 + 248) = a3;
  if ( a3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a3 + 8LL))(a3);
  result = a1;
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
  *(_QWORD *)(a1 + 352) = 0LL;
  *(_QWORD *)(a1 + 360) = 0LL;
  *(_DWORD *)(a1 + 368) = 0;
  *(_QWORD *)(a1 + 384) = 0LL;
  *(_QWORD *)(a1 + 392) = 0LL;
  *(_QWORD *)(a1 + 376) = 0LL;
  *(_QWORD *)(a1 + 400) = 0LL;
  *(_DWORD *)(a1 + 408) = 0;
  *(_DWORD *)(a1 + 416) = 0;
  return result;
}
