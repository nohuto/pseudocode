/*
 * XREFs of LCIDToLocaleName @ 0x18003EF30
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x180017180 (SetLastError_0.c)
 *     NlsValidateLocale @ 0x180039010 (NlsValidateLocale.c)
 *     NlsStrLenW @ 0x18003A0B0 (NlsStrLenW.c)
 *     StringCchCopyNW @ 0x18003E9A0 (StringCchCopyNW.c)
 */

int __stdcall LCIDToLocaleName(LCID Locale, LPWSTR lpName, int cchName, DWORD dwFlags)
{
  size_t v4; // rdi
  int *v6; // rax
  int v7; // eax
  const wchar_t *v8; // r8
  int v9; // ebx
  DWORD v11; // ecx
  LCID v12; // [rsp+48h] [rbp+20h] BYREF

  v4 = cchName;
  if ( (dwFlags & 0xF7FFFFFF) == 0
    && cchName >= 0
    && (lpName || !cchName)
    && (v12 = Locale, (v6 = NlsValidateLocale((int *)&v12, dwFlags & 0x8000000)) != 0LL)
    && *((_QWORD *)v6 + 3) )
  {
    v7 = NlsStrLenW(*((_WORD **)v6 + 3));
    v9 = v7;
    if ( !(_DWORD)v4 || StringCchCopyNW(lpName, v4, v8, v7) >= 0 )
      return v9 + 1;
    v11 = 122;
  }
  else
  {
    v11 = 87;
  }
  SetLastError_0(v11);
  return 0;
}
