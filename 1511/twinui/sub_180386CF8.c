/*
 * XREFs of sub_180386CF8 @ 0x180386CF8
 * Callers:
 *     sub_1803864B4 @ 0x1803864B4 (sub_1803864B4.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_18038483C @ 0x18038483C (sub_18038483C.c)
 *     sub_180384884 @ 0x180384884 (sub_180384884.c)
 */

__int64 __fastcall sub_180386CF8(__int64 a1, __int64 *a2, __int64 a3)
{
  __int64 v5; // r8
  __int128 v7; // [rsp+20h] [rbp-28h] BYREF
  int v8; // [rsp+30h] [rbp-18h]

  v8 = 100;
  v7 = xmmword_1805F5E20;
  sub_180384884(a2, &v7, a3, (ULONGLONG *)(a1 + 328));
  v8 = 15;
  v7 = xmmword_1805F5DA8;
  sub_1800C57DC(a1 + 240);
  *(_QWORD *)(a1 + 248) = -1LL;
  *(_QWORD *)(a1 + 256) = -1LL;
  sub_18038483C(a2, (__int64)&v7, v5, (LPWSTR *)(a1 + 240));
  return 0LL;
}
