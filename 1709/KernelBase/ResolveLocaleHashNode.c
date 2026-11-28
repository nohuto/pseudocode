/*
 * XREFs of ResolveLocaleHashNode @ 0x180030730
 * Callers:
 *     MakeNamedLocaleHashNode @ 0x18002F320 (MakeNamedLocaleHashNode.c)
 *     ResolveLocaleName @ 0x180030620 (ResolveLocaleName.c)
 * Callees:
 *     StringCchCopyExW @ 0x1800308D4 (StringCchCopyExW.c)
 *     GetHashNodeIfNamedLocaleExists @ 0x18003098C (GetHashNodeIfNamedLocaleExists.c)
 *     RemoveScriptFromLocaleName @ 0x180030A04 (RemoveScriptFromLocaleName.c)
 *     LocaleNameIsSafe @ 0x180030A7C (LocaleNameIsSafe.c)
 *     __security_check_cookie @ 0x180083AD0 (__security_check_cookie.c)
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
  size_t *v12; // [rsp+20h] [rbp-E0h]
  size_t *v13; // [rsp+20h] [rbp-E0h]
  DWORD v14; // [rsp+28h] [rbp-D8h]
  DWORD v15; // [rsp+28h] [rbp-D8h]
  STRSAFE_LPWSTR v16; // [rsp+30h] [rbp-D0h] BYREF
  STRSAFE_LPWSTR ppszDestEnd; // [rsp+38h] [rbp-C8h] BYREF
  wchar_t pszSrca[88]; // [rsp+40h] [rbp-C0h] BYREF
  wchar_t pszDest[88]; // [rsp+F0h] [rbp-10h] BYREF

  ppszDestEnd = 0LL;
  HashNodeIfNamedLocaleExists = 0LL;
  v16 = 0LL;
  if ( !(unsigned int)LocaleNameIsSafe()
    || StringCchCopyExW(pszDest, 0x55uLL, pszSrc, &ppszDestEnd, v12, v14) < 0
    || StringCchCopyExW(pszSrca, 0x55uLL, pszSrc, &v16, v13, v15) < 0 )
  {
    return 0LL;
  }
  v5 = RemoveScriptFromLocaleName(pszSrca, v16);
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
