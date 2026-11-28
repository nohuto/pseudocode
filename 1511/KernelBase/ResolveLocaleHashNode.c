/*
 * XREFs of ResolveLocaleHashNode @ 0x18001867C
 * Callers:
 *     MakeNamedLocaleHashNode @ 0x1800290B4 (MakeNamedLocaleHashNode.c)
 *     ResolveLocaleName @ 0x18002A740 (ResolveLocaleName.c)
 * Callees:
 *     StringCchCopyExW @ 0x180018920 (StringCchCopyExW.c)
 *     LocaleNameIsSafe @ 0x18002A694 (LocaleNameIsSafe.c)
 *     RemoveScriptFromLocaleName @ 0x18005B7A0 (RemoveScriptFromLocaleName.c)
 *     GetHashNodeIfNamedLocaleExists @ 0x180063174 (GetHashNodeIfNamedLocaleExists.c)
 *     __security_check_cookie @ 0x1800799E0 (__security_check_cookie.c)
 */

__int64 __fastcall ResolveLocaleHashNode(STRSAFE_LPCWSTR pszSrc, int a2)
{
  __int64 HashNodeIfNamedLocaleExists; // rbx
  __int64 v5; // rax
  STRSAFE_LPWSTR v6; // rsi
  wchar_t *v7; // rdi
  __int64 v8; // rdx
  STRSAFE_LPWSTR v10; // rax
  wchar_t *v11; // rcx
  DWORD v12; // [rsp+28h] [rbp-D8h]
  DWORD v13; // [rsp+28h] [rbp-D8h]
  STRSAFE_LPWSTR ppszDestEnd; // [rsp+30h] [rbp-D0h] BYREF
  STRSAFE_LPWSTR v15; // [rsp+38h] [rbp-C8h] BYREF
  wchar_t pszSrca[88]; // [rsp+40h] [rbp-C0h] BYREF
  wchar_t pszDest[88]; // [rsp+F0h] [rbp-10h] BYREF

  ppszDestEnd = 0LL;
  HashNodeIfNamedLocaleExists = 0LL;
  v15 = 0LL;
  if ( !(unsigned int)LocaleNameIsSafe()
    || StringCchCopyExW(pszDest, 0x55uLL, pszSrc, &ppszDestEnd, 0LL, v12) < 0
    || StringCchCopyExW(pszSrca, 0x55uLL, pszSrc, &v15, 0LL, v13) < 0 )
  {
    return 0LL;
  }
  v5 = RemoveScriptFromLocaleName(pszSrca, v15);
  v6 = ppszDestEnd;
  v7 = pszSrca;
  if ( v5 != v8 )
    v7 = (wchar_t *)v5;
  if ( ppszDestEnd <= pszDest )
    return gpInvLocHashN;
  while ( 1 )
  {
    if ( a2 )
      a2 = 0;
    else
      HashNodeIfNamedLocaleExists = GetHashNodeIfNamedLocaleExists(pszDest);
    if ( (!HashNodeIfNamedLocaleExists || (*(_DWORD *)(HashNodeIfNamedLocaleExists + 68) & 0x10000) != 0)
      && v7 > pszSrca )
    {
      HashNodeIfNamedLocaleExists = GetHashNodeIfNamedLocaleExists(pszSrca);
    }
    if ( HashNodeIfNamedLocaleExists && (*(_DWORD *)(HashNodeIfNamedLocaleExists + 68) & 0x10000) == 0 )
      break;
    v10 = v6;
    do
    {
      if ( v10 <= pszDest )
        break;
      --v10;
    }
    while ( *v10 != 45 );
    if ( v10 != v6 )
      *v10 = 0;
    v6 = v10;
    v11 = v7;
    do
    {
      if ( v11 <= pszSrca )
        break;
      --v11;
    }
    while ( *v11 != 45 );
    if ( v11 != v7 )
      *v11 = 0;
    v7 = v11;
    if ( v10 <= pszDest )
      return gpInvLocHashN;
  }
  return HashNodeIfNamedLocaleExists;
}
