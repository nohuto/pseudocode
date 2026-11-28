/*
 * XREFs of ?_UnExpandEnvironmentString@@YAHP6AKPEAXPEBDPEADK@Z0112I@Z @ 0x1800C73B8
 * Callers:
 *     ?_PathUnExpandEnvStrings@@YAHP6AKPEAXPEBDPEADK@Z012I@Z @ 0x1800C7290 (-_PathUnExpandEnvStrings@@YAHP6AKPEAXPEBDPEADK@Z012I@Z.c)
 * Callees:
 *     lstrlenA @ 0x180028460 (lstrlenA.c)
 *     CompareStringA @ 0x180037140 (CompareStringA.c)
 *     ?StringCchCopyA@@YAJPEAD_KPEBD@Z @ 0x18006A4E0 (-StringCchCopyA@@YAJPEAD_KPEBD@Z.c)
 *     __security_check_cookie @ 0x180083AD0 (__security_check_cookie.c)
 *     SHExpandEnvironmentStringsA @ 0x180086750 (SHExpandEnvironmentStringsA.c)
 *     ?StringCchCatA@@YAJPEAD_KPEBD@Z @ 0x1800C7130 (-StringCchCatA@@YAJPEAD_KPEBD@Z.c)
 */

__int64 __fastcall _UnExpandEnvironmentString(
        unsigned int (*a1)(void *, const char *, char *, unsigned int),
        void *a2,
        const char *a3,
        char *a4,
        char *a5,
        signed int a6)
{
  int v8; // edi
  int cchCount2; // edi
  int v10; // ebx
  CHAR String1[272]; // [rsp+30h] [rbp-138h] BYREF

  v8 = SHExpandEnvironmentStringsA(a4, String1, 0x104u);
  if ( !v8 )
    return 0LL;
  cchCount2 = v8 - 1;
  if ( CompareStringA(0x800u, 0x10000001u, String1, cchCount2, a3, cchCount2) != 2 )
    return 0LL;
  v10 = lstrlenA(a3) - cchCount2;
  if ( v10 + lstrlenA(a4) >= a6 )
    return 0LL;
  StringCchCopyA(a5, (unsigned int)a6, a4);
  StringCchCatA(a5, (unsigned int)a6, &a3[cchCount2]);
  return 1LL;
}
