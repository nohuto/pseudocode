/*
 * XREFs of sub_18057CDEC @ 0x18057CDEC
 * Callers:
 *     sub_18048AF50 @ 0x18048AF50 (sub_18048AF50.c)
 * Callees:
 *     sub_18057CC4C @ 0x18057CC4C (sub_18057CC4C.c)
 *     sub_18057CF84 @ 0x18057CF84 (sub_18057CF84.c)
 */

char __fastcall sub_18057CDEC(DirectUI::Element *a1, _DWORD *a2)
{
  __int64 v4; // rdx
  char result; // al
  struct tagRECT v6; // [rsp+20h] [rbp-18h] BYREF

  if ( DirectUI::Element::HasBorder(a1) )
  {
    sub_18057CC4C(a1, v4, &v6);
    *a2 += v6.left;
    a2[2] += v6.right;
    a2[1] += v6.top;
    a2[3] += v6.bottom;
  }
  result = DirectUI::Element::HasPadding(a1);
  if ( result )
  {
    sub_18057CF84(a1, 0LL, &v6);
    *a2 += v6.left;
    a2[2] += v6.right;
    a2[1] += v6.top;
    result = v6.bottom;
    a2[3] += v6.bottom;
  }
  return result;
}
