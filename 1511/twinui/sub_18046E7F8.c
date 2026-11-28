/*
 * XREFs of sub_18046E7F8 @ 0x18046E7F8
 * Callers:
 *     sub_18046C930 @ 0x18046C930 (sub_18046C930.c)
 *     sub_18046CBD0 @ 0x18046CBD0 (sub_18046CBD0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18046E7F8(__int64 a1, int a2, int a3)
{
  unsigned int v3; // edi
  unsigned int v6; // ebx
  char v7; // bp

  v3 = -1;
  if ( a2 == -1 )
  {
    v6 = 2;
    if ( a3 > 0 )
      v6 = 0;
  }
  else
  {
    v6 = a2 + a3;
  }
  v7 = 0;
  do
  {
    if ( v6 != 1 || DirectUI::Element::GetEnabled(*(DirectUI::Element **)(a1 + 432)) )
      v7 = 1;
    else
      v6 = a3 + 1;
  }
  while ( !v7 );
  if ( v6 <= 2 )
    return v6;
  return v3;
}
