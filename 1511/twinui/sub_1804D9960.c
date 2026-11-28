/*
 * XREFs of sub_1804D9960 @ 0x1804D9960
 * Callers:
 *     <none>
 * Callees:
 *     sub_18021A0C4 @ 0x18021A0C4 (sub_18021A0C4.c)
 *     sub_1804DA538 @ 0x1804DA538 (sub_1804DA538.c)
 */

void __fastcall sub_1804D9960(
        __int64 a1,
        const struct DirectUI::PropertyInfo *a2,
        int a3,
        struct DirectUI::Value *a4,
        DirectUI::Value *a5)
{
  if ( sub_18021A0C4((__int64)a2, a3, (__int64 (__fastcall *)(_QWORD))DirectUI::Element::ExtentProp) )
    sub_1804DA538(a1);
  sub_1804D8F50(a1, a2, a3, a4, a5);
}
