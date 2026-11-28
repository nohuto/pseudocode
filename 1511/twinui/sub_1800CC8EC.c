/*
 * XREFs of sub_1800CC8EC @ 0x1800CC8EC
 * Callers:
 *     sub_1800CAC7C @ 0x1800CAC7C (sub_1800CAC7C.c)
 * Callees:
 *     sub_1800CCBB8 @ 0x1800CCBB8 (sub_1800CCBB8.c)
 *     sub_1800CCED4 @ 0x1800CCED4 (sub_1800CCED4.c)
 *     sub_1800CCF38 @ 0x1800CCF38 (sub_1800CCF38.c)
 *     sub_1800CCF9C @ 0x1800CCF9C (sub_1800CCF9C.c)
 *     sub_1800CD0C4 @ 0x1800CD0C4 (sub_1800CD0C4.c)
 */

// Hidden C++ exception states: #wind=14
__int64 __fastcall sub_1800CC8EC(__int64 a1)
{
  __int64 v2; // rcx
  __int64 v3; // rcx

  sub_1800CD0C4(a1);
  *(_QWORD *)a1 = off_1805F2EE0;
  *(_QWORD *)(a1 + 32) = off_1805F2E78;
  *(_QWORD *)(a1 + 40) = off_1805F2E58;
  *(_QWORD *)(a1 + 80) = off_1805F2E20;
  *(_QWORD *)(a1 + 88) = off_1805F2DD8;
  InitializeCriticalSectionEx((LPCRITICAL_SECTION)(a1 + 120), 0, 0);
  *(_QWORD *)(a1 + 160) = 0LL;
  *(_QWORD *)(a1 + 168) = 0LL;
  sub_1800CCF9C(a1 + 184);
  *(_QWORD *)(a1 + 352) = 0LL;
  *(_QWORD *)(a1 + 360) = 0LL;
  *(_QWORD *)(a1 + 352) = sub_1800CCED4(v2, 0LL, 0LL);
  *(_QWORD *)(a1 + 368) = 0LL;
  *(_QWORD *)(a1 + 376) = 0LL;
  *(_QWORD *)(a1 + 384) = 0LL;
  *(_DWORD *)(a1 + 408) = 1065353216;
  sub_1800CCBB8(a1 + 352, 8LL);
  *(_QWORD *)(a1 + 416) = 0LL;
  *(_QWORD *)(a1 + 424) = 0LL;
  *(_QWORD *)(a1 + 416) = sub_1800CCF38(v3, 0LL, 0LL);
  *(_QWORD *)(a1 + 176) = 0LL;
  return a1;
}
