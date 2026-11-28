/*
 * XREFs of sub_18051FF44 @ 0x18051FF44
 * Callers:
 *     sub_180520350 @ 0x180520350 (sub_180520350.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18051FF44(__int64 a1)
{
  DirectUI::Element::Element((DirectUI::Element *)a1);
  *(_WORD *)(a1 + 208) = 256;
  *(_QWORD *)a1 = &off_18069DD68;
  *(_QWORD *)(a1 + 200) = 0LL;
  *(_BYTE *)(a1 + 210) = 0;
  *(_QWORD *)(a1 + 212) = 100LL;
  *(_QWORD *)(a1 + 224) = 0LL;
  *(_QWORD *)(a1 + 232) = 0LL;
  *(_QWORD *)(a1 + 240) = 0LL;
  *(_QWORD *)(a1 + 248) = 0LL;
  *(_QWORD *)(a1 + 256) = 0LL;
  *(_QWORD *)(a1 + 264) = 0LL;
  *(_QWORD *)(a1 + 272) = 0LL;
  *(_QWORD *)(a1 + 280) = 0LL;
  *(_QWORD *)(a1 + 192) = 0LL;
  *(_DWORD *)(a1 + 212) = GetScaleFactorForDevice(1LL);
  return a1;
}
