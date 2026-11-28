/*
 * XREFs of sub_1805D5B34 @ 0x1805D5B34
 * Callers:
 *     sub_1805D5058 @ 0x1805D5058 (sub_1805D5058.c)
 * Callees:
 *     sub_1801F49F0 @ 0x1801F49F0 (sub_1801F49F0.c)
 *     sub_1805D589C @ 0x1805D589C (sub_1805D589C.c)
 */

__int64 __fastcall sub_1805D5B34(__int64 *a1, DirectUI::Element *a2, unsigned int a3, char a4)
{
  int v7; // ebx
  _QWORD v9[3]; // [rsp+30h] [rbp-18h] BYREF

  if ( a4 )
  {
    v9[0] = 0LL;
    v7 = sub_1805D589C(v9, (__int64)a2, *a1, a3);
    sub_1801F49F0(v9);
  }
  else
  {
    v7 = DirectUI::Element::SetLayoutPos(a2, 1);
    if ( v7 >= 0 )
      return (unsigned int)DirectUI::Element::Insert((DirectUI::Element *)*a1, a2, a3);
  }
  return (unsigned int)v7;
}
