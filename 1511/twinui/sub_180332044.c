/*
 * XREFs of sub_180332044 @ 0x180332044
 * Callers:
 *     sub_180331014 @ 0x180331014 (sub_180331014.c)
 *     sub_1803326B8 @ 0x1803326B8 (sub_1803326B8.c)
 * Callees:
 *     sub_1801F49F0 @ 0x1801F49F0 (sub_1801F49F0.c)
 *     sub_1802D5824 @ 0x1802D5824 (sub_1802D5824.c)
 *     sub_18032F3A8 @ 0x18032F3A8 (sub_18032F3A8.c)
 */

void __fastcall sub_180332044(DirectUI::Element **a1)
{
  DirectUI::Element *v2; // rax
  __int64 v3; // rdx
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF

  if ( a1[54] )
  {
    v2 = (DirectUI::Element *)sub_18032F3A8((DirectUI::Element *)a1);
    DirectUI::Element::SetLayoutPos(v2, -3);
    DirectUI::Element::SetLayoutPos(a1[54], -1);
    v3 = (__int64)a1[54];
    v4 = 0LL;
    if ( (int)sub_1802D5824(&v4, v3, 6u, 0LL) < 0 )
      DirectUI::Element::SetVisible(a1[54], 1);
    sub_1801F49F0(&v4);
  }
}
