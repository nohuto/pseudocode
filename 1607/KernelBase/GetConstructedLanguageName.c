/*
 * XREFs of GetConstructedLanguageName @ 0x1800A3918
 * Callers:
 *     GetLocaleInfoHelper @ 0x18003A5E0 (GetLocaleInfoHelper.c)
 * Callees:
 *     GetNamedLocaleHashNode @ 0x18003DCA0 (GetNamedLocaleHashNode.c)
 *     GetStringTableEntry @ 0x180041060 (GetStringTableEntry.c)
 *     StringCchCatW @ 0x1800435D0 (StringCchCatW.c)
 *     StringCchCatExW @ 0x1800A5E88 (StringCchCatExW.c)
 */

__int64 __fastcall GetConstructedLanguageName(
        STRSAFE_LPWSTR pszDest,
        __int64 a2,
        unsigned int *NamedLocaleHashNode,
        int a4)
{
  __int64 v4; // rbx
  HRESULT v5; // r14d
  size_t v8; // rdx
  const wchar_t *v9; // r8
  HRESULT v10; // eax
  size_t *v12; // [rsp+20h] [rbp-18h]
  DWORD v13; // [rsp+28h] [rbp-10h]
  STRSAFE_LPWSTR ppszDestEnd; // [rsp+40h] [rbp+8h] BYREF

  LODWORD(v4) = 0;
  ppszDestEnd = pszDest;
  v5 = 0;
  if ( a4 )
    LODWORD(v4) = GetStringTableEntry(0x1000u, pszDest, 80, 1);
  else
    v5 = StringCchCatW(pszDest, 0x50uLL, L"Unknown Language");
  if ( v5 >= 0 && StringCchCatW(pszDest, 0x50uLL, L" (") >= 0 )
  {
    if ( (NamedLocaleHashNode[17] & 0x10) == 0 )
      NamedLocaleHashNode = GetNamedLocaleHashNode(*((STRSAFE_LPCWSTR *)NamedLocaleHashNode + 2), 0LL, (__int64)v9);
    if ( NamedLocaleHashNode )
      v10 = StringCchCatW(pszDest, 0x50uLL, *((STRSAFE_LPCWSTR *)NamedLocaleHashNode + 1));
    else
      v10 = -2147467259;
    if ( v10 >= 0 && StringCchCatExW(pszDest, v8, v9, &ppszDestEnd, v12, v13) >= 0 )
      return (unsigned int)(ppszDestEnd - pszDest);
  }
  return (unsigned int)v4;
}
