/*
 * XREFs of GetSystemDefaultLocaleName @ 0x1800680B0
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x180027E60 (SetLastError_0.c)
 *     GetSystemLocaleHashNode @ 0x18002B3D0 (GetSystemLocaleHashNode.c)
 *     NlsStrLenW @ 0x18002BC44 (NlsStrLenW.c)
 *     StringCchCopyW @ 0x1800339F8 (StringCchCopyW.c)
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
