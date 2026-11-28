/*
 * XREFs of sub_1803A2C90 @ 0x1803A2C90
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801F49F0 @ 0x1801F49F0 (sub_1801F49F0.c)
 *     sub_1802C9950 @ 0x1802C9950 (sub_1802C9950.c)
 *     sub_180340640 @ 0x180340640 (sub_180340640.c)
 *     sub_1803A32A4 @ 0x1803A32A4 (sub_1803A32A4.c)
 *     sub_18057CF28 @ 0x18057CF28 (sub_18057CF28.c)
 */

__int64 __fastcall sub_1803A2C90(__int64 a1, __int64 *a2, char a3)
{
  DirectUI::Element *v3; // rsi
  struct DirectUI::Element *Parent; // rax
  __int64 v8; // rcx
  DirectUI::Element *v9; // rdi
  __int64 v10; // rax
  unsigned int Index; // ebx
  unsigned int v12; // eax
  __int64 v14; // [rsp+50h] [rbp+8h] BYREF

  v3 = *(DirectUI::Element **)(a1 + 40);
  Parent = DirectUI::Element::GetParent(v3);
  v8 = *(_QWORD *)(a1 + 144);
  v14 = 0LL;
  v9 = Parent;
  v10 = sub_18057CF28(v8, 1LL);
  sub_180340640(&v14, (__int64)v3, v10);
  Index = DirectUI::Element::GetIndex(*(DirectUI::Element **)(a1 + 144));
  v12 = DirectUI::Element::GetIndex(v3);
  DirectUI::Element::ShiftChild(v9, v12, Index);
  sub_1803A32A4(a1, v3);
  DirectUI::Element::RemoveLocalValue(v3, DirectUI::Element::BackgroundProp);
  sub_1802C9950((__int64 *)a1, a2, a3);
  return sub_1801F49F0(&v14);
}
