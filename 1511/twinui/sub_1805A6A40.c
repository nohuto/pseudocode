/*
 * XREFs of sub_1805A6A40 @ 0x1805A6A40
 * Callers:
 *     <none>
 * Callees:
 *     sub_18021A0C4 @ 0x18021A0C4 (sub_18021A0C4.c)
 *     sub_180399FE0 @ 0x180399FE0 (sub_180399FE0.c)
 */

__int64 __fastcall sub_1805A6A40(__int64 a1, __int64 a2, __int64 a3, int a4, DirectUI::Value *a5, DirectUI::Value *a6)
{
  bool Bool; // bl
  struct DirectUI::Event *v8; // rax

  if ( sub_18021A0C4(a3, a4, (__int64 (__fastcall *)(_QWORD))DirectUI::Element::WindowActiveProp) )
  {
    Bool = DirectUI::Value::GetBool(a5);
    if ( DirectUI::Value::GetBool(a6) != Bool && !DirectUI::Value::GetBool(a6) )
    {
      if ( *(_BYTE *)(a1 + 356) )
      {
        v8 = (struct DirectUI::Event *)sub_180399FE0();
        if ( v8 )
        {
          *((_QWORD *)v8 + 1) = off_18075DF80;
          DirectUI::Element::_PostEvent(*(DirectUI::Element **)(a1 + 280), v8, 33784);
        }
      }
    }
  }
  return 0LL;
}
