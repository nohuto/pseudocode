/*
 * XREFs of sub_18053E060 @ 0x18053E060
 * Callers:
 *     <none>
 * Callees:
 *     sub_18021A0C4 @ 0x18021A0C4 (sub_18021A0C4.c)
 *     sub_18053E9C0 @ 0x18053E9C0 (sub_18053E9C0.c)
 */

__int64 __fastcall sub_18053E060(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  __int64 result; // rax

  if ( sub_18021A0C4(a3, a4, (__int64 (__fastcall *)(_QWORD))DirectUI::TouchButton::PressedProp) )
    return sub_18053E9C0(a1, a2, 4LL);
  result = sub_18021A0C4(a3, a4, (__int64 (__fastcall *)(_QWORD))DirectUI::Element::MouseWithinProp);
  if ( (_BYTE)result )
    return sub_18053E9C0(a1, a2, 4LL);
  return result;
}
