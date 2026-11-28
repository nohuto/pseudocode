/*
 * XREFs of GetSystemDefaultLocaleName @ 0x18006EFA0
 * Callers:
 *     <none>
 * Callees:
 *     GetSystemLocaleHashNode @ 0x180015E5C (GetSystemLocaleHashNode.c)
 *     NlsStrLenW @ 0x180016F20 (NlsStrLenW.c)
 *     SetLastError_0 @ 0x1800173E0 (SetLastError_0.c)
 *     StringCchCopyW @ 0x180027040 (StringCchCopyW.c)
 */

int __stdcall GetSystemDefaultLocaleName(LPWSTR lpLocaleName, int cchLocaleName)
{
  size_t v2; // rbx
  __int64 SystemLocaleHashNode; // rax
  int v5; // edi
  const wchar_t *v6; // r8
  DWORD v7; // ecx

  v2 = cchLocaleName;
  if ( cchLocaleName < 0 )
  {
    v7 = 87;
  }
  else
  {
    SystemLocaleHashNode = GetSystemLocaleHashNode();
    v5 = NlsStrLenW(*(_WORD **)(SystemLocaleHashNode + 24));
    if ( v5 <= (int)v2 && StringCchCopyW(lpLocaleName, v2, v6) >= 0 )
      return v5 + 1;
    v7 = 122;
  }
  SetLastError_0(v7);
  return 0;
}
