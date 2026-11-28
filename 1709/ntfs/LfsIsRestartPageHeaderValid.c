/*
 * XREFs of LfsIsRestartPageHeaderValid @ 0x1C012FB24
 * Callers:
 *     LfsReadRestart @ 0x1C012F108 (LfsReadRestart.c)
 * Callees:
 *     <none>
 */

char __fastcall LfsIsRestartPageHeaderValid(__int64 a1, __int64 a2, _BYTE *a3, _BYTE *a4)
{
  unsigned int v6; // r10d
  unsigned int v7; // r9d
  int v8; // r8d
  int v9; // r11d
  int v10; // eax
  int v11; // r9d
  int v12; // r8d
  int v13; // eax
  int v14; // ecx
  __int16 v15; // ax
  __int64 v17; // rcx

  *a3 = 0;
  *a4 = 0;
  v6 = *(_DWORD *)(a2 + 16);
  if ( v6 >= 0x200 )
  {
    v7 = *(_DWORD *)(a2 + 20);
    if ( v7 >= 0x200 )
    {
      v8 = 0;
      v9 = 1;
      do
      {
        v10 = v8 + 1;
        if ( (v7 & v9) == 0 )
          v10 = v8;
        v8 = v10;
        v9 *= 2;
      }
      while ( v9 );
      if ( v10 == 1 )
      {
        v11 = 1;
        v12 = 0;
        do
        {
          v13 = v12 + 1;
          if ( (v6 & v11) == 0 )
            v13 = v12;
          v12 = v13;
          v11 *= 2;
        }
        while ( v11 );
        if ( v13 == 1 && (!a1 || (_DWORD)a1 == v6) )
        {
          v14 = *(unsigned __int16 *)(a2 + 24);
          if ( ((v14 + 7) & 0xFFFFFFF8) == v14
            && (unsigned __int16)v14 <= (unsigned __int16)v6
            && (unsigned __int16)v14 >= (unsigned __int16)(*(_WORD *)(a2 + 4) + 2 * ((v6 >> 9) + 1)) )
          {
            v15 = *(_WORD *)(a2 + 28);
            if ( v15 >= 2 || v15 == 1 && *(__int16 *)(a2 + 26) > 0 )
              *a3 = 1;
            if ( *(__int16 *)(a2 + 28) <= 2 )
              return 1;
            v17 = *(unsigned __int16 *)(a2 + 24);
            if ( (unsigned int)(v17 + 16) <= 0x200 && (*(_BYTE *)(v17 + a2 + 14) & 2) != 0 )
            {
              *a4 = 1;
              return 1;
            }
          }
        }
      }
    }
  }
  return 0;
}
