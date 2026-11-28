/*
 * XREFs of sub_180312650 @ 0x180312650
 * Callers:
 *     <none>
 * Callees:
 *     sub_180056694 @ 0x180056694 (sub_180056694.c)
 *     sub_18031BAFC @ 0x18031BAFC (sub_18031BAFC.c)
 */

void __fastcall sub_180312650(__int64 a1)
{
  struct DirectUI::Event *v2; // rax

  if ( !*(_BYTE *)(a1 + 1349) )
  {
    v2 = (struct DirectUI::Event *)sub_180056694(0x20uLL);
    if ( v2 )
    {
      *((_QWORD *)v2 + 1) = 0LL;
      *((_QWORD *)v2 + 1) = off_18075D5E8;
      DirectUI::Element::_PostEvent(*(DirectUI::Element **)(a1 + 16 * (*(int *)(a1 + 1008) + 20LL) - 8), v2, 33784);
      *(_BYTE *)(a1 + 1349) = 1;
    }
    else
    {
      sub_18031BAFC(a1 - 8);
    }
  }
}
