/*
 * XREFs of sub_1804D811C @ 0x1804D811C
 * Callers:
 *     sub_1804D5A20 @ 0x1804D5A20 (sub_1804D5A20.c)
 *     sub_1804DCF50 @ 0x1804DCF50 (sub_1804DCF50.c)
 *     sub_1804DCFB0 @ 0x1804DCFB0 (sub_1804DCFB0.c)
 *     sub_1804DD050 @ 0x1804DD050 (sub_1804DD050.c)
 * Callees:
 *     sub_180399FE0 @ 0x180399FE0 (sub_180399FE0.c)
 */

void __fastcall sub_1804D811C(DirectUI::Element *a1, __int64 a2)
{
  struct DirectUI::Event *v3; // rax

  v3 = (struct DirectUI::Event *)sub_180399FE0();
  if ( v3 )
  {
    *((_QWORD *)v3 + 1) = a2;
    DirectUI::Element::_PostEvent(a1, v3, 33784);
  }
}
