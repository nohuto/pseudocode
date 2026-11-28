/*
 * XREFs of LCIDToLocaleName @ 0x18005E2F0
 * Callers:
 *     <none>
 * Callees:
 *     NlsStrLenW @ 0x180016F20 (NlsStrLenW.c)
 *     SetLastError_0 @ 0x1800173E0 (SetLastError_0.c)
 *     StringCchCopyNW @ 0x180017818 (StringCchCopyNW.c)
 *     InternalLcidToName @ 0x1800178B0 (InternalLcidToName.c)
 */

int __stdcall LCIDToLocaleName(LCID Locale, LPWSTR lpName, int cchName, DWORD dwFlags)
{
  size_t v4; // rdi
  LCID *v6; // rax
  int v7; // eax
  const wchar_t *v8; // r8
  int v9; // ebx
  DWORD v11; // ecx

  v4 = cchName;
  if ( (dwFlags & 0xF7FFFFFF) != 0
    || cchName < 0
    || !lpName && cchName
    || (v6 = InternalLcidToName(Locale, dwFlags & 0x8000000)) == 0LL )
  {
    v11 = 87;
  }
  else
  {
    v7 = NlsStrLenW(v6);
    v9 = v7;
    if ( !(_DWORD)v4 || StringCchCopyNW(lpName, v4, v8, v7) >= 0 )
      return v9 + 1;
    v11 = 122;
  }
  SetLastError_0(v11);
  return 0;
}
