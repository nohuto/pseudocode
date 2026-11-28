/*
 * XREFs of ?IsTextUTF8@@YAHPEBGK@Z @ 0x1804ED490
 * Callers:
 *     ?PrepareStringForDisplayUTF8W@@YAJPEBGPEAGPEAKHI@Z @ 0x1804ED534 (-PrepareStringForDisplayUTF8W@@YAJPEBGPEAGPEAKHI@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IsTextUTF8(const unsigned __int16 *a1, int a2)
{
  int v2; // r9d
  const unsigned __int16 *v3; // r8
  unsigned int v4; // ebx
  unsigned __int16 v5; // dx
  __int64 v6; // r10
  int v7; // r11d

  v2 = a2;
  v3 = a1;
  v4 = 0;
  if ( !a1 || !*a1 || !a2 )
    return 0LL;
  do
  {
    v5 = *v3;
    --v2;
    if ( !*v3 )
      break;
    if ( v5 > 0xFFu )
      return 0LL;
    if ( (v5 & 0xC0) == 0xC0 )
    {
      LODWORD(v6) = 0;
      v7 = 0;
      do
      {
        v6 = (unsigned int)(v6 + 1);
        if ( (v3[v6] & 0xC0) == 0x80 )
          ++v7;
        LOBYTE(v5) = 2 * (v5 & 0x7F);
      }
      while ( (v5 & 0xC0) == 0xC0 );
      if ( (_DWORD)v6 == v7 )
        v4 = 1;
      v3 += (unsigned int)(v6 + 1);
    }
    else
    {
      ++v3;
    }
  }
  while ( v2 );
  return v4;
}
