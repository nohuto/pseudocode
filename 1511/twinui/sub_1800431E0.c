/*
 * XREFs of sub_1800431E0 @ 0x1800431E0
 * Callers:
 *     sub_180042FFC @ 0x180042FFC (sub_180042FFC.c)
 *     sub_180587630 @ 0x180587630 (sub_180587630.c)
 *     sub_1805884EC @ 0x1805884EC (sub_1805884EC.c)
 *     sub_180588FC8 @ 0x180588FC8 (sub_180588FC8.c)
 *     sub_18058C420 @ 0x18058C420 (sub_18058C420.c)
 * Callees:
 *     sub_180043280 @ 0x180043280 (sub_180043280.c)
 *     sub_1800B3FF0 @ 0x1800B3FF0 (sub_1800B3FF0.c)
 *     sub_1805482D8 @ 0x1805482D8 (sub_1805482D8.c)
 */

__int64 __fastcall sub_1800431E0(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned __int8 v4; // dl
  int v6; // edi
  unsigned __int64 v8; // rbx

  v4 = a1;
  *a3 = 0LL;
  v6 = -2147024809;
  if ( ((unsigned __int8)a1 & (unsigned __int8)(a1 - 1) & 1) == 0 && (a1 & 1) != 0
    || (LOBYTE(a1) = ((unsigned __int8)a1 & (unsigned __int8)((a1 & 0xFE) - 1) & 2) == 0,
        ((unsigned __int8)a1 & ((v4 & 2) != 0)) != 0)
    || (v4 & 0x10) != 0 && (v4 & (unsigned __int8)((v4 & 0xF0) - 1) & 0x10) == 0 )
  {
    if ( a2 )
    {
      v8 = -1LL;
      do
        ++v8;
      while ( *(_WORD *)(a2 + 2 * v8) );
      *a3 = 0LL;
      if ( v8 + 1 < v8 )
      {
        return (unsigned int)-2147024362;
      }
      else
      {
        v6 = sub_1805482D8(a1, 0LL, v8 + 1, a3);
        if ( v6 >= 0 )
          sub_1800B3FF0(*a3, v8 + 1, a2, v8);
      }
    }
    else
    {
      return (unsigned int)sub_180043280(a1, a3);
    }
  }
  return (unsigned int)v6;
}
