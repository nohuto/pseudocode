/*
 * XREFs of sub_18046AFE0 @ 0x18046AFE0
 * Callers:
 *     sub_18046B1C0 @ 0x18046B1C0 (sub_18046B1C0.c)
 * Callees:
 *     sub_18021A0C4 @ 0x18021A0C4 (sub_18021A0C4.c)
 *     sub_180470340 @ 0x180470340 (sub_180470340.c)
 */

void __fastcall sub_18046AFE0(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  if ( *(_QWORD *)(a1 + 48) == a2
    && (sub_18021A0C4(a3, a4, (__int64 (__fastcall *)(_QWORD))DirectUI::Element::ExtentProp)
     || sub_18021A0C4(a3, a4, (__int64 (__fastcall *)(_QWORD))DirectUI::Element::LocationProp)
     || sub_18021A0C4(a3, a4, (__int64 (__fastcall *)(_QWORD))DirectUI::Element::ClassProp))
    || *(_QWORD *)(a1 + 80) == a2
    && (sub_18021A0C4(a3, a4, (__int64 (__fastcall *)(_QWORD))DirectUI::Element::ExtentProp)
     || sub_18021A0C4(a3, a4, (__int64 (__fastcall *)(_QWORD))DirectUI::Element::LocationProp)) )
  {
    sub_180470340(a1, 0LL, 0LL);
  }
}
