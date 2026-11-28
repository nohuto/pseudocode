/*
 * XREFs of sub_1804B25B8 @ 0x1804B25B8
 * Callers:
 *     sub_1804B2640 @ 0x1804B2640 (sub_1804B2640.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18005810C @ 0x18005810C (sub_18005810C.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1804AB4C0 @ 0x1804AB4C0 (sub_1804AB4C0.c)
 */

void __fastcall sub_1804B25B8(__int64 a1)
{
  *(_QWORD *)a1 = &off_180697418;
  *(_QWORD *)(a1 + 192) = off_1806973E8;
  sub_180008184((__int64 *)(a1 + 272));
  sub_1804AB4C0((volatile signed __int32 **)(a1 + 264));
  sub_1800C57DC(a1 + 240);
  sub_1800C57DC(a1 + 216);
  if ( *(int *)(a1 + 200) >= 0 )
  {
    sub_18005810C(&stru_18075DA50);
    *(_DWORD *)(a1 + 200) = -2147024875;
  }
  DirectUI::Element::~Element((DirectUI::Element *)a1);
}
