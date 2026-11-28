/*
 * XREFs of sub_18057D3C0 @ 0x18057D3C0
 * Callers:
 *     sub_180332464 @ 0x180332464 (sub_180332464.c)
 * Callees:
 *     sub_18057D780 @ 0x18057D780 (sub_18057D780.c)
 */

int __fastcall sub_18057D3C0(DirectUI::Element *a1, int a2, __int128 *a3)
{
  __int128 v5; // [rsp+30h] [rbp-18h] BYREF

  v5 = *a3;
  sub_18057D780((_DWORD)a1, a2, (unsigned int)&v5, 0, (__int64)&v5);
  return DirectUI::Element::SetBorderThickness(a1, v5, DWORD1(v5), DWORD2(v5), HIDWORD(v5));
}
