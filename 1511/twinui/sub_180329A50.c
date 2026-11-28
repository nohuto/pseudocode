/*
 * XREFs of sub_180329A50 @ 0x180329A50
 * Callers:
 *     <none>
 * Callees:
 *     sub_18021A0C4 @ 0x18021A0C4 (sub_18021A0C4.c)
 *     sub_18032AB30 @ 0x18032AB30 (sub_18032AB30.c)
 */

void __fastcall sub_180329A50(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  if ( a2 == *(_QWORD *)(a1 + 40)
    && (sub_18021A0C4(a3, a4, (__int64 (__fastcall *)(_QWORD))DirectUI::Element::ExtentProp)
     || sub_18021A0C4(a3, a4, (__int64 (__fastcall *)(_QWORD))DirectUI::Element::LocationProp)) )
  {
    sub_18032AB30(a1 - 192, 0LL);
  }
}
