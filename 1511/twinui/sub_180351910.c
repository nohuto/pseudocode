/*
 * XREFs of sub_180351910 @ 0x180351910
 * Callers:
 *     <none>
 * Callees:
 *     sub_1802C9E80 @ 0x1802C9E80 (sub_1802C9E80.c)
 */

ULONGLONG __fastcall sub_180351910(__int64 *a1, struct tagPOINT *a2, char a3)
{
  DirectUI::Element *v3; // rdi
  struct DirectUI::Element *Root; // rbx
  DirectUI::Element *Parent; // rax
  int v9; // edx
  struct tagPOINT v11; // [rsp+40h] [rbp+8h] BYREF
  __int64 v12; // [rsp+58h] [rbp+20h]

  v3 = (DirectUI::Element *)a1[5];
  v11.x = 0;
  v11.y = 0;
  Root = DirectUI::Element::GetRoot(v3);
  Parent = DirectUI::Element::GetParent(v3);
  DirectUI::Element::MapElementPoint(Parent, Root, a2, &v11);
  v9 = v11.x - a1[16];
  v12 = a1[16];
  DirectUI::Element::SetX(v3, v9);
  DirectUI::Element::SetY(v3, v11.y - HIDWORD(v12));
  return sub_1802C9E80(a1, (__int64 *)a2, a3);
}
