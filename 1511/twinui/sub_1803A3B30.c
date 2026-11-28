/*
 * XREFs of sub_1803A3B30 @ 0x1803A3B30
 * Callers:
 *     sub_1803A41E0 @ 0x1803A41E0 (sub_1803A41E0.c)
 *     sub_1803A4260 @ 0x1803A4260 (sub_1803A4260.c)
 *     sub_1803B1410 @ 0x1803B1410 (sub_1803B1410.c)
 * Callees:
 *     sub_1803A44A8 @ 0x1803A44A8 (sub_1803A44A8.c)
 */

__int64 __fastcall sub_1803A3B30(__int64 a1)
{
  __int64 v2; // rdx

  DirectUI::Element::Element((DirectUI::Element *)a1);
  LOBYTE(v2) = 1;
  *(_QWORD *)a1 = &off_18067E8E8;
  *(_QWORD *)(a1 + 192) = 0LL;
  *(_QWORD *)(a1 + 200) = 0LL;
  *(_QWORD *)(a1 + 216) = 0LL;
  *(_BYTE *)(a1 + 224) = 0;
  *(_QWORD *)(a1 + 228) = 0LL;
  *(_QWORD *)(a1 + 236) = 0LL;
  *(_DWORD *)(a1 + 244) = 0;
  *(_DWORD *)(a1 + 400) = -3;
  *(_QWORD *)(a1 + 408) = 0LL;
  *(_QWORD *)(a1 + 416) = 0LL;
  *(_QWORD *)(a1 + 424) = 0LL;
  *(_QWORD *)(a1 + 432) = 0LL;
  *(_QWORD *)(a1 + 440) = 0LL;
  *(_QWORD *)(a1 + 448) = 0LL;
  *(_QWORD *)(a1 + 464) = 0LL;
  *(_QWORD *)(a1 + 472) = 0LL;
  *(_BYTE *)(a1 + 484) = 0;
  sub_1803A44A8(a1, v2);
  return a1;
}
