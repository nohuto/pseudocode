/*
 * XREFs of ResolveLocaleName @ 0x18002A740
 * Callers:
 *     <none>
 * Callees:
 *     GetCurrentNlsCache @ 0x180010110 (GetCurrentNlsCache.c)
 *     GetSystemLocaleHashNode @ 0x180015E5C (GetSystemLocaleHashNode.c)
 *     SetLastError_0 @ 0x1800173E0 (SetLastError_0.c)
 *     ResolveLocaleHashNode @ 0x18001867C (ResolveLocaleHashNode.c)
 *     StringCchCopyExW @ 0x180018920 (StringCchCopyExW.c)
 *     NlsCompareInvariantNoCase @ 0x18002A8C8 (NlsCompareInvariantNoCase.c)
 *     StringCchLengthW @ 0x180032754 (StringCchLengthW.c)
 */

int __stdcall ResolveLocaleName(LPCWSTR lpNameToResolve, LPWSTR lpLocaleName, int cchLocaleName)
{
  size_t v4; // rsi
  __int64 v6; // rax
  STRSAFE_LPCWSTR *SystemLocaleHashNode; // rax
  DWORD v9; // ecx
  DWORD v10; // [rsp+28h] [rbp-10h]
  STRSAFE_LPWSTR ppszDestEnd; // [rsp+40h] [rbp+8h] BYREF

  ppszDestEnd = 0LL;
  v4 = cchLocaleName;
  if ( lpNameToResolve )
  {
    if ( (unsigned int)NlsCompareInvariantNoCase(lpNameToResolve, L"!x-sys-default-locale", 85LL) )
    {
      v6 = ResolveLocaleHashNode(lpNameToResolve, 0);
      if ( !v6 )
        goto LABEL_11;
      SystemLocaleHashNode = *(STRSAFE_LPCWSTR **)(v6 + 96);
    }
    else
    {
      SystemLocaleHashNode = (STRSAFE_LPCWSTR *)GetSystemLocaleHashNode();
    }
  }
  else
  {
    SystemLocaleHashNode = (STRSAFE_LPCWSTR *)GetCurrentNlsCache()[2];
  }
  if ( lpLocaleName && (_DWORD)v4 )
  {
    if ( StringCchCopyExW(lpLocaleName, v4, SystemLocaleHashNode[1], &ppszDestEnd, 0LL, v10) >= 0 )
      return ppszDestEnd - lpLocaleName + 1;
    v9 = 122;
    goto LABEL_13;
  }
  if ( StringCchLengthW(SystemLocaleHashNode[1], 0x55uLL, (size_t *)&ppszDestEnd) < 0 )
  {
LABEL_11:
    v9 = 87;
LABEL_13:
    SetLastError_0(v9);
    return 0;
  }
  return (_DWORD)ppszDestEnd + 1;
}
