/*
 * XREFs of sub_1800CCF9C @ 0x1800CCF9C
 * Callers:
 *     sub_1800CC8EC @ 0x1800CC8EC (sub_1800CC8EC.c)
 * Callees:
 *     sub_1800CCBB8 @ 0x1800CCBB8 (sub_1800CCBB8.c)
 *     sub_1800CCF38 @ 0x1800CCF38 (sub_1800CCF38.c)
 *     sub_1800CD060 @ 0x1800CD060 (sub_1800CD060.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall sub_1800CCF9C(__int64 a1)
{
  __int64 v2; // rcx
  __int64 v3; // rcx

  InitializeCriticalSectionEx((LPCRITICAL_SECTION)a1, 0, 0);
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)(a1 + 40) = sub_1800CCF38(v2, 0LL, 0LL);
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_DWORD *)(a1 + 96) = 1065353216;
  sub_1800CCBB8((__int64 *)(a1 + 40), 8LL);
  *(_QWORD *)(a1 + 104) = 0LL;
  *(_QWORD *)(a1 + 112) = 0LL;
  *(_QWORD *)(a1 + 104) = sub_1800CD060(v3, 0LL, 0LL);
  *(_QWORD *)(a1 + 120) = 0LL;
  *(_QWORD *)(a1 + 128) = 0LL;
  *(_QWORD *)(a1 + 136) = 0LL;
  *(_DWORD *)(a1 + 160) = 1065353216;
  sub_1800CCBB8((__int64 *)(a1 + 104), 8LL);
  return a1;
}
