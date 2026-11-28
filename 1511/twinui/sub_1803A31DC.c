/*
 * XREFs of sub_1803A31DC @ 0x1803A31DC
 * Callers:
 *     sub_1803A2F00 @ 0x1803A2F00 (sub_1803A2F00.c)
 * Callees:
 *     sub_1801F49F0 @ 0x1801F49F0 (sub_1801F49F0.c)
 *     sub_1802CA290 @ 0x1802CA290 (sub_1802CA290.c)
 *     sub_1803A2F80 @ 0x1803A2F80 (sub_1803A2F80.c)
 *     sub_18057CB2C @ 0x18057CB2C (sub_18057CB2C.c)
 */

DirectUI::Element *__fastcall sub_1803A31DC(__int64 a1, unsigned int a2)
{
  DirectUI::Element *v2; // rdi
  struct DirectUI::Element *Parent; // rbp
  DirectUI::Element *result; // rax
  unsigned int Index; // eax
  _BYTE v8[8]; // [rsp+30h] [rbp-58h] BYREF
  void *v9; // [rsp+38h] [rbp-50h]
  __int64 v10; // [rsp+50h] [rbp-38h]
  char v11; // [rsp+60h] [rbp-28h]
  DirectUI::Element *v12; // [rsp+68h] [rbp-20h]
  int v13; // [rsp+70h] [rbp-18h]
  __int64 v14; // [rsp+90h] [rbp+8h] BYREF

  v2 = *(DirectUI::Element **)(a1 + 40);
  Parent = DirectUI::Element::GetParent(v2);
  result = (DirectUI::Element *)sub_18057CB2C(Parent, v2, v2, a2);
  if ( result )
  {
    v14 = 0LL;
    Index = DirectUI::Element::GetIndex(result);
    sub_1803A2F80(&v14, (__int64)v2, (__int64)Parent, Index);
    v9 = off_18075D5C0;
    v12 = v2;
    v13 = 5;
    v10 = 0LL;
    v11 = 0;
    sub_1802CA290(a1, (__int64)v8);
    return (DirectUI::Element *)sub_1801F49F0(&v14);
  }
  return result;
}
