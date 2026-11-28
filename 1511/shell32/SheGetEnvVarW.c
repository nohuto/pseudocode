/*
 * XREFs of SheGetEnvVarW @ 0x180226454
 * Callers:
 *     SheChangeDirExW @ 0x180225DA0 (SheChangeDirExW.c)
 *     SheChangeDirW @ 0x180226084 (SheChangeDirW.c)
 *     SheGetDirW @ 0x18022638C (SheGetDirW.c)
 * Callees:
 *     <none>
 */

WCHAR *__fastcall SheGetEnvVarW(const WCHAR *a1)
{
  if ( GetEnvironmentVariableW(a1, &word_18070E1C0, 0x400u) )
    return &word_18070E1C0;
  else
    return 0LL;
}
