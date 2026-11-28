/*
 * XREFs of sub_18046F6D8 @ 0x18046F6D8
 * Callers:
 *     sub_1804705A4 @ 0x1804705A4 (sub_1804705A4.c)
 *     sub_180470CF0 @ 0x180470CF0 (sub_180470CF0.c)
 * Callees:
 *     sub_180456678 @ 0x180456678 (sub_180456678.c)
 */

void __fastcall sub_18046F6D8(__int64 a1, int a2, char a3)
{
  DirectUI::Element *v3; // r9
  const unsigned __int16 *v4; // rdx
  int v5; // edx

  v3 = *(DirectUI::Element **)(a1 + 64);
  if ( v3 )
  {
    if ( (*(_BYTE *)(a1 + 588) & 0x50) == 0x50 && *(_QWORD *)(a1 + 184) && !a3 )
    {
      v4 = off_1806CC180[a2 + 9];
    }
    else if ( *(_BYTE *)(a1 + 269) )
    {
      v4 = off_1806CC180[a2 + 6];
    }
    else if ( (unsigned __int8)sub_180456678(*(_DWORD *)(a1 + 588)) )
    {
      v4 = off_1806CC180[v5];
    }
    else
    {
      v4 = off_1806CC180[v5 + 3];
    }
    DirectUI::Element::SetClass(v3, v4);
  }
}
