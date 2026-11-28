/*
 * XREFs of sub_18048ACF0 @ 0x18048ACF0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801489A4 @ 0x1801489A4 (sub_1801489A4.c)
 *     sub_180468D30 @ 0x180468D30 (sub_180468D30.c)
 *     sub_180468D98 @ 0x180468D98 (sub_180468D98.c)
 *     sub_1804695BC @ 0x1804695BC (sub_1804695BC.c)
 *     sub_18046D264 @ 0x18046D264 (sub_18046D264.c)
 */

int __fastcall sub_18048ACF0(unsigned __int16 *a1, DirectUI::Element *a2)
{
  DirectUI::Element *v4; // rbx
  int result; // eax
  DirectUI::Element *Root; // rax
  DirectUI::Element *v7; // rbx
  __int64 v8; // rdi
  struct DirectUI::Element *Descendent; // rax
  __int64 v10; // rax
  struct DirectUI::Element *v11; // rax
  struct DirectUI::Element *v12; // rax

  v4 = (DirectUI::Element *)sub_180468D98((__int64)a2);
  sub_1801489A4((__int64)(a1 + 12));
  result = sub_18046D264((__int64)(a1 + 12), v4);
  if ( result >= 0 )
  {
    Root = DirectUI::Element::GetRoot(a2);
    v7 = Root;
    if ( Root )
    {
      if ( a1 )
        v8 = (__int64)(a1 + 8);
      else
        v8 = 0LL;
      Descendent = DirectUI::Element::FindDescendent(Root, a1[68]);
      v10 = sub_180468D30((__int64)Descendent);
      result = sub_1804695BC((__int64)(a1 + 20), v10, v8);
      if ( result >= 0 )
      {
        v11 = DirectUI::Element::FindDescendent(v7, a1[69]);
        result = sub_1804695BC((__int64)(a1 + 36), (__int64)v11, (__int64)(a1 + 8));
        if ( result >= 0 )
        {
          v12 = DirectUI::Element::FindDescendent(v7, a1[70]);
          return sub_1804695BC((__int64)(a1 + 52), (__int64)v12, (__int64)(a1 + 8));
        }
      }
    }
    else
    {
      return -2147467259;
    }
  }
  return result;
}
