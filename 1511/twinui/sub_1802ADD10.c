/*
 * XREFs of sub_1802ADD10 @ 0x1802ADD10
 * Callers:
 *     <none>
 * Callees:
 *     sub_18021A0C4 @ 0x18021A0C4 (sub_18021A0C4.c)
 *     sub_1802ADF24 @ 0x1802ADF24 (sub_1802ADF24.c)
 */

__int64 __fastcall sub_1802ADD10(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  __int64 result; // rax

  if ( sub_18021A0C4(a3, a4, (__int64 (__fastcall *)(_QWORD))DirectUI::TouchButton::PressedProp) )
    return sub_1802ADF24(a1 - 16, a2);
  result = sub_18021A0C4(a3, a4, (__int64 (__fastcall *)(_QWORD))DirectUI::Element::MouseWithinProp);
  if ( (_BYTE)result )
    return sub_1802ADF24(a1 - 16, a2);
  return result;
}
