/*
 * XREFs of sub_18005BF10 @ 0x18005BF10
 * Callers:
 *     sub_18005B950 @ 0x18005B950 (sub_18005B950.c)
 * Callees:
 *     sub_18005BC1C @ 0x18005BC1C (sub_18005BC1C.c)
 */

__int64 __fastcall sub_18005BF10(__int64 a1)
{
  sub_18005BC1C(a1);
  *(_QWORD *)(a1 + 96) = 0LL;
  *(_QWORD *)a1 = off_1805ED820;
  *(_QWORD *)(a1 + 16) = off_1805ED848;
  *(_QWORD *)(a1 + 24) = off_1805ED760;
  *(_QWORD *)(a1 + 64) = off_1805ED8B0;
  *(_QWORD *)(a1 + 72) = off_1805ED8D0;
  *(_QWORD *)(a1 + 88) = &off_1805ED8F0;
  *(_QWORD *)(a1 + 104) = 0LL;
  *(_QWORD *)(a1 + 112) = 0LL;
  *(_QWORD *)(a1 + 120) = 0LL;
  *(_QWORD *)(a1 + 128) = 0LL;
  *(_QWORD *)(a1 + 136) = 0LL;
  *(_QWORD *)(a1 + 144) = 0LL;
  *(_QWORD *)(a1 + 152) = 0LL;
  *(_QWORD *)(a1 + 160) = 0LL;
  *(_QWORD *)(a1 + 168) = 0LL;
  *(_QWORD *)(a1 + 176) = 0LL;
  *(_QWORD *)(a1 + 184) = 0LL;
  *(_QWORD *)(a1 + 192) = 0LL;
  *(_QWORD *)(a1 + 200) = 0LL;
  *(_BYTE *)(a1 + 288) = 0;
  *(_BYTE *)(a1 + 289) = 0;
  *(_BYTE *)(a1 + 290) = 0;
  *(_QWORD *)(a1 + 296) = 0LL;
  *(_QWORD *)(a1 + 304) = 0LL;
  *(_WORD *)(a1 + 312) = 0;
  InitializeCriticalSection((LPCRITICAL_SECTION)(a1 + 208));
  InitializeCriticalSection((LPCRITICAL_SECTION)(a1 + 248));
  return a1;
}
