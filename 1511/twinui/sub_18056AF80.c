/*
 * XREFs of sub_18056AF80 @ 0x18056AF80
 * Callers:
 *     <none>
 * Callees:
 *     sub_18021A0C4 @ 0x18021A0C4 (sub_18021A0C4.c)
 *     sub_18056B880 @ 0x18056B880 (sub_18056B880.c)
 */

void __fastcall sub_18056AF80(
        DirectUI::Element *a1,
        const struct DirectUI::PropertyInfo *a2,
        int a3,
        struct DirectUI::Value *a4,
        DirectUI::Value *a5)
{
  __int64 v9; // r8

  if ( sub_18021A0C4((__int64)a2, a3, (__int64 (__fastcall *)(_QWORD))DirectUI::Element::ExtentProp)
    && !DirectUI::Value::IsEqual(a5, a4) )
  {
    LOBYTE(v9) = 1;
    sub_18056B880(a1, 0LL, v9);
  }
  DirectUI::Element::OnPropertyChanged(a1, a2, a3, a4, a5);
}
