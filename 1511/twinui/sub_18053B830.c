/*
 * XREFs of sub_18053B830 @ 0x18053B830
 * Callers:
 *     <none>
 * Callees:
 *     sub_18021A0C4 @ 0x18021A0C4 (sub_18021A0C4.c)
 *     sub_18053BE90 @ 0x18053BE90 (sub_18053BE90.c)
 */

char __fastcall sub_18053B830(__int64 a1, __int64 a2, __int64 a3, int a4, int a5, DirectUI::Value *a6)
{
  char result; // al

  result = sub_18021A0C4(a3, a4, (__int64 (__fastcall *)(_QWORD))DirectUI::TouchSlider::IsPressedProp);
  if ( result )
  {
    result = DirectUI::Value::GetBool(a6);
    if ( result )
      return sub_18053BE90(a1);
  }
  return result;
}
