/*
 * XREFs of sub_1805A3D90 @ 0x1805A3D90
 * Callers:
 *     <none>
 * Callees:
 *     sub_1805A4074 @ 0x1805A4074 (sub_1805A4074.c)
 */

void __fastcall sub_1805A3D90(DirectUI::RichText *a1, __int64 a2)
{
  if ( *(_DWORD *)(a2 + 20) == 4 && *(_UNKNOWN **)(a2 + 8) == off_18075DF50 )
    sub_1805A4074(a1, *(unsigned int *)(a2 + 32));
  DirectUI::RichText::OnEvent(a1, (struct DirectUI::Event *)a2);
}
