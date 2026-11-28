/*
 * XREFs of sub_1803A2A5C @ 0x1803A2A5C
 * Callers:
 *     sub_1803A15C0 @ 0x1803A15C0 (sub_1803A15C0.c)
 *     sub_1803A1620 @ 0x1803A1620 (sub_1803A1620.c)
 * Callees:
 *     sub_18004C550 @ 0x18004C550 (sub_18004C550.c)
 *     sub_1803B9A2C @ 0x1803B9A2C (sub_1803B9A2C.c)
 */

void __fastcall sub_1803A2A5C(__int64 a1)
{
  const unsigned __int16 **v2; // rcx
  bool v3; // dl

  if ( *(_BYTE *)(a1 + 499) )
  {
    if ( (*(_BYTE *)(a1 + 498) || *(_QWORD *)(*(_QWORD *)(a1 + 432) + 320LL) && (unsigned __int8)sub_1803B9A2C())
      && sub_18004C550((_WORD **)(a1 + 400)) )
    {
      DirectUI::Element::SetAccDesc((DirectUI::Element *)a1, *v2);
      v3 = 1;
    }
    else
    {
      DirectUI::Element::SetAccDesc((DirectUI::Element *)a1, (const unsigned __int16 *)&pszDefault);
      v3 = 0;
    }
    DirectUI::Element::SetTooltip((DirectUI::Element *)a1, v3);
  }
  *(_BYTE *)(a1 + 499) = 0;
}
