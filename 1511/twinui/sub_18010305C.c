/*
 * XREFs of sub_18010305C @ 0x18010305C
 * Callers:
 *     sub_180101BFC @ 0x180101BFC (sub_180101BFC.c)
 * Callees:
 *     sub_1800CCED4 @ 0x1800CCED4 (sub_1800CCED4.c)
 *     sub_18010227C @ 0x18010227C (sub_18010227C.c)
 *     sub_180102358 @ 0x180102358 (sub_180102358.c)
 */

// Hidden C++ exception states: #wind=14
__int64 __fastcall sub_18010305C(__int64 a1)
{
  __int64 v2; // rcx

  sub_18010227C((_QWORD *)a1);
  *(_QWORD *)a1 = off_18060A138;
  *(_QWORD *)(a1 + 8) = off_18060A110;
  *(_QWORD *)(a1 + 40) = off_18060A168;
  *(_QWORD *)(a1 + 48) = off_18060A088;
  *(_QWORD *)(a1 + 88) = off_18060A068;
  *(_QWORD *)(a1 + 96) = off_18060A1D0;
  *(_QWORD *)(a1 + 104) = &off_18060A240;
  *(_QWORD *)(a1 + 112) = &off_18060A260;
  *(_QWORD *)(a1 + 120) = &off_18060A290;
  *(_QWORD *)(a1 + 128) = off_180609F40;
  *(_QWORD *)(a1 + 168) = 0LL;
  *(_QWORD *)(a1 + 184) = 0LL;
  *(_QWORD *)(a1 + 192) = 0LL;
  *(_QWORD *)(a1 + 200) = 0LL;
  *(_QWORD *)(a1 + 208) = 0LL;
  *(_QWORD *)(a1 + 216) = 0LL;
  InitializeCriticalSectionEx((LPCRITICAL_SECTION)(a1 + 224), 0, 0);
  *(_QWORD *)(a1 + 272) = 0LL;
  *(_QWORD *)(a1 + 280) = 0LL;
  *(_QWORD *)(a1 + 272) = sub_1800CCED4(v2, 0LL, 0LL);
  *(_QWORD *)(a1 + 288) = 0LL;
  *(_QWORD *)(a1 + 296) = 0LL;
  *(_QWORD *)(a1 + 304) = 0LL;
  *(_DWORD *)(a1 + 328) = 1065353216;
  sub_180102358((__int64 *)(a1 + 272), 8LL);
  *(_QWORD *)(a1 + 336) = 0LL;
  *(_QWORD *)(a1 + 176) = 0LL;
  return a1;
}
