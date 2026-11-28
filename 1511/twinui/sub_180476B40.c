/*
 * XREFs of sub_180476B40 @ 0x180476B40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall sub_180476B40(DirectUI::Element *a1, __int64 a2)
{
  if ( *(_DWORD *)(a2 + 16) == 1 && *(_DWORD *)(a2 + 12) <= 1u && *(_DWORD *)(a2 + 20) == 2 && *(_WORD *)(a2 + 32) == 9 )
    *(_BYTE *)(a2 + 8) = 1;
  if ( !*(_BYTE *)(a2 + 8) )
    DirectUI::Element::OnInput(a1, (struct DirectUI::InputEvent *)a2);
}
