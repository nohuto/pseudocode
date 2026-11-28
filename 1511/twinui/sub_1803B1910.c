/*
 * XREFs of sub_1803B1910 @ 0x1803B1910
 * Callers:
 *     <none>
 * Callees:
 *     sub_18021A0C4 @ 0x18021A0C4 (sub_18021A0C4.c)
 *     sub_1803B23A0 @ 0x1803B23A0 (sub_1803B23A0.c)
 *     sub_1803B24E4 @ 0x1803B24E4 (sub_1803B24E4.c)
 */

void __fastcall sub_1803B1910(
        DirectUI::Element *a1,
        const struct DirectUI::PropertyInfo *a2,
        int a3,
        struct DirectUI::Value *a4,
        DirectUI::Value *a5)
{
  __int64 v9; // r8

  if ( sub_18021A0C4((__int64)a2, a3, (__int64 (__fastcall *)(_QWORD))DirectUI::Element::WindowActiveProp)
    && DirectUI::Value::GetBool(a5) )
  {
    LOBYTE(v9) = sub_1803B23A0(a1);
    sub_1803B24E4(a1, 0LL, v9);
  }
  sub_1803A4610(a1, a2, a3, a4, a5);
}
