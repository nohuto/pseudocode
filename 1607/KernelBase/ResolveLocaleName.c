/*
 * XREFs of ResolveLocaleName @ 0x180028240
 * Callers:
 *     <none>
 * Callees:
 *     StringCchLengthW @ 0x180015400 (StringCchLengthW.c)
 *     SetLastError_0 @ 0x180017180 (SetLastError_0.c)
 *     NlsCompareInvariantNoCase @ 0x1800281B4 (NlsCompareInvariantNoCase.c)
 *     ResolveLocaleHashNode @ 0x180028F18 (ResolveLocaleHashNode.c)
 *     StringCchCopyExW @ 0x1800291D4 (StringCchCopyExW.c)
 *     GetSystemLocaleHashNode @ 0x180038E64 (GetSystemLocaleHashNode.c)
 *     GetCurrentNlsCache @ 0x18003DAD0 (GetCurrentNlsCache.c)
 */

int __stdcall ResolveLocaleName(LPCWSTR lpNameToResolve, LPWSTR lpLocaleName, int cchLocaleName)
{
  size_t v4; // rsi
  __int64 v6; // rax
  __int64 SystemLocaleHashNode; // rax
  DWORD v9; // ecx
  DWORD v10; // [rsp+28h] [rbp-10h]
  STRSAFE_LPWSTR ppszDestEnd; // [rsp+40h] [rbp+8h] BYREF

  ppszDestEnd = 0LL;
  v4 = cchLocaleName;
  if ( lpNameToResolve )
  {
    if ( (unsigned int)NlsCompareInvariantNoCase((unsigned __int16 *)lpNameToResolve, L"!x-sys-default-locale", 85) )
    {
      v6 = ResolveLocaleHashNode(lpNameToResolve);
      if ( !v6 )
        goto LABEL_11;
      SystemLocaleHashNode = *(_QWORD *)(v6 + 96);
    }
    else
    {
      SystemLocaleHashNode = GetSystemLocaleHashNode();
    }
  }
  else
  {
    SystemLocaleHashNode = *(_QWORD *)(GetCurrentNlsCache() + 16);
  }
  if ( lpLocaleName && (_DWORD)v4 )
  {
    if ( StringCchCopyExW(lpLocaleName, v4, *(STRSAFE_LPCWSTR *)(SystemLocaleHashNode + 8), &ppszDestEnd, 0LL, v10) >= 0 )
      return ppszDestEnd - lpLocaleName + 1;
    v9 = 122;
    goto LABEL_13;
  }
  if ( StringCchLengthW(*(STRSAFE_PCNZWCH *)(SystemLocaleHashNode + 8), 0x55uLL, (size_t *)&ppszDestEnd) < 0 )
  {
LABEL_11:
    v9 = 87;
LABEL_13:
    SetLastError_0(v9);
    return 0;
  }
  return (_DWORD)ppszDestEnd + 1;
}
