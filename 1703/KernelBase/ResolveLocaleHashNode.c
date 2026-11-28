/*
 * XREFs of ResolveLocaleHashNode @ 0x1800307E0
 * Callers:
 *     ResolveLocaleName @ 0x180030B10 (ResolveLocaleName.c)
 *     MakeNamedLocaleHashNode @ 0x180031960 (MakeNamedLocaleHashNode.c)
 * Callees:
 *     GetHashNodeIfNamedLocaleExists @ 0x180030768 (GetHashNodeIfNamedLocaleExists.c)
 *     StringCchCopyExW @ 0x180030984 (StringCchCopyExW.c)
 *     RemoveScriptFromLocaleName @ 0x180030A3C (RemoveScriptFromLocaleName.c)
 *     LocaleNameIsSafe @ 0x180030AB4 (LocaleNameIsSafe.c)
 *     __security_check_cookie @ 0x180086370 (__security_check_cookie.c)
 */

__int64 __fastcall ResolveLocaleHashNode(STRSAFE_LPCWSTR pszSrc, int a2, int a3)
{
  __int64 HashNodeIfNamedLocaleExists; // rbx
  __int64 v7; // rax
  STRSAFE_LPWSTR v8; // rsi
  wchar_t *v9; // rdi
  __int64 v10; // rdx
  STRSAFE_LPWSTR v12; // rax
  wchar_t *v13; // rcx
  size_t *v14; // [rsp+20h] [rbp-E0h]
  size_t *v15; // [rsp+20h] [rbp-E0h]
  DWORD v16; // [rsp+28h] [rbp-D8h]
  DWORD v17; // [rsp+28h] [rbp-D8h]
  STRSAFE_LPWSTR v18; // [rsp+30h] [rbp-D0h] BYREF
  STRSAFE_LPWSTR ppszDestEnd; // [rsp+38h] [rbp-C8h] BYREF
  wchar_t v20[88]; // [rsp+40h] [rbp-C0h] BYREF
  wchar_t pszDest[88]; // [rsp+F0h] [rbp-10h] BYREF

  ppszDestEnd = 0LL;
  HashNodeIfNamedLocaleExists = 0LL;
  v18 = 0LL;
  if ( !(unsigned int)LocaleNameIsSafe()
    || StringCchCopyExW(pszDest, 0x55uLL, pszSrc, &ppszDestEnd, v14, v16) < 0
    || StringCchCopyExW(v20, 0x55uLL, pszSrc, &v18, v15, v17) < 0 )
  {
    return 0LL;
  }
  v7 = RemoveScriptFromLocaleName(v20, v18);
  v8 = ppszDestEnd;
  v9 = v20;
  if ( v7 != v10 )
    v9 = (wchar_t *)v7;
  if ( ppszDestEnd <= pszDest )
    return gpInvLocHashN;
  while ( 1 )
  {
    if ( a2 )
      a2 = 0;
    else
      HashNodeIfNamedLocaleExists = GetHashNodeIfNamedLocaleExists((__int16 *)pszDest, a3);
    if ( (!HashNodeIfNamedLocaleExists || (*(_DWORD *)(HashNodeIfNamedLocaleExists + 68) & 0x10000) != 0) && v9 > v20 )
      HashNodeIfNamedLocaleExists = GetHashNodeIfNamedLocaleExists((__int16 *)v20, a3);
    if ( HashNodeIfNamedLocaleExists && (*(_DWORD *)(HashNodeIfNamedLocaleExists + 68) & 0x10000) == 0 )
      break;
    v12 = v8;
    do
    {
      if ( v12 <= pszDest )
        break;
      --v12;
    }
    while ( *v12 != 45 );
    if ( v12 != v8 )
      *v12 = 0;
    v8 = v12;
    v13 = v9;
    do
    {
      if ( v13 <= v20 )
        break;
      --v13;
    }
    while ( *v13 != 45 );
    if ( v13 != v9 )
      *v13 = 0;
    v9 = v13;
    if ( v12 <= pszDest )
      return gpInvLocHashN;
  }
  return HashNodeIfNamedLocaleExists;
}
