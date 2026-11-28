/*
 * XREFs of UrlGetLocationA @ 0x1800A35E0
 * Callers:
 *     <none>
 * Callees:
 *     GetCPInfo @ 0x18000DFD0 (GetCPInfo.c)
 *     __security_check_cookie @ 0x1800799E0 (__security_check_cookie.c)
 *     ?FindFragmentA@@YAPEBDPEBDHH@Z @ 0x1800A1F64 (-FindFragmentA@@YAPEBDPEBDHH@Z.c)
 *     ?FindSchemeA@@YAPEBDPEBDPEAK@Z @ 0x1800A202C (-FindSchemeA@@YAPEBDPEBDPEAK@Z.c)
 *     ?GetSchemeTypeAndFlagsA@@YA?AW4URL_SCHEME@@PEBDKPEAK@Z @ 0x1800A23B8 (-GetSchemeTypeAndFlagsA@@YA-AW4URL_SCHEME@@PEBDKPEAK@Z.c)
 */

LPCSTR __stdcall UrlGetLocationA(PCSTR pszURL)
{
  const CHAR *v2; // rbx
  int v3; // esi
  const char *SchemeA; // rax
  int SchemeTypeAndFlagsA; // eax
  unsigned int v7; // [rsp+20h] [rbp-38h] BYREF
  unsigned int v8; // [rsp+24h] [rbp-34h] BYREF
  _cpinfo CPInfo; // [rsp+28h] [rbp-30h] BYREF

  v2 = 0LL;
  if ( !GetCPInfo(0, &CPInfo) || (v3 = 1, !CPInfo.LeadByte[0]) )
    v3 = 0;
  if ( !pszURL )
    return 0LL;
  SchemeA = FindSchemeA((char *)pszURL, &v8);
  if ( !SchemeA )
    return 0LL;
  SchemeTypeAndFlagsA = GetSchemeTypeAndFlagsA(SchemeA, v8, &v7);
  if ( (v7 & 1) == 0 )
  {
    LOBYTE(v2) = SchemeTypeAndFlagsA == 9;
    return FindFragmentA((CHAR *)pszURL, v3, (int)v2);
  }
  return v2;
}
