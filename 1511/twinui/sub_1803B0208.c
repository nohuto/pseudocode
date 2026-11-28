/*
 * XREFs of sub_1803B0208 @ 0x1803B0208
 * Callers:
 *     sub_1803B0B88 @ 0x1803B0B88 (sub_1803B0B88.c)
 * Callees:
 *     sub_18004C034 @ 0x18004C034 (sub_18004C034.c)
 *     sub_18039F7F4 @ 0x18039F7F4 (sub_18039F7F4.c)
 *     GsDriverEntry_0 @ 0x1804719EC (GsDriverEntry_0.c)
 *     sub_18057D5F4 @ 0x18057D5F4 (sub_18057D5F4.c)
 */

__int64 __fastcall sub_1803B0208(DirectUI::Element **a1)
{
  struct DirectUI::Element *v2; // rbx
  unsigned int v3; // eax
  __int64 v4; // r8
  struct DirectUI::Element *v5; // rbx
  struct DirectUI::Element *v6; // rbx
  DirectUI::Element *Parent; // rax
  __int64 v8; // rsi
  unsigned int Height; // ebx
  unsigned int Width; // eax
  struct DirectUI::Element *v12; // [rsp+48h] [rbp+10h] BYREF

  if ( qword_18075D858 )
  {
    if ( DirectUI::Element::GetParent((DirectUI::Element *)qword_18075D858) )
    {
      v5 = a1[69];
      if ( DirectUI::Element::GetParent((DirectUI::Element *)qword_18075D858) != v5 )
      {
        v6 = (struct DirectUI::Element *)qword_18075D858;
        Parent = DirectUI::Element::GetParent((DirectUI::Element *)qword_18075D858);
        DirectUI::Element::Remove(Parent, v6);
        DirectUI::Element::Insert(a1[69], (struct DirectUI::Element *)qword_18075D858, 0);
      }
    }
  }
  else
  {
    v12 = 0LL;
    v2 = a1[69];
    v3 = sub_18004C034(0LL, 0);
    if ( sub_18039F7F4(v3, L"HoverFocusVisual", v4, v2, 0LL, &v12) >= 0 && v12 )
    {
      GsDriverEntry_0(&off_18075D850, v12);
      DirectUI::Element::Add(a1[69], (struct DirectUI::Element *)qword_18075D858);
    }
  }
  v8 = qword_18075D858;
  if ( qword_18075D858 )
  {
    Height = DirectUI::Element::GetHeight((DirectUI::Element *)a1);
    Width = DirectUI::Element::GetWidth((DirectUI::Element *)a1);
    sub_18057D5F4(v8, Width, Height);
  }
  return sub_1803B1218(a1);
}
