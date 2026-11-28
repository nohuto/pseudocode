/*
 * XREFs of GetSystemDefaultLocaleName @ 0x180070900
 * Callers:
 *     <none>
 * Callees:
 *     GetSystemLocaleHashNode @ 0x180038BA0 (GetSystemLocaleHashNode.c)
 *     NlsStrLenW @ 0x18003A464 (NlsStrLenW.c)
 *     SetLastError_0 @ 0x18003A500 (SetLastError_0.c)
 *     StringCchCopyW @ 0x1800475A8 (StringCchCopyW.c)
 */

int __stdcall GetSystemDefaultLocaleName(LPWSTR lpLocaleName, int cchLocaleName)
{
  size_t v2; // rbx
  __int64 SystemLocaleHashNode; // rax
  int v5; // edi
  const wchar_t *v6; // r9
  DWORD v8; // ecx

  v2 = cchLocaleName;
  if ( cchLocaleName < 0 )
  {
    v8 = 87;
  }
  else
  {
    SystemLocaleHashNode = GetSystemLocaleHashNode();
    v5 = NlsStrLenW(*(_WORD **)(SystemLocaleHashNode + 24));
    if ( v5 <= (int)v2 && StringCchCopyW(lpLocaleName, v2, v6) >= 0 )
      return v5 + 1;
    v8 = 122;
  }
  SetLastError_0(v8);
  return 0;
}
