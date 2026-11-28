/*
 * XREFs of sub_180338DF0 @ 0x180338DF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall sub_180338DF0(DirectUI::TouchButton *a1, __int64 a2)
{
  char v2; // al

  v2 = 1;
  if ( *(_DWORD *)(a2 + 16) == 1 )
  {
    if ( (*(_DWORD *)(a2 + 20) & 0xFFFFFFFD) != 0 || *(_WORD *)(a2 + 32) != 32 || (*(_WORD *)(a2 + 36) & 0x4000) == 0 )
      v2 = 0;
    *(_BYTE *)(a2 + 8) = v2;
  }
  if ( !*(_BYTE *)(a2 + 8) )
    DirectUI::TouchButton::OnInput(a1, (struct DirectUI::InputEvent *)a2);
}
