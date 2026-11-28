/*
 * XREFs of ?_ExtractIconsFromImage@@YAH_NPEBGHIPEAPEAUHICON__@@@Z @ 0x18001C86C
 * Callers:
 *     ?ExtractIconsUsingResourceManager@@YAHPEBGHHIIPEAPEAUHICON__@@@Z @ 0x18001C7E8 (-ExtractIconsUsingResourceManager@@YAHPEBGHHIIPEAPEAUHICON__@@@Z.c)
 * Callees:
 *     ?_ExtactIconFromImage@@YAJ_NPEBGHPEAPEAUHICON__@@@Z @ 0x18001C910 (-_ExtactIconFromImage@@YAJ_NPEBGHPEAPEAUHICON__@@@Z.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 */

__int64 __fastcall _ExtractIconsFromImage(
        bool a1,
        const unsigned __int16 *a2,
        unsigned int a3,
        unsigned int a4,
        HICON *a5)
{
  unsigned int v9; // ebx
  int v10; // eax
  unsigned int v11; // edi
  unsigned __int64 v12; // rcx
  __int64 v14; // rdi
  __int64 i; // rbx

  v9 = 0;
  memset_0(a5, 0, 8LL * a4);
  v10 = 0;
  v11 = 0;
  do
  {
    if ( v11 >= a4 )
      break;
    if ( v11 )
      v12 = (unsigned __int64)a3 >> 16;
    else
      LOWORD(v12) = a3;
    v10 = _ExtactIconFromImage(a1, a2, (unsigned __int16)v12, &a5[v11]);
    if ( v10 >= 0 )
      ++v9;
    ++v11;
  }
  while ( v10 >= 0 );
  if ( v10 < 0 )
  {
    v14 = (int)v9;
    for ( i = 0LL; i < v14; ++i )
    {
      DestroyIcon(a5[i]);
      a5[i] = 0LL;
    }
    return 0;
  }
  return v9;
}
