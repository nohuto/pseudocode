/*
 * XREFs of sub_18039E270 @ 0x18039E270
 * Callers:
 *     <none>
 * Callees:
 *     sub_18004C034 @ 0x18004C034 (sub_18004C034.c)
 */

void __fastcall sub_18039E270(__int64 a1, double a2, double a3)
{
  int v3; // edi
  int v5; // esi
  int v6; // r14d
  int Animation; // eax
  int v8; // eax

  v3 = 0;
  if ( *(_BYTE *)(a1 + 25) )
  {
    v5 = (int)(a3 - (double)*(int *)(a1 + 40));
    v6 = (int)(a2 - (double)*(int *)(a1 + 36));
    if ( *(_BYTE *)(a1 + 103) )
    {
      Animation = DirectUI::Element::GetAnimation(*(DirectUI::Element **)(a1 + 16));
      DirectUI::Element::SetAnimation(*(DirectUI::Element **)(a1 + 16), Animation & 0xFFFFEFFF);
    }
    if ( *(_BYTE *)(a1 + 103) )
    {
      v8 = sub_18004C034(a1, 0);
      v3 = MulDiv(15, v8, 100);
    }
    DirectUI::Element::SetY(*(DirectUI::Element **)(a1 + 16), v5 + v3 + *(_DWORD *)(a1 + 32));
    DirectUI::Element::SetX(*(DirectUI::Element **)(a1 + 16), v6 + *(_DWORD *)(a1 + 28));
  }
}
