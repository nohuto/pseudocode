/*
 * XREFs of sub_18053E9C0 @ 0x18053E9C0
 * Callers:
 *     sub_18053E060 @ 0x18053E060 (sub_18053E060.c)
 *     sub_18053E150 @ 0x18053E150 (sub_18053E150.c)
 *     sub_18053E40C @ 0x18053E40C (sub_18053E40C.c)
 *     sub_18053E47C @ 0x18053E47C (sub_18053E47C.c)
 *     sub_18053E4EC @ 0x18053E4EC (sub_18053E4EC.c)
 *     sub_18053E708 @ 0x18053E708 (sub_18053E708.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_18053E9C0(__int64 a1, DirectUI::Element *a2, int a3)
{
  unsigned __int16 v6; // ax
  DirectUI::Element *Descendent; // rbp
  int result; // eax
  int v9; // edi
  const unsigned __int16 *v10; // rdx
  const unsigned __int16 *v11; // rbx

  v6 = StrToID(L"Glyph");
  Descendent = DirectUI::Element::FindDescendent(a2, v6);
  if ( !Descendent )
    return -2147023728;
  if ( a2 == *(DirectUI::Element **)(a1 + 40) )
  {
    LODWORD(a1) = -(*(_BYTE *)(a1 + 78) != 0);
LABEL_7:
    v9 = a1 & 3;
    goto LABEL_9;
  }
  if ( a2 == *(DirectUI::Element **)(a1 + 56) )
  {
    LOBYTE(a1) = -(*(_BYTE *)(a1 + 78) == 0);
    goto LABEL_7;
  }
  v9 = *(_DWORD *)(a1 + 72);
LABEL_9:
  if ( a3 == 4 )
  {
    if ( !DirectUI::Element::GetEnabled(a2) )
    {
      a3 = 3;
LABEL_12:
      v10 = (const unsigned __int16 *)((char *)*(&off_1806D5F60 + v9) + 2);
      goto LABEL_13;
    }
    a3 = 1;
    if ( DirectUI::TouchButton::GetPressed(a2) )
    {
      a3 = 2;
      goto LABEL_22;
    }
    if ( DirectUI::Element::GetMouseWithin(a2) )
      goto LABEL_22;
    a3 = 0;
  }
  if ( !a3 || a3 == 3 )
    goto LABEL_12;
LABEL_22:
  v10 = (const unsigned __int16 *)*(&off_1806D5F60 + v9);
LABEL_13:
  v11 = off_1806D5F40[a3];
  result = DirectUI::Element::SetContentString(Descendent, v10);
  if ( result >= 0 )
    return DirectUI::RichText::SetFontColorRuns(Descendent, v11);
  return result;
}
