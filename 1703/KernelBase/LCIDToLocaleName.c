/*
 * XREFs of LCIDToLocaleName @ 0x1800288B0
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x180027E60 (SetLastError_0.c)
 *     StringCchCopyNW @ 0x1800283F8 (StringCchCopyNW.c)
 *     NlsValidateLocale @ 0x18002B560 (NlsValidateLocale.c)
 *     NlsStrLenW @ 0x18002BC44 (NlsStrLenW.c)
 */

int __stdcall LCIDToLocaleName(LCID Locale, LPWSTR lpName, int cchName, DWORD dwFlags)
{
  size_t v4; // rbx
  __int64 v6; // rax
  int v7; // eax
  const wchar_t *v8; // r10
  int v9; // edi
  DWORD v11; // ecx
  LCID v12; // [rsp+48h] [rbp+20h] BYREF

  v4 = cchName;
  if ( (dwFlags & 0xF7FFFFFF) == 0
    && cchName >= 0
    && (lpName || !cchName)
    && (v12 = Locale, (v6 = NlsValidateLocale(&v12, dwFlags & 0x8000000)) != 0)
    && *(_QWORD *)(v6 + 24) )
  {
    v7 = NlsStrLenW(*(_QWORD *)(v6 + 24));
    v9 = v7 + 1;
    if ( !(_DWORD)v4 || StringCchCopyNW(lpName, v4, v8, v7) >= 0 )
      return v9;
    v11 = 122;
  }
  else
  {
    v11 = 87;
  }
  SetLastError_0(v11);
  return 0;
}
