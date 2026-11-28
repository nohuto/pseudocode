/*
 * XREFs of ?FindFragmentA@@YAPEBDPEBDHH@Z @ 0x1800B27D0
 * Callers:
 *     UrlGetLocationA @ 0x1800B4010 (UrlGetLocationA.c)
 * Callees:
 *     StrChrA_MB @ 0x180024250 (StrChrA_MB.c)
 *     StrCmpNIA @ 0x180024500 (StrCmpNIA.c)
 */

const char *__fastcall FindFragmentA(CHAR *lpsz, int a2, int a3)
{
  LPSTR v6; // rbx
  LPSTR v7; // rax
  char **v8; // rdi
  unsigned int v9; // esi
  unsigned __int64 v10; // rax

  v6 = StrChrA_MB(lpsz, 0x23u, a2);
  if ( v6 )
  {
    if ( a3 )
    {
      v7 = StrChrA_MB(lpsz, 0x3Fu, a2);
      if ( !v7 || v7 >= v6 )
      {
LABEL_5:
        v8 = &off_180122F80;
        v9 = 0;
        while ( 1 )
        {
          v10 = *((unsigned int *)v8 + 4);
          if ( v10 <= v6 - lpsz && !StrCmpNIA(&v6[-v10], *v8, v10) )
            break;
          ++v9;
          v8 += 3;
          if ( v9 >= 0x13 )
          {
            v6 = StrChrA_MB(v6 + 1, 0x23u, a2);
            if ( v6 )
              goto LABEL_5;
            return v6;
          }
        }
      }
    }
  }
  return v6;
}
