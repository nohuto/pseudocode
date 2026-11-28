/*
 * XREFs of sub_1802B8BD0 @ 0x1802B8BD0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18021A0C4 @ 0x18021A0C4 (sub_18021A0C4.c)
 */

void __fastcall sub_1802B8BD0(
        DirectUI::Element *a1,
        const struct DirectUI::PropertyInfo *a2,
        int a3,
        DirectUI::Value *a4,
        DirectUI::Value *a5)
{
  _BYTE v9[8]; // [rsp+30h] [rbp-38h] BYREF
  void *v10; // [rsp+38h] [rbp-30h]
  struct DirectUI::Element *Element; // [rsp+50h] [rbp-18h]
  struct DirectUI::Element *v12; // [rsp+58h] [rbp-10h]

  if ( sub_18021A0C4((__int64)a2, a3, (__int64 (__fastcall *)(_QWORD))sub_180162370) )
  {
    v10 = &unk_180621578;
    Element = DirectUI::Value::GetElement(a4);
    v12 = DirectUI::Value::GetElement(a5);
    DirectUI::Element::FireEvent(a1, (struct DirectUI::Event *)v9, 1, 0);
  }
  DirectUI::Element::OnPropertyChanged(a1, a2, a3, a4, a5);
}
