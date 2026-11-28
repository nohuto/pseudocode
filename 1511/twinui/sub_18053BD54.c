/*
 * XREFs of sub_18053BD54 @ 0x18053BD54
 * Callers:
 *     sub_18051B250 @ 0x18051B250 (sub_18051B250.c)
 *     sub_18053ABA4 @ 0x18053ABA4 (sub_18053ABA4.c)
 * Callees:
 *     sub_180140BA4 @ 0x180140BA4 (sub_180140BA4.c)
 *     sub_18053B1F4 @ 0x18053B1F4 (sub_18053B1F4.c)
 *     sub_18053E3A4 @ 0x18053E3A4 (sub_18053E3A4.c)
 */

void __fastcall sub_18053BD54(__int64 a1)
{
  int v2; // eax
  int v3; // r9d
  int v4; // r8d
  unsigned int v5; // ebx
  int v6; // [rsp+20h] [rbp-28h]

  if ( *(_QWORD *)(a1 + 48) )
  {
    if ( (unsigned int)sub_18053B1F4() )
    {
      v5 = sub_180140BA4(0x18Eu) | 0xFF000000;
      DirectUI::Element::SetBorderThickness(*(DirectUI::Element **)(a1 + 48), 2, 2, 2, 2);
      DirectUI::Element::SetBorderColor(*(DirectUI::Element **)(a1 + 48), v5);
      v2 = sub_18053B1F4();
      v4 = 2;
    }
    else
    {
      DirectUI::Element::SetBorderThickness(*(DirectUI::Element **)(a1 + 48), 0, 0, 0, 0);
      v2 = sub_18053B1F4();
      v4 = 0;
    }
    sub_18053E3A4(*(_QWORD *)(a1 + 32), v2, v4, v3, v6);
  }
}
