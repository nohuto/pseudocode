/*
 * XREFs of StrStrA @ 0x180028340
 * Callers:
 *     <none>
 * Callees:
 *     CharNextA @ 0x180025EC0 (CharNextA.c)
 *     StrChrA_MB @ 0x180028410 (StrChrA_MB.c)
 *     lstrlenA @ 0x180028460 (lstrlenA.c)
 *     GetCPInfo @ 0x180028490 (GetCPInfo.c)
 *     _StrCmpNA @ 0x1800297F8 (_StrCmpNA.c)
 *     __security_check_cookie @ 0x180083AD0 (__security_check_cookie.c)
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
