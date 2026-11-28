/*
 * XREFs of MinSortChangeCase @ 0x1800AED70
 * Callers:
 *     MinSortGetSortKey @ 0x1800AF1C0 (MinSortGetSortKey.c)
 * Callees:
 *     NlsStrLenW @ 0x180016F20 (NlsStrLenW.c)
 *     SetLastError_0 @ 0x1800173E0 (SetLastError_0.c)
 */

__int64 __fastcall MinSortChangeCase(__int64 a1, __int16 a2, _WORD *a3, int a4, __int64 a5, int a6)
{
  __int64 v6; // r14
  _DWORD *v7; // rdi
  __int64 v8; // r10
  __int16 v9; // r11
  int v10; // edx
  DWORD v11; // ecx
  int v13; // ebx
  unsigned __int16 *i; // r11
  int v15; // eax
  __int16 v16; // ax

  v6 = qword_1801C23D0;
  v7 = &surrogateLowerCasing;
  v8 = 0LL;
  v9 = a2;
  if ( (a2 & 0x100) == 0 )
    v7 = &surrogateUpperCasing;
  if ( !a4 || (v10 = a6, a6 < 0) || !a3 || a6 && !a5 )
  {
    v11 = 87;
    goto LABEL_30;
  }
  if ( (v9 & 0x300) != 0 )
  {
    if ( a4 <= -1 )
      a4 = NlsStrLenW(a3) + 1;
    if ( (v9 & 0x200) != 0 )
      v6 = qword_1801C23C8;
    if ( !v10 )
      return (unsigned int)a4;
    if ( v10 < a4 )
    {
      v11 = 122;
      goto LABEL_30;
    }
    if ( a4 <= 0 )
      return (unsigned int)a4;
    v13 = 1;
    for ( i = a3 + 1; ; ++i )
    {
      if ( a3[v8] == 0xD801 )
      {
        *(_WORD *)(a5 + 2 * v8) = -10239;
        if ( v13 >= a4 )
          goto LABEL_27;
        v15 = *i;
        if ( v15 < v7[1] || v15 > v7[2] )
          goto LABEL_27;
        ++v8;
        ++v13;
        ++i;
        v16 = *(_WORD *)v7 + a3[v8];
      }
      else
      {
        v16 = a3[v8]
            + *(_WORD *)(v6
                       + 2
                       * ((a3[v8] & 0xF)
                        + (unsigned __int64)*(unsigned __int16 *)(v6
                                                                + 2
                                                                * ((LOBYTE(a3[v8]) >> 4)
                                                                 + (unsigned __int64)*(unsigned __int16 *)(v6 + 2LL * (unsigned __int8)HIBYTE(a3[v8]))))));
      }
      *(_WORD *)(a5 + 2 * v8) = v16;
LABEL_27:
      ++v13;
      if ( ++v8 >= a4 )
        return (unsigned int)a4;
    }
  }
  v11 = 1004;
LABEL_30:
  SetLastError_0(v11);
  return 0LL;
}
