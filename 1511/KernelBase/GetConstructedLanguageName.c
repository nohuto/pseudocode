/*
 * XREFs of GetConstructedLanguageName @ 0x1800A4A08
 * Callers:
 *     GetLocaleInfoHelper @ 0x180010900 (GetLocaleInfoHelper.c)
 * Callees:
 *     GetNamedLocaleHashNode @ 0x180019600 (GetNamedLocaleHashNode.c)
 *     StringCchCatW @ 0x180042050 (StringCchCatW.c)
 *     GetStringTableEntry @ 0x18005D250 (GetStringTableEntry.c)
 *     StringCchCatExW @ 0x1800A6F84 (StringCchCatExW.c)
 */

__int64 __fastcall GetConstructedLanguageName(STRSAFE_LPWSTR pszDest, __int64 a2, __int64 NamedLocaleHashNode, int a4)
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
    if ( (*(_BYTE *)(NamedLocaleHashNode + 68) & 0x10) == 0 )
      NamedLocaleHashNode = GetNamedLocaleHashNode(*(STRSAFE_LPCWSTR *)(NamedLocaleHashNode + 16), 0);
    if ( NamedLocaleHashNode )
      v10 = StringCchCatW(pszDest, 0x50uLL, *(STRSAFE_LPCWSTR *)(NamedLocaleHashNode + 8));
    else
      v10 = -2147467259;
    if ( v10 >= 0 && StringCchCatExW(pszDest, v8, v9, &ppszDestEnd, v12, v13) >= 0 )
      return (unsigned int)(ppszDestEnd - pszDest);
  }
  return (unsigned int)v4;
}
