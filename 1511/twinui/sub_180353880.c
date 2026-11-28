/*
 * XREFs of sub_180353880 @ 0x180353880
 * Callers:
 *     sub_180353AE0 @ 0x180353AE0 (sub_180353AE0.c)
 *     sub_18035D45C @ 0x18035D45C (sub_18035D45C.c)
 *     sub_1803BF9D8 @ 0x1803BF9D8 (sub_1803BF9D8.c)
 *     sub_1804DC784 @ 0x1804DC784 (sub_1804DC784.c)
 *     sub_18056ACA0 @ 0x18056ACA0 (sub_18056ACA0.c)
 *     sub_18056BA00 @ 0x18056BA00 (sub_18056BA00.c)
 *     sub_18057DC4C @ 0x18057DC4C (sub_18057DC4C.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180353880(__int64 a1)
{
  __int64 result; // rax

  DirectUI::Element::Element((DirectUI::Element *)a1);
  *(_QWORD *)(a1 + 200) = 0LL;
  *(_QWORD *)a1 = &off_180677D20;
  result = a1;
  *(_DWORD *)(a1 + 192) = -2147024875;
  return result;
}
