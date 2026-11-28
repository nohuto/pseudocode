/*
 * XREFs of sub_18046C190 @ 0x18046C190
 * Callers:
 *     <none>
 * Callees:
 *     sub_180456678 @ 0x180456678 (sub_180456678.c)
 *     sub_180470CF0 @ 0x180470CF0 (sub_180470CF0.c)
 */

__int64 __fastcall sub_18046C190(__int64 a1, char a2)
{
  bool v3; // dl
  DirectUI::Element *v4; // rcx

  *(_BYTE *)(a1 + 916) = a2;
  if ( !(unsigned __int8)sub_180456678(*(_DWORD *)(a1 + 588)) )
  {
    v4 = *(DirectUI::Element **)(a1 + 752);
    if ( v4 )
      DirectUI::Element::SetEnabled(v4, v3);
  }
  sub_180470CF0(a1);
  return 0LL;
}
