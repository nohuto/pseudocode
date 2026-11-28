/*
 * XREFs of sub_180333F30 @ 0x180333F30
 * Callers:
 *     <none>
 * Callees:
 *     sub_18021A0C4 @ 0x18021A0C4 (sub_18021A0C4.c)
 *     sub_180334DA4 @ 0x180334DA4 (sub_180334DA4.c)
 *     sub_180334ED8 @ 0x180334ED8 (sub_180334ED8.c)
 */

void __fastcall sub_180333F30(
        DirectUI::Element *a1,
        const struct DirectUI::PropertyInfo *a2,
        int a3,
        struct DirectUI::Value *a4,
        struct DirectUI::Value *a5)
{
  if ( sub_18021A0C4((__int64)a2, a3, (__int64 (__fastcall *)(_QWORD))DirectUI::Element::WidthProp)
    || sub_18021A0C4((__int64)a2, a3, (__int64 (__fastcall *)(_QWORD))DirectUI::Element::HeightProp) )
  {
    sub_180334DA4(a1, 0LL);
    sub_180334ED8(a1);
  }
  DirectUI::Element::OnPropertyChanged(a1, a2, a3, a4, a5);
}
