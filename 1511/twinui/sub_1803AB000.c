/*
 * XREFs of sub_1803AB000 @ 0x1803AB000
 * Callers:
 *     sub_1803AB210 @ 0x1803AB210 (sub_1803AB210.c)
 * Callees:
 *     sub_1803AB34C @ 0x1803AB34C (sub_1803AB34C.c)
 *     sub_1803B4810 @ 0x1803B4810 (sub_1803B4810.c)
 */

__int64 __fastcall sub_1803AB000(__int64 a1)
{
  __int64 v2; // rdx
  __int64 v3; // rdx

  DirectUI::Element::Element((DirectUI::Element *)a1);
  *(_QWORD *)a1 = &off_18067EC28;
  *(_QWORD *)(a1 + 192) = 0LL;
  *(_QWORD *)(a1 + 200) = 0LL;
  LOBYTE(v2) = 1;
  *(_QWORD *)(a1 + 208) = 0LL;
  *(_QWORD *)(a1 + 216) = 0LL;
  *(_QWORD *)(a1 + 224) = 0LL;
  *(_QWORD *)(a1 + 232) = 0LL;
  *(_QWORD *)(a1 + 240) = 0LL;
  *(_DWORD *)(a1 + 248) = 0;
  *(_QWORD *)(a1 + 288) = 0LL;
  *(_QWORD *)(a1 + 280) = off_180612C68;
  *(_QWORD *)(a1 + 304) = 0LL;
  *(_QWORD *)(a1 + 296) = off_180612C68;
  *(_QWORD *)(a1 + 312) = 0LL;
  sub_1803B4810(a1 + 312, v2);
  *(_QWORD *)(a1 + 320) = 0LL;
  LOBYTE(v3) = 1;
  *(_DWORD *)(a1 + 328) = 0;
  *(_QWORD *)(a1 + 336) = 0LL;
  *(_QWORD *)(a1 + 344) = 0LL;
  *(_QWORD *)(a1 + 352) = 0LL;
  *(_DWORD *)(a1 + 360) = 0;
  *(_BYTE *)(a1 + 364) = 0;
  sub_1803AB34C(a1, v3);
  return a1;
}
