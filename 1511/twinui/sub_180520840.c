/*
 * XREFs of sub_180520840 @ 0x180520840
 * Callers:
 *     <none>
 * Callees:
 *     sub_18052112C @ 0x18052112C (sub_18052112C.c)
 *     sub_1805211B4 @ 0x1805211B4 (sub_1805211B4.c)
 *     sub_180521224 @ 0x180521224 (sub_180521224.c)
 */

void __fastcall sub_180520840(DirectUI::Element *a1, __int64 a2)
{
  int v2; // eax

  v2 = *(_DWORD *)(a2 + 16);
  if ( v2 == 1 )
  {
    sub_18052112C();
  }
  else if ( v2 )
  {
    if ( v2 == 3 )
      sub_180521224();
  }
  else
  {
    sub_1805211B4();
  }
  if ( !*(_BYTE *)(a2 + 8) )
    DirectUI::Element::OnInput(a1, (struct DirectUI::InputEvent *)a2);
}
