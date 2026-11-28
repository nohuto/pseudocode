/*
 * XREFs of sub_18039C290 @ 0x18039C290
 * Callers:
 *     <none>
 * Callees:
 *     sub_18021A0C4 @ 0x18021A0C4 (sub_18021A0C4.c)
 *     sub_1803A1620 @ 0x1803A1620 (sub_1803A1620.c)
 */

void __fastcall sub_18039C290(DirectUI::Element *a1, __int64 a2, int a3, int a4, __int64 a5)
{
  _BYTE v8[8]; // [rsp+30h] [rbp-38h] BYREF
  __int64 v9; // [rsp+38h] [rbp-30h] BYREF
  __int64 v10; // [rsp+40h] [rbp-28h]
  __int64 v11; // [rsp+48h] [rbp-20h]
  __int64 v12; // [rsp+50h] [rbp-18h]

  sub_1803A1620((_DWORD)a1, a2, a3, a4, a5);
  if ( sub_18021A0C4(a2, a3, (__int64 (__fastcall *)(_QWORD))DirectUI::Element::KeyWithinProp)
    || sub_18021A0C4(a2, a3, (__int64 (__fastcall *)(_QWORD))DirectUI::Element::MouseWithinProp) )
  {
    v10 = 0LL;
    v9 = 0LL;
    v11 = 0LL;
    v12 = 0LL;
    v10 = *(_QWORD *)DirectUI::TouchScrollViewer::UpdateView(v8);
    DirectUI::Element::FireEvent(a1, (struct DirectUI::Event *)&v9, 1, 0);
  }
}
