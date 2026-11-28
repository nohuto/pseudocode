/*
 * XREFs of sub_1803B9CB8 @ 0x1803B9CB8
 * Callers:
 *     sub_18039DF04 @ 0x18039DF04 (sub_18039DF04.c)
 *     sub_1803B988C @ 0x1803B988C (sub_1803B988C.c)
 *     sub_1803B9D00 @ 0x1803B9D00 (sub_1803B9D00.c)
 * Callees:
 *     sub_180164B8C @ 0x180164B8C (sub_180164B8C.c)
 */

int __fastcall sub_1803B9CB8(__int64 a1, int a2)
{
  unsigned int v2; // eax
  DirectUI::Element *v3; // r9

  *(_DWORD *)(a1 + 340) = a2;
  v2 = sub_180164B8C(a2, *(_DWORD *)(a1 + 344), (float)HIBYTE(*(_DWORD *)(a1 + 344)) / 255.0);
  return DirectUI::Element::SetForegroundColor(v3, v2);
}
