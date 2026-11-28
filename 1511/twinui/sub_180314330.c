/*
 * XREFs of sub_180314330 @ 0x180314330
 * Callers:
 *     <none>
 * Callees:
 *     sub_1802D5D4C @ 0x1802D5D4C (sub_1802D5D4C.c)
 */

void __fastcall sub_180314330(__int64 a1)
{
  _QWORD *v2; // rax

  v2 = sub_1802D5D4C();
  if ( v2 )
  {
    *((_OWORD *)v2 + 2) = xmmword_1806B4A78;
    DirectUI::Element::_PostEvent(*(DirectUI::Element **)(a1 + 296), (struct DirectUI::Event *)v2, 33784);
  }
}
