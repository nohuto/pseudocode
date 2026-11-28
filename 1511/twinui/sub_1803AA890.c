/*
 * XREFs of sub_1803AA890 @ 0x1803AA890
 * Callers:
 *     <none>
 * Callees:
 *     sub_18021A0C4 @ 0x18021A0C4 (sub_18021A0C4.c)
 *     sub_1803AAA98 @ 0x1803AAA98 (sub_1803AAA98.c)
 */

__int64 __fastcall sub_1803AA890(__int64 a1, __int64 a2, __int64 a3, int a4, DirectUI::Value *a5, DirectUI::Value *a6)
{
  bool Bool; // bl
  __int64 (__fastcall ***v8)(); // rdi
  __int64 (__fastcall ***v9)(); // rbx
  DirectUI::Element *v10; // rbx
  bool v11; // al
  DirectUI::Element *v12; // rbx
  bool v13; // al

  if ( sub_18021A0C4(a3, a4, (__int64 (__fastcall *)(_QWORD))DirectUI::Element::SelectedProp)
    && (*(_BYTE *)(a1 + 84) || !DirectUI::Value::GetBool(a6)) )
  {
    sub_1803AAA98(a1);
    Bool = DirectUI::Value::GetBool(a5);
    if ( DirectUI::Value::GetBool(a6) != Bool )
    {
      v8 = &off_18075D840;
      v9 = &off_18075D840;
      if ( *(_QWORD *)(a1 + 64) )
        v9 = *(__int64 (__fastcall ****)())(a1 + 64);
      v10 = (DirectUI::Element *)v9[1];
      v11 = DirectUI::Value::GetBool(a6);
      DirectUI::Element::SetVisible(v10, v11);
      if ( *(_QWORD *)(a1 + 56) )
        v8 = *(__int64 (__fastcall ****)())(a1 + 56);
      v12 = (DirectUI::Element *)v8[1];
      v13 = DirectUI::Value::GetBool(a6);
      DirectUI::Element::SetVisible(v12, v13);
    }
  }
  return 0LL;
}
