/*
 * XREFs of sub_1805488E8 @ 0x1805488E8
 * Callers:
 *     sub_1801F3158 @ 0x1801F3158 (sub_1801F3158.c)
 *     sub_1802B3490 @ 0x1802B3490 (sub_1802B3490.c)
 *     sub_1802B7288 @ 0x1802B7288 (sub_1802B7288.c)
 *     sub_1802B7F1C @ 0x1802B7F1C (sub_1802B7F1C.c)
 *     sub_1804AF4D4 @ 0x1804AF4D4 (sub_1804AF4D4.c)
 *     sub_1804B2A2C @ 0x1804B2A2C (sub_1804B2A2C.c)
 *     sub_1805CBE28 @ 0x1805CBE28 (sub_1805CBE28.c)
 *     sub_1805CBF00 @ 0x1805CBF00 (sub_1805CBF00.c)
 *     sub_1805CC01C @ 0x1805CC01C (sub_1805CC01C.c)
 *     sub_1805CC60C @ 0x1805CC60C (sub_1805CC60C.c)
 * Callees:
 *     sub_180548ADC @ 0x180548ADC (sub_180548ADC.c)
 */

__int64 __fastcall sub_1805488E8(DirectUI::Element *a1, __int64 a2, __int64 a3)
{
  unsigned __int16 v5; // ax
  struct DirectUI::Element *Descendent; // rax

  v5 = StrToID(a2);
  Descendent = DirectUI::Element::FindDescendent(a1, v5);
  if ( Descendent )
    return sub_180548ADC(Descendent, a3, 0LL);
  else
    return 2147500037LL;
}
