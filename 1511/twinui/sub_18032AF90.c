/*
 * XREFs of sub_18032AF90 @ 0x18032AF90
 * Callers:
 *     sub_18032AFE0 @ 0x18032AFE0 (sub_18032AFE0.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_18032AF90(_DWORD *a1, int a2)
{
  _DWORD *v3; // rax
  int v4; // r9d
  int v5; // edx

  if ( a1[77] == a2 )
  {
    a1[77] = 0;
  }
  else
  {
    v3 = a1 + 134;
    if ( a1 != (_DWORD *)-536LL )
    {
      v4 = a1[83];
      v5 = 0;
      if ( v4 > 0 )
      {
        while ( *v3 != a2 )
        {
          ++v5;
          ++v3;
          if ( v5 >= v4 )
            return;
        }
        a1[v5 + 134] = 0;
      }
    }
  }
}
