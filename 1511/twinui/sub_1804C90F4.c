/*
 * XREFs of sub_1804C90F4 @ 0x1804C90F4
 * Callers:
 *     sub_1804BFCB8 @ 0x1804BFCB8 (sub_1804BFCB8.c)
 * Callees:
 *     sub_1800968B0 @ 0x1800968B0 (sub_1800968B0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18051ECDC @ 0x18051ECDC (sub_18051ECDC.c)
 */

__int64 __fastcall sub_1804C90F4(__int64 a1)
{
  __int64 v2; // rsi

  sub_1800968B0((_QWORD *)a1);
  v2 = qword_18075FC18;
  *(_QWORD *)a1 = &off_180698BD8;
  *(_DWORD *)(a1 + 60) = 1;
  *(_QWORD *)(a1 + 24) = off_180698C28;
  *(_QWORD *)(a1 + 32) = off_180698C88;
  *(_QWORD *)(a1 + 40) = off_180698CA8;
  *(_QWORD *)(a1 + 48) = off_180698DC0;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  *(_QWORD *)a1 = &off_180698E60;
  *(_QWORD *)(a1 + 24) = off_180698EB0;
  *(_QWORD *)(a1 + 32) = off_180698F10;
  *(_QWORD *)(a1 + 40) = off_180698F30;
  *(_QWORD *)(a1 + 48) = off_180698F58;
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_QWORD *)(a1 + 88) = 0LL;
  *(_QWORD *)(a1 + 96) = 0LL;
  *(_WORD *)(a1 + 105) = 0;
  *(_BYTE *)(a1 + 107) = 0;
  *(_QWORD *)(a1 + 112) = 0LL;
  *(_QWORD *)(a1 + 120) = 0LL;
  *(_DWORD *)(a1 + 128) = 0;
  *(_QWORD *)(a1 + 136) = 0LL;
  *(_QWORD *)(a1 + 144) = 0LL;
  *(_QWORD *)(a1 + 152) = 0LL;
  *(_QWORD *)(a1 + 160) = 0LL;
  *(_QWORD *)(a1 + 168) = 0LL;
  *(_QWORD *)(a1 + 176) = 0LL;
  *(_QWORD *)(a1 + 184) = 0LL;
  *(_QWORD *)(a1 + 192) = 0LL;
  *(_QWORD *)(a1 + 200) = 0LL;
  InitializeSRWLock((PSRWLOCK)(a1 + 224));
  *(_QWORD *)(a1 + 232) = 0LL;
  *(_QWORD *)(a1 + 240) = 0LL;
  *(_QWORD *)(a1 + 248) = 0LL;
  *(_QWORD *)(a1 + 256) = 0LL;
  *(_QWORD *)(a1 + 264) = 0LL;
  InitializeCriticalSectionEx((LPCRITICAL_SECTION)(a1 + 272), 0, 0);
  *(_QWORD *)(a1 + 312) = 0LL;
  *(_DWORD *)(a1 + 320) = 0;
  *(_WORD *)(a1 + 324) = 0;
  *(_QWORD *)(a1 + 208) = 0LL;
  *(_QWORD *)(a1 + 216) = 0LL;
  sub_18051ECDC(a1 + 240, 5LL);
  return a1;
}
