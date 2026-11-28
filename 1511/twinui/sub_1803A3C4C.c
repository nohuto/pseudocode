/*
 * XREFs of sub_1803A3C4C @ 0x1803A3C4C
 * Callers:
 *     sub_1803A3CE0 @ 0x1803A3CE0 (sub_1803A3CE0.c)
 *     sub_1803B14F0 @ 0x1803B14F0 (sub_1803B14F0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1803C1424 @ 0x1803C1424 (sub_1803C1424.c)
 */

void __fastcall sub_1803A3C4C(__int64 a1)
{
  *(_QWORD *)a1 = &off_18067E8E8;
  sub_1803C1424(a1 + 484);
  sub_180008184((__int64 *)(a1 + 448));
  sub_180008184((__int64 *)(a1 + 440));
  sub_180008184((__int64 *)(a1 + 432));
  CoTaskMemFree(*(LPVOID *)(a1 + 424));
  CoTaskMemFree(*(LPVOID *)(a1 + 416));
  CoTaskMemFree(*(LPVOID *)(a1 + 408));
  sub_180008184((__int64 *)(a1 + 216));
  DirectUI::Element::~Element((DirectUI::Element *)a1);
}
