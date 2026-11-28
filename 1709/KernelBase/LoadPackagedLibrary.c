/*
 * XREFs of LoadPackagedLibrary @ 0x180079FB0
 * Callers:
 *     <none>
 * Callees:
 *     LoadLibraryExW @ 0x180042B80 (LoadLibraryExW.c)
 *     BaseSetLastNTError @ 0x180042F70 (BaseSetLastNTError.c)
 */

HMODULE __cdecl LoadPackagedLibrary(LPCWSTR lpwLibFileName, DWORD Reserved)
{
  LPCWSTR v3; // rcx
  WCHAR v4; // ax
  const WCHAR *v5; // rax

  if ( Reserved || RtlDetermineDosPathNameType_U(lpwLibFileName) != RtlPathTypeRelative )
    goto LABEL_13;
  v3 = lpwLibFileName;
  if ( !*lpwLibFileName )
    return LoadLibraryExW(lpwLibFileName, 0LL, 4u);
  while ( 1 )
  {
    v4 = *v3;
    if ( *v3 == 46 )
      break;
    while ( 1 )
    {
LABEL_5:
      if ( !v4 )
        break;
LABEL_6:
      if ( v4 == 92 || v4 == 47 )
        break;
      v4 = *++v3;
    }
    v5 = v3 + 1;
    if ( !*v3 )
      v5 = v3;
    v3 = v5;
    if ( !*v5 )
      return LoadLibraryExW(lpwLibFileName, 0LL, 4u);
  }
  if ( v3[1] != 46 )
    goto LABEL_6;
  if ( v3[2] != 92 && v3[2] != 47 )
    goto LABEL_5;
LABEL_13:
  BaseSetLastNTError(-1073741811);
  return 0LL;
}
