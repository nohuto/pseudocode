/*
 * XREFs of sub_1803B8810 @ 0x1803B8810
 * Callers:
 *     sub_1803B8A70 @ 0x1803B8A70 (sub_1803B8A70.c)
 * Callees:
 *     sub_1803B9630 @ 0x1803B9630 (sub_1803B9630.c)
 */

__int64 __fastcall sub_1803B8810(__int64 a1)
{
  __int64 v2; // rdx

  DirectUI::Element::Element((DirectUI::Element *)a1);
  LOBYTE(v2) = 1;
  *(_QWORD *)a1 = &off_18067FF40;
  *(_QWORD *)(a1 + 192) = off_1806800C0;
  *(_QWORD *)(a1 + 200) = off_180680188;
  *(_QWORD *)(a1 + 208) = off_1806801A8;
  *(_QWORD *)(a1 + 216) = off_180680220;
  *(_QWORD *)(a1 + 224) = off_180680238;
  *(_QWORD *)(a1 + 232) = off_18067FF38;
  *(_QWORD *)(a1 + 240) = 0LL;
  *(_QWORD *)(a1 + 248) = 0LL;
  *(_QWORD *)(a1 + 272) = 0LL;
  *(_QWORD *)(a1 + 280) = 0LL;
  *(_QWORD *)(a1 + 288) = 0LL;
  *(_QWORD *)(a1 + 296) = 0LL;
  *(_QWORD *)(a1 + 304) = 0LL;
  *(_QWORD *)(a1 + 336) = 0LL;
  *(_DWORD *)(a1 + 344) = 0;
  *(_QWORD *)(a1 + 352) = a1;
  *(_WORD *)(a1 + 360) = 0;
  *(_QWORD *)(a1 + 368) = 0LL;
  sub_1803B9630(a1, v2);
  return a1;
}
