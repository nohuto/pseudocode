/*
 * XREFs of sub_1803A3144 @ 0x1803A3144
 * Callers:
 *     sub_1803A2D60 @ 0x1803A2D60 (sub_1803A2D60.c)
 * Callees:
 *     sub_1803A2BBC @ 0x1803A2BBC (sub_1803A2BBC.c)
 *     sub_18057CD58 @ 0x18057CD58 (sub_18057CD58.c)
 */

_QWORD *__fastcall sub_1803A3144(__int64 a1, _QWORD *a2, const struct tagPOINT *a3)
{
  DirectUI::Element *v3; // rbx
  struct DirectUI::Element *Parent; // rax
  DirectUI::Element *v7; // rdi
  struct DirectUI::Element *TopLevel; // rax
  __int64 v9; // rax
  unsigned __int64 v10; // rdx
  struct tagPOINT v12; // [rsp+40h] [rbp+8h] BYREF
  __int64 v13; // [rsp+48h] [rbp+10h]

  v3 = *(DirectUI::Element **)(a1 + 40);
  Parent = DirectUI::Element::GetParent(v3);
  v12.x = 0;
  v12.y = 0;
  v7 = Parent;
  TopLevel = DirectUI::Element::GetTopLevel(v3);
  DirectUI::Element::MapElementPoint(v7, TopLevel, a3, &v12);
  v9 = sub_18057CD58(v7);
  LODWORD(v13) = sub_1803A2BBC(v12.x, v9, v9);
  HIDWORD(v13) = sub_1803A2BBC(v12.y, HIDWORD(v10), SHIDWORD(v10));
  *a2 = v13;
  return a2;
}
