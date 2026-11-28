/*
 * XREFs of sub_1805A3EC0 @ 0x1805A3EC0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18021A0C4 @ 0x18021A0C4 (sub_18021A0C4.c)
 *     sub_1805A0030 @ 0x1805A0030 (sub_1805A0030.c)
 *     sub_1805A4074 @ 0x1805A4074 (sub_1805A4074.c)
 */

bool __fastcall sub_1805A3EC0(
        DirectUI::Element *a1,
        const struct DirectUI::PropertyInfo *a2,
        int a3,
        struct DirectUI::Value *a4,
        struct DirectUI::Value *a5)
{
  unsigned int v9; // eax

  if ( sub_18021A0C4((__int64)a2, a3, (__int64 (__fastcall *)(_QWORD))DirectUI::Element::ContentProp)
    && *((_BYTE *)a1 + 320) )
  {
    v9 = sub_1805A0030();
    sub_1805A4074(a1, v9);
  }
  return DirectUI::Element::OnPropertyChanging(a1, a2, a3, a4, a5);
}
