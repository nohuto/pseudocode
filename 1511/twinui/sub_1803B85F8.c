/*
 * XREFs of sub_1803B85F8 @ 0x1803B85F8
 * Callers:
 *     sub_1803B65BC @ 0x1803B65BC (sub_1803B65BC.c)
 * Callees:
 *     sub_1802AD79C @ 0x1802AD79C (sub_1802AD79C.c)
 *     sub_1803B7120 @ 0x1803B7120 (sub_1803B7120.c)
 */

__int64 __fastcall sub_1803B85F8(DirectUI::Element *a1)
{
  int v2; // ebx
  unsigned __int16 v3; // ax
  struct DirectUI::Element *Descendent; // rax
  DirectUI::RichText *v5; // rax
  __int64 v6; // rsi
  unsigned __int16 v7; // ax
  DirectUI::Element *v8; // rbx
  unsigned __int16 v9; // ax
  struct DirectUI::Element *v10; // rax
  DirectUI::Element *v11; // rdi
  int v12; // esi
  int v13; // eax
  int v14; // eax

  v2 = 0;
  v3 = StrToID(L"1");
  Descendent = DirectUI::Element::FindDescendent(a1, v3);
  v5 = (DirectUI::RichText *)sub_1802AD79C((__int64)Descendent);
  v6 = (__int64)v5;
  if ( !v5 )
    return (unsigned int)-2147024809;
  if ( (int)DirectUI::RichText::GetLineCount(v5) >= 2 )
    return (unsigned int)v2;
  v7 = StrToID(L"2");
  v8 = DirectUI::Element::FindDescendent(a1, v7);
  v9 = StrToID(L"3");
  v10 = DirectUI::Element::FindDescendent(a1, v9);
  v11 = v10;
  if ( !v8 || !v10 )
    return (unsigned int)-2147024809;
  v12 = -(int)sub_1803B7120(v6);
  v13 = DirectUI::Element::GetY(v8);
  v2 = DirectUI::Element::SetY(v8, v12 + v13);
  if ( v2 >= 0 )
  {
    v14 = DirectUI::Element::GetY(v11);
    return (unsigned int)DirectUI::Element::SetY(v11, v12 + v14);
  }
  return (unsigned int)v2;
}
