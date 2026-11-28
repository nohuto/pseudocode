/*
 * XREFs of SheGetEnvVarW @ 0x18019B4E8
 * Callers:
 *     SheChangeDirExW @ 0x18019ADE0 (SheChangeDirExW.c)
 *     SheChangeDirW @ 0x18019B144 (SheChangeDirW.c)
 *     SheGetDirW @ 0x18019B428 (SheGetDirW.c)
 * Callees:
 *     <none>
 */

WCHAR *__fastcall SheGetEnvVarW(const WCHAR *a1)
{
  if ( GetEnvironmentVariableW(a1, &word_1805F3A50, 0x400u) )
    return &word_1805F3A50;
  else
    return 0LL;
}
