/*
 * XREFs of sub_18033A460 @ 0x18033A460
 * Callers:
 *     sub_180319C00 @ 0x180319C00 (sub_180319C00.c)
 *     sub_180339D40 @ 0x180339D40 (sub_180339D40.c)
 * Callees:
 *     sub_180339474 @ 0x180339474 (sub_180339474.c)
 */

__int64 __fastcall sub_18033A460(__int64 a1)
{
  int MouseWithin; // edx
  __int64 v3; // rax
  const unsigned __int16 **v4; // rcx
  const unsigned __int16 **v5; // rax
  int v6; // ebx
  const unsigned __int16 **v7; // rdi
  int v8; // edx
  DirectUI::Element *v9; // rbp
  unsigned int v11[4]; // [rsp+28h] [rbp-10h] BYREF

  if ( DirectUI::TouchButton::GetPressed((DirectUI::TouchButton *)a1) )
    MouseWithin = 2;
  else
    MouseWithin = DirectUI::Element::GetMouseWithin((DirectUI::Element *)a1);
  v3 = *(_QWORD *)(a1 + 360) - 0x40D29F40E6E431FELL;
  if ( *(_QWORD *)(a1 + 360) == 0x40D29F40E6E431FELL )
    v3 = *(_QWORD *)(a1 + 368) - 0x3FF51040D40BE484LL;
  if ( v3 )
  {
    v4 = (const unsigned __int16 **)&off_1806BA5E0;
    v5 = (const unsigned __int16 **)&off_1806BA590;
  }
  else
  {
    v4 = (const unsigned __int16 **)&off_1806BA680;
    v5 = (const unsigned __int16 **)&off_1806BA630;
  }
  if ( !*(_BYTE *)(a1 + 379) )
    v4 = v5;
  v6 = 0;
  v7 = 0LL;
  if ( !MouseWithin )
  {
    v7 = v4;
LABEL_18:
    if ( v6 < 0 )
      return (unsigned int)v6;
    goto LABEL_19;
  }
  v8 = MouseWithin - 1;
  if ( v8 )
  {
    if ( v8 != 1 )
    {
      v6 = -2147418113;
      goto LABEL_18;
    }
    v7 = v4 + 6;
  }
  else
  {
    v7 = v4 + 3;
  }
LABEL_19:
  v11[0] = 0;
  v9 = sub_180339474((DirectUI::Element *)a1);
  DirectUI::Element::StartDefer((DirectUI::Element *)a1, v11);
  v6 = DirectUI::Element::SetContentString(v9, *v7);
  if ( v6 >= 0 )
  {
    v6 = DirectUI::RichText::SetFontColorRuns(v9, v7[1]);
    if ( v6 >= 0 )
      v6 = DirectUI::RichText::SetFontSizeRuns(v9, v7[2]);
  }
  if ( v11[0] )
    DirectUI::Element::EndDefer((DirectUI::Element *)a1, v11[0]);
  return (unsigned int)v6;
}
