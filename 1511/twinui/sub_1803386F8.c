/*
 * XREFs of sub_1803386F8 @ 0x1803386F8
 * Callers:
 *     sub_180338B10 @ 0x180338B10 (sub_180338B10.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1803386F8(__int64 a1)
{
  DirectUI::Element::Element((DirectUI::Element *)a1);
  *(_QWORD *)a1 = &off_180676260;
  *(_QWORD *)(a1 + 192) = off_1806763C8;
  *(_QWORD *)(a1 + 200) = 0LL;
  *(_QWORD *)(a1 + 208) = 0LL;
  *(_QWORD *)(a1 + 216) = 0LL;
  *(_QWORD *)(a1 + 224) = 0LL;
  *(_QWORD *)(a1 + 232) = 0LL;
  *(_QWORD *)(a1 + 240) = 0LL;
  *(_DWORD *)(a1 + 248) = 0;
  return a1;
}
