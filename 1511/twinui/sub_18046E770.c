/*
 * XREFs of sub_18046E770 @ 0x18046E770
 * Callers:
 *     sub_18046CBD0 @ 0x18046CBD0 (sub_18046CBD0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18046E770(__int64 a1, int a2, int a3)
{
  unsigned int v3; // edi
  unsigned int v6; // ebx
  char v7; // bp

  v3 = -1;
  if ( a2 == -1 )
  {
    v6 = 3;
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
    if ( v6 != 2 || DirectUI::Element::GetEnabled(*(DirectUI::Element **)(a1 + 696)) )
      v7 = 1;
    else
      v6 = a3 + 2;
  }
  while ( !v7 );
  if ( v6 <= 3 )
    return v6;
  return v3;
}
