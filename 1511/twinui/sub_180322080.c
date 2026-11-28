/*
 * XREFs of sub_180322080 @ 0x180322080
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall sub_180322080(DirectUI::Element *a1, __int64 a2)
{
  unsigned int v4; // eax

  if ( *(_DWORD *)(a2 + 20) == 1 && *(_UNKNOWN **)(a2 + 8) == off_18075D670 )
  {
    if ( *(_BYTE *)(a2 + 32) )
      v4 = DirectUI::Element::GetActive(a1) | 2;
    else
      v4 = DirectUI::Element::GetActive(a1) & 0xFFFFFFFD;
    DirectUI::Element::SetActive(a1, v4);
    *(_BYTE *)(a2 + 16) = 1;
  }
  if ( !*(_BYTE *)(a2 + 16) )
    DirectUI::Element::OnEvent(a1, (struct DirectUI::Event *)a2);
}
