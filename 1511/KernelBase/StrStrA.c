/*
 * XREFs of StrStrA @ 0x18000DDF0
 * Callers:
 *     <none>
 * Callees:
 *     CharNextA @ 0x18000D160 (CharNextA.c)
 *     StrChrA_MB @ 0x18000DEC0 (StrChrA_MB.c)
 *     _StrCmpNA @ 0x18000DF04 (_StrCmpNA.c)
 *     lstrlenA @ 0x18000DFA0 (lstrlenA.c)
 *     GetCPInfo @ 0x18000DFD0 (GetCPInfo.c)
 *     __security_check_cookie @ 0x1800799E0 (__security_check_cookie.c)
 */

PSTR __stdcall StrStrA(PCSTR pszFirst, PCSTR pszSrch)
{
  const CHAR *v3; // rdi
  const CHAR *v4; // rax
  const CHAR *v5; // rdi
  _cpinfo CPInfo; // [rsp+20h] [rbp-38h] BYREF

  v3 = pszFirst;
  if ( !pszFirst || !pszSrch )
    return 0LL;
  GetCPInfo(0, &CPInfo);
  lstrlenA(pszSrch);
  while ( 1 )
  {
    v4 = (const CHAR *)StrChrA_MB(v3);
    v5 = v4;
    if ( !v4 || !(unsigned int)StrCmpNA(v4, pszSrch) )
      break;
    v3 = CharNextA(v5);
  }
  return (PSTR)v5;
}
