/*
 * XREFs of sub_180329C04 @ 0x180329C04
 * Callers:
 *     sub_180312880 @ 0x180312880 (sub_180312880.c)
 *     sub_18031D108 @ 0x18031D108 (sub_18031D108.c)
 * Callees:
 *     sub_18032A8C0 @ 0x18032A8C0 (sub_18032A8C0.c)
 *     sub_18032C008 @ 0x18032C008 (sub_18032C008.c)
 *     sub_180339370 @ 0x180339370 (sub_180339370.c)
 */

__int64 __fastcall sub_180329C04(__int64 a1, int a2)
{
  int v4; // ebx
  DirectUI::Element *v5; // rbp
  __int64 v6; // rdx
  int v7; // edx

  v4 = sub_18032A8C0();
  if ( v4 >= 0 )
  {
    v5 = *(DirectUI::Element **)(a1 + 288);
    if ( a2 == 1 )
    {
      v6 = 4LL;
    }
    else
    {
      v6 = 16LL;
      if ( a2 == 2 )
        v6 = 8LL;
    }
    v4 = sub_180339370((char *)v5 + 360, v6);
    if ( v4 >= 0 )
    {
      v7 = -1;
      if ( *((_DWORD *)v5 + 99) == 16 )
        v7 = -3;
      DirectUI::Element::SetLayoutPos(v5, v7);
      sub_18032C008(a1);
    }
  }
  return (unsigned int)v4;
}
