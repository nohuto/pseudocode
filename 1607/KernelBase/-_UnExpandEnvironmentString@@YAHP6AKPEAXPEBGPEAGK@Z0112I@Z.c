/*
 * XREFs of ?_UnExpandEnvironmentString@@YAHP6AKPEAXPEBGPEAGK@Z0112I@Z @ 0x1800062D8
 * Callers:
 *     ?_PathUnExpandEnvStrings@@YAHP6AKPEAXPEBGPEAGK@Z012I@Z @ 0x1800061B0 (-_PathUnExpandEnvStrings@@YAHP6AKPEAXPEBGPEAGK@Z012I@Z.c)
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18000AF30 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180031D10 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     lstrlenW @ 0x180035D30 (lstrlenW.c)
 *     CompareStringW @ 0x180037E90 (CompareStringW.c)
 *     SHExpandEnvironmentStringsW @ 0x180059490 (SHExpandEnvironmentStringsW.c)
 *     __security_check_cookie @ 0x180079C10 (__security_check_cookie.c)
 */

__int64 __fastcall _UnExpandEnvironmentString(
        unsigned int (*a1)(void *, const unsigned __int16 *, unsigned __int16 *, unsigned int),
        void *a2,
        const unsigned __int16 *a3,
        unsigned __int16 *a4,
        unsigned __int16 *a5,
        signed int a6)
{
  int v8; // edi
  int cchCount2; // edi
  int v11; // ebx
  WCHAR String1[264]; // [rsp+30h] [rbp-238h] BYREF

  v8 = SHExpandEnvironmentStringsW(a4, String1, 0x104uLL);
  if ( !v8 )
    return 0LL;
  cchCount2 = v8 - 1;
  if ( CompareStringW(0x800u, 0x10000001u, String1, cchCount2, a3, cchCount2) != 2 )
    return 0LL;
  v11 = lstrlenW(a3) - cchCount2;
  if ( v11 + lstrlenW(a4) >= a6 )
    return 0LL;
  StringCchCopyW(a5, (unsigned int)a6, a4);
  StringCchCatW(a5, (unsigned int)a6, &a3[cchCount2]);
  return 1LL;
}
