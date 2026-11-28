/*
 * XREFs of StrDupA @ 0x1800778F0
 * Callers:
 *     ?PathMatchSpecHelper@@YAHPEBD0K@Z @ 0x1800B2988 (-PathMatchSpecHelper@@YAHPEBD0K@Z.c)
 * Callees:
 *     lstrlenA @ 0x18000DFA0 (lstrlenA.c)
 *     LocalAlloc @ 0x1800267F0 (LocalAlloc.c)
 *     sub_180077958 @ 0x180077958 (sub_180077958.c)
 */

PSTR __stdcall StrDupA(PCSTR pszSrch)
{
  CHAR *v1; // r11
  SIZE_T v3; // rbx
  CHAR *v4; // rax
  __int64 v5; // r8

  v1 = 0LL;
  if ( pszSrch )
  {
    v3 = lstrlenA(pszSrch) + 1;
    v4 = (CHAR *)LocalAlloc(0x40u, v3);
    v1 = v4;
    if ( v4 )
    {
      if ( v3 - 1 > 0x7FFFFFFE )
      {
        if ( v3 )
          *v4 = 0;
      }
      else
      {
        sub_180077958(v4, v3, v5, pszSrch);
      }
    }
  }
  return v1;
}
