/*
 * XREFs of sub_1802D58F4 @ 0x1802D58F4
 * Callers:
 *     sub_1803217D4 @ 0x1803217D4 (sub_1803217D4.c)
 *     sub_18032180C @ 0x18032180C (sub_18032180C.c)
 *     sub_180326850 @ 0x180326850 (sub_180326850.c)
 *     sub_180330C10 @ 0x180330C10 (sub_180330C10.c)
 *     sub_1803A0600 @ 0x1803A0600 (sub_1803A0600.c)
 *     sub_1803BE110 @ 0x1803BE110 (sub_1803BE110.c)
 *     sub_18045BBA4 @ 0x18045BBA4 (sub_18045BBA4.c)
 *     sub_1804A560C @ 0x1804A560C (sub_1804A560C.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_1802D58F4(__int64 a1)
{
  DirectUI::Element *v2; // rcx

  v2 = *(DirectUI::Element **)(a1 + 8);
  if ( v2 )
    DirectUI::Element::Destroy(v2, 1);
  sub_1801489A4(a1);
}
