/*
 * XREFs of sub_18057D660 @ 0x18057D660
 * Callers:
 *     sub_1803AC1BC @ 0x1803AC1BC (sub_1803AC1BC.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_18057D660(DirectUI::Element *a1, __int64 a2, int a3, int a4, int a5)
{
  int v5; // edi
  char v9; // al

  v5 = a5;
  DirectUI::Element::IsRTL(a1);
  if ( v9 )
    v5 = a3 - a4 - a5;
  return DirectUI::Element::SetX(a1, v5);
}
