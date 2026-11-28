/*
 * XREFs of sub_180321CFC @ 0x180321CFC
 * Callers:
 *     sub_180314040 @ 0x180314040 (sub_180314040.c)
 *     sub_180317AD0 @ 0x180317AD0 (sub_180317AD0.c)
 *     sub_180319020 @ 0x180319020 (sub_180319020.c)
 *     sub_180321E98 @ 0x180321E98 (sub_180321E98.c)
 * Callees:
 *     sub_180320C7C @ 0x180320C7C (sub_180320C7C.c)
 *     sub_180321D68 @ 0x180321D68 (sub_180321D68.c)
 *     sub_1804A20A8 @ 0x1804A20A8 (sub_1804A20A8.c)
 */

__int64 __fastcall sub_180321CFC(__int64 a1)
{
  unsigned __int16 v2; // bx
  DirectUI::Element *v3; // rax
  struct DirectUI::Element *Descendent; // rax
  __int64 v5; // rax

  if ( !*(_QWORD *)(a1 + 320) )
  {
    v2 = StrToID(L"HorizontalScrollBar");
    v3 = (DirectUI::Element *)sub_180321D68(a1);
    Descendent = DirectUI::Element::FindDescendent(v3, v2);
    v5 = sub_180320C7C((__int64)Descendent);
    sub_1804A20A8(a1 + 312, v5);
  }
  return *(_QWORD *)(a1 + 320);
}
