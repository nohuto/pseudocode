/*
 * XREFs of sub_1803B4484 @ 0x1803B4484
 * Callers:
 *     sub_1803B4620 @ 0x1803B4620 (sub_1803B4620.c)
 * Callees:
 *     sub_1803B477C @ 0x1803B477C (sub_1803B477C.c)
 */

__int64 __fastcall sub_1803B4484(__int64 a1)
{
  __int64 v2; // rdx

  DirectUI::Element::Element((DirectUI::Element *)a1);
  LOBYTE(v2) = 1;
  *(_QWORD *)a1 = &off_18067FB38;
  *(_QWORD *)(a1 + 192) = 0LL;
  *(_QWORD *)(a1 + 200) = 0LL;
  *(_QWORD *)(a1 + 232) = 0LL;
  *(_QWORD *)(a1 + 240) = 0LL;
  *(_QWORD *)(a1 + 248) = 0LL;
  *(_QWORD *)(a1 + 256) = 0LL;
  *(_QWORD *)(a1 + 264) = 0LL;
  *(_QWORD *)(a1 + 272) = 0LL;
  *(_DWORD *)(a1 + 280) = 0;
  *(_QWORD *)(a1 + 288) = 0LL;
  sub_1803B477C(a1, v2);
  return a1;
}
