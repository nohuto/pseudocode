/*
 * XREFs of LfsIsRestartPageHeaderValid @ 0x1C0136C58
 * Callers:
 *     LfsReadRestart @ 0x1C013674C (LfsReadRestart.c)
 * Callees:
 *     <none>
 */

char __fastcall LfsIsRestartPageHeaderValid(__int64 a1, __int64 a2, _BYTE *a3, _BYTE *a4)
{
  unsigned int v5; // r10d
  unsigned int v6; // r11d
  int v7; // ecx
  int v8; // eax
  int v9; // eax
  int v10; // ecx
  int v11; // ecx
  __int16 v12; // ax
  __int64 v14; // rcx

  *a3 = 0;
  *a4 = 0;
  v5 = *(_DWORD *)(a2 + 16);
  v6 = *(_DWORD *)(a2 + 20);
  if ( v5 >= 0x200 && v6 >= 0x200 )
  {
    v7 = 0;
    v8 = 1;
    do
    {
      if ( (v8 & v6) != 0 )
        ++v7;
      v8 *= 2;
    }
    while ( v8 );
    if ( v7 == 1 )
    {
      v9 = 1;
      v10 = 0;
      do
      {
        if ( (v9 & v5) != 0 )
          ++v10;
        v9 *= 2;
      }
      while ( v9 );
      if ( v10 == 1 && (!a1 || (_DWORD)a1 == v5) )
      {
        v11 = *(unsigned __int16 *)(a2 + 24);
        if ( ((v11 + 7) & 0xFFFFFFF8) == v11
          && (unsigned __int16)v11 <= (unsigned __int16)v5
          && (unsigned __int16)v11 >= (unsigned __int16)(*(_WORD *)(a2 + 4) + 2 * ((v5 >> 9) + 1)) )
        {
          v12 = *(_WORD *)(a2 + 28);
          if ( v12 >= 2 || v12 == 1 && *(__int16 *)(a2 + 26) > 0 )
            *a3 = 1;
          if ( *(__int16 *)(a2 + 28) <= 2 )
            return 1;
          v14 = *(unsigned __int16 *)(a2 + 24);
          if ( (unsigned int)(v14 + 16) <= 0x200 && (*(_BYTE *)(v14 + a2 + 14) & 2) != 0 )
          {
            *a4 = 1;
            return 1;
          }
        }
      }
    }
  }
  return 0;
}
