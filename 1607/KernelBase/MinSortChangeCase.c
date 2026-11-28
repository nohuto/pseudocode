/*
 * XREFs of MinSortChangeCase @ 0x1800ADD60
 * Callers:
 *     MinSortGetSortKey @ 0x1800AE1B0 (MinSortGetSortKey.c)
 * Callees:
 *     SetLastError_0 @ 0x180017180 (SetLastError_0.c)
 *     NlsStrLenW @ 0x18003A0B0 (NlsStrLenW.c)
 */

__int64 __fastcall MinSortChangeCase(__int64 a1, __int16 a2, _WORD *a3, int a4, __int64 a5, int a6)
{
  __int64 v6; // r14
  _DWORD *v7; // rdi
  _WORD *v8; // r11
  __int64 v9; // r10
  int v10; // r8d
  DWORD v11; // ecx
  int v13; // ebx
  unsigned __int16 *v14; // r8
  int v15; // eax

  v6 = qword_1801F33F0;
  v7 = &surrogateLowerCasing;
  v8 = a3;
  if ( (a2 & 0x100) == 0 )
    v7 = &surrogateUpperCasing;
  v9 = 0LL;
  if ( !a4 || (v10 = a6, a6 < 0) || !v8 || a6 && !a5 )
  {
    v11 = 87;
    goto LABEL_29;
  }
  if ( (a2 & 0x300) != 0 )
  {
    if ( a4 <= -1 )
      a4 = NlsStrLenW(v8) + 1;
    if ( (a2 & 0x200) != 0 )
      v6 = qword_1801F33E8;
    if ( v10 )
    {
      if ( v10 < a4 )
      {
        v11 = 122;
        goto LABEL_29;
      }
      if ( a4 > 0 )
      {
        v13 = 1;
        v14 = v8 + 1;
        do
        {
          if ( v8[v9] == 0xD801 )
          {
            *(_WORD *)(a5 + 2 * v9) = -10239;
            if ( v13 < a4 )
            {
              v15 = *v14;
              if ( v15 >= v7[1] && v15 <= v7[2] )
              {
                ++v9;
                ++v13;
                ++v14;
                *(_WORD *)(a5 + 2 * v9) = *(_WORD *)v7 + v8[v9];
              }
            }
          }
          else
          {
            *(_WORD *)(a5 + 2 * v9) = v8[v9]
                                    + *(_WORD *)(v6
                                               + 2LL
                                               * ((v8[v9] & 0xF)
                                                + *(unsigned __int16 *)(v6
                                                                      + 2LL
                                                                      * (*(unsigned __int16 *)(v6
                                                                                             + 2LL
                                                                                             * (unsigned __int8)HIBYTE(v8[v9]))
                                                                       + (LOBYTE(v8[v9]) >> 4)))));
          }
          ++v13;
          ++v9;
          ++v14;
        }
        while ( v9 < a4 );
      }
    }
    return (unsigned int)a4;
  }
  v11 = 1004;
LABEL_29:
  SetLastError_0(v11);
  return 0LL;
}
