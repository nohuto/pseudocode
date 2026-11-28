/*
 * XREFs of sub_1803320C4 @ 0x1803320C4
 * Callers:
 *     sub_180331014 @ 0x180331014 (sub_180331014.c)
 *     sub_1803328A8 @ 0x1803328A8 (sub_1803328A8.c)
 * Callees:
 *     sub_1801F49F0 @ 0x1801F49F0 (sub_1801F49F0.c)
 *     sub_1802D5824 @ 0x1802D5824 (sub_1802D5824.c)
 *     sub_18032F3A8 @ 0x18032F3A8 (sub_18032F3A8.c)
 */

__int64 __fastcall sub_1803320C4(DirectUI::Element *a1)
{
  DirectUI::Element *v2; // rcx
  DirectUI::Element *v3; // rax
  __int64 v4; // rax
  DirectUI::Element *v5; // rax
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  v2 = (DirectUI::Element *)*((_QWORD *)a1 + 54);
  if ( v2 )
    DirectUI::Element::SetLayoutPos(v2, -3);
  v3 = (DirectUI::Element *)sub_18032F3A8(a1);
  DirectUI::Element::SetLayoutPos(v3, -1);
  v7 = 0LL;
  v4 = sub_18032F3A8(a1);
  if ( (int)sub_1802D5824(&v7, v4, 6u, 0LL) < 0 )
  {
    v5 = (DirectUI::Element *)sub_18032F3A8(a1);
    DirectUI::Element::SetVisible(v5, 1);
  }
  return sub_1801F49F0(&v7);
}
