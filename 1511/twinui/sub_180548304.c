/*
 * XREFs of sub_180548304 @ 0x180548304
 * Callers:
 *     sub_1802192E8 @ 0x1802192E8 (sub_1802192E8.c)
 *     sub_1802193DC @ 0x1802193DC (sub_1802193DC.c)
 *     sub_180219698 @ 0x180219698 (sub_180219698.c)
 *     sub_1802B5204 @ 0x1802B5204 (sub_1802B5204.c)
 *     sub_180305528 @ 0x180305528 (sub_180305528.c)
 *     sub_180320AF0 @ 0x180320AF0 (sub_180320AF0.c)
 *     sub_1803237A0 @ 0x1803237A0 (sub_1803237A0.c)
 *     sub_180325554 @ 0x180325554 (sub_180325554.c)
 *     sub_180328DCC @ 0x180328DCC (sub_180328DCC.c)
 *     sub_18032A778 @ 0x18032A778 (sub_18032A778.c)
 *     sub_18032D454 @ 0x18032D454 (sub_18032D454.c)
 *     sub_18032D518 @ 0x18032D518 (sub_18032D518.c)
 *     sub_1803326B8 @ 0x1803326B8 (sub_1803326B8.c)
 *     sub_1803350F4 @ 0x1803350F4 (sub_1803350F4.c)
 *     sub_1803399E8 @ 0x1803399E8 (sub_1803399E8.c)
 *     sub_180355870 @ 0x180355870 (sub_180355870.c)
 *     sub_1803A06A0 @ 0x1803A06A0 (sub_1803A06A0.c)
 *     sub_1803BC3F0 @ 0x1803BC3F0 (sub_1803BC3F0.c)
 *     sub_180438B3C @ 0x180438B3C (sub_180438B3C.c)
 *     sub_18044F628 @ 0x18044F628 (sub_18044F628.c)
 *     sub_180450F58 @ 0x180450F58 (sub_180450F58.c)
 *     sub_180468724 @ 0x180468724 (sub_180468724.c)
 *     sub_180468788 @ 0x180468788 (sub_180468788.c)
 *     sub_180468814 @ 0x180468814 (sub_180468814.c)
 *     sub_180468884 @ 0x180468884 (sub_180468884.c)
 *     sub_18046D544 @ 0x18046D544 (sub_18046D544.c)
 *     sub_18046DCEC @ 0x18046DCEC (sub_18046DCEC.c)
 *     sub_1804724C0 @ 0x1804724C0 (sub_1804724C0.c)
 *     sub_1804888C4 @ 0x1804888C4 (sub_1804888C4.c)
 *     sub_180489F04 @ 0x180489F04 (sub_180489F04.c)
 *     sub_1804AB99C @ 0x1804AB99C (sub_1804AB99C.c)
 *     sub_1804AED40 @ 0x1804AED40 (sub_1804AED40.c)
 *     sub_1804AFA14 @ 0x1804AFA14 (sub_1804AFA14.c)
 *     sub_1804C2660 @ 0x1804C2660 (sub_1804C2660.c)
 *     sub_1804D93B0 @ 0x1804D93B0 (sub_1804D93B0.c)
 *     sub_1804D94E8 @ 0x1804D94E8 (sub_1804D94E8.c)
 *     sub_1804D963C @ 0x1804D963C (sub_1804D963C.c)
 *     sub_1804DB240 @ 0x1804DB240 (sub_1804DB240.c)
 *     sub_1804DEF58 @ 0x1804DEF58 (sub_1804DEF58.c)
 *     sub_1804DF814 @ 0x1804DF814 (sub_1804DF814.c)
 *     sub_1804E0FA8 @ 0x1804E0FA8 (sub_1804E0FA8.c)
 *     sub_1805D4900 @ 0x1805D4900 (sub_1805D4900.c)
 * Callees:
 *     sub_1800580E8 @ 0x1800580E8 (sub_1800580E8.c)
 */

int __fastcall sub_180548304(
        __int64 a1,
        const unsigned __int16 *a2,
        struct DirectUI::Element *a3,
        struct DirectUI::Element *a4,
        unsigned int *a5,
        struct DirectUI::Element **a6)
{
  DirectUI::DUIXmlParser *v9; // rax

  *a6 = 0LL;
  if ( a5 )
    *a5 = 0;
  v9 = (DirectUI::DUIXmlParser *)sub_1800580E8();
  if ( v9 )
    return DirectUI::DUIXmlParser::CreateElement(v9, a2, a3, a4, a5, a6);
  else
    return -2147467259;
}
