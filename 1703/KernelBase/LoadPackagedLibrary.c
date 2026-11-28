/*
 * XREFs of LoadPackagedLibrary @ 0x180073D30
 * Callers:
 *     <none>
 * Callees:
 *     LoadLibraryExW @ 0x18003D340 (LoadLibraryExW.c)
 *     BaseSetLastNTError @ 0x18003D540 (BaseSetLastNTError.c)
 */

HMODULE __cdecl LoadPackagedLibrary(LPCWSTR lpwLibFileName, DWORD Reserved)
{
  LPCWSTR v3; // rcx
  WCHAR v4; // ax
  const WCHAR *v5; // rax

  if ( !Reserved && RtlDetermineDosPathNameType_U(lpwLibFileName) == RtlPathTypeRelative )
  {
    v3 = lpwLibFileName;
    if ( !*lpwLibFileName )
      return LoadLibraryExW(lpwLibFileName, 0LL, 4u);
    while ( 1 )
    {
      v4 = *v3;
      if ( *v3 == 46 && v3[1] == 46 && (v3[2] == 92 || v3[2] == 47) )
        break;
      while ( v4 && v4 != 92 && v4 != 47 )
        v4 = *++v3;
      v5 = v3 + 1;
      if ( !*v3 )
        v5 = v3;
      v3 = v5;
      if ( !*v5 )
        return LoadLibraryExW(lpwLibFileName, 0LL, 4u);
    }
  }
  BaseSetLastNTError(-1073741811);
  return 0LL;
}
