/*
 * XREFs of sub_1803B9AF0 @ 0x1803B9AF0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18021A0C4 @ 0x18021A0C4 (sub_18021A0C4.c)
 */

int __fastcall sub_1803B9AF0(
        DirectUI::RichText *a1,
        const struct DirectUI::PropertyInfo *a2,
        int a3,
        struct DirectUI::Value *a4,
        struct DirectUI::Value *a5)
{
  int result; // eax

  DirectUI::RichText::OnPropertyChanged(a1, a2, a3, a4, a5);
  result = sub_18021A0C4((__int64)a2, a3, (__int64 (__fastcall *)(_QWORD))DirectUI::Element::FontProp);
  if ( (_BYTE)result )
  {
    result = abs32(DirectUI::Element::GetFontSize(a1));
    if ( result < 12 )
      return DirectUI::Element::SetFontSize(a1, -12);
  }
  return result;
}
