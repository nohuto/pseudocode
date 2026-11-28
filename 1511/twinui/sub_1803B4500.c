/*
 * XREFs of sub_1803B4500 @ 0x1803B4500
 * Callers:
 *     sub_1803B4550 @ 0x1803B4550 (sub_1803B4550.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 */

void __fastcall sub_1803B4500(__int64 a1)
{
  *(_QWORD *)a1 = &off_18067FB38;
  sub_180008184((__int64 *)(a1 + 288));
  CoTaskMemFree(*(LPVOID *)(a1 + 200));
  sub_180008184((__int64 *)(a1 + 192));
  DirectUI::Element::~Element((DirectUI::Element *)a1);
}
