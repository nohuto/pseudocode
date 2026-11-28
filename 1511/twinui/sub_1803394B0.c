/*
 * XREFs of sub_1803394B0 @ 0x1803394B0
 * Callers:
 *     sub_180338E40 @ 0x180338E40 (sub_180338E40.c)
 *     sub_180339310 @ 0x180339310 (sub_180339310.c)
 *     sub_180339370 @ 0x180339370 (sub_180339370.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180339474 @ 0x180339474 (sub_180339474.c)
 *     sub_180339850 @ 0x180339850 (sub_180339850.c)
 */

__int64 __fastcall sub_1803394B0(DirectUI::Element *a1)
{
  __int64 MouseWithin; // r8
  int v3; // ebx
  DirectUI::Element *v4; // rsi
  const unsigned __int16 **v5; // rdi
  DirectUI::Element *v7; // [rsp+20h] [rbp-18h]
  unsigned int v8[4]; // [rsp+28h] [rbp-10h] BYREF
  const unsigned __int16 **v9; // [rsp+40h] [rbp+8h] BYREF
  __int64 v10; // [rsp+48h] [rbp+10h] BYREF

  v10 = 0LL;
  if ( DirectUI::TouchButton::GetPressed(a1) )
    MouseWithin = 2LL;
  else
    MouseWithin = DirectUI::Element::GetMouseWithin(a1);
  v3 = sub_180339850(a1, *((_QWORD *)a1 + 46), MouseWithin, &v9);
  if ( v3 >= 0 )
  {
    v8[0] = 0;
    v7 = a1;
    v4 = sub_180339474(a1);
    DirectUI::Element::StartDefer(a1, v8);
    v5 = v9;
    v3 = DirectUI::Element::SetContentString(v4, *v9);
    if ( v3 >= 0 )
    {
      v3 = DirectUI::RichText::SetFontColorRuns(v4, v5[1]);
      if ( v3 >= 0 )
        v3 = DirectUI::RichText::SetFontSizeRuns(v4, v5[2]);
    }
    if ( v8[0] )
      DirectUI::Element::EndDefer(v7, v8[0]);
  }
  sub_180008184(&v10);
  return (unsigned int)v3;
}
