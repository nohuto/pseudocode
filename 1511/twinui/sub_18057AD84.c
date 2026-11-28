/*
 * XREFs of sub_18057AD84 @ 0x18057AD84
 * Callers:
 *     sub_1802FF580 @ 0x1802FF580 (sub_1802FF580.c)
 *     sub_1802FFCA0 @ 0x1802FFCA0 (sub_1802FFCA0.c)
 *     sub_1802FFDB0 @ 0x1802FFDB0 (sub_1802FFDB0.c)
 *     sub_1802FFED0 @ 0x1802FFED0 (sub_1802FFED0.c)
 *     sub_1803002B0 @ 0x1803002B0 (sub_1803002B0.c)
 *     sub_180300398 @ 0x180300398 (sub_180300398.c)
 *     sub_180301918 @ 0x180301918 (sub_180301918.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18057AD84(LPCWCH lpString1, const WCHAR *a2)
{
  unsigned int v2; // ebx
  LPCWCH v4; // rdi
  int v5; // eax
  signed __int64 v6; // rsi
  unsigned __int16 v7; // ax

  v2 = 0;
  v4 = lpString1;
  v5 = CompareStringEx(0LL, 8u, lpString1, -1, a2, -1, 0LL, 0LL, 0LL);
  if ( v5 )
  {
    return (unsigned int)(v5 - 2);
  }
  else
  {
    v6 = (char *)a2 - (char *)v4;
    while ( 1 )
    {
      v7 = *v4;
      if ( *v4 != *(LPCWCH)((char *)v4 + v6) )
        break;
      ++v4;
      if ( !v7 )
        return v2;
    }
    return v7 < (unsigned int)*(LPCWCH)((char *)v4 + v6) ? -1 : 1;
  }
}
