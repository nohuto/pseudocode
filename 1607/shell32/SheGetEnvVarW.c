/*
 * XREFs of SheGetEnvVarW @ 0x180261A64
 * Callers:
 *     SheChangeDirExW @ 0x1802613D0 (SheChangeDirExW.c)
 *     SheChangeDirW @ 0x1802616AC (SheChangeDirW.c)
 *     SheGetDirW @ 0x18026199C (SheGetDirW.c)
 * Callees:
 *     <none>
 */

WCHAR *__fastcall SheGetEnvVarW(const WCHAR *a1)
{
  if ( GetEnvironmentVariableW(a1, &word_1806BFDD0, 0x400u) )
    return &word_1806BFDD0;
  else
    return 0LL;
}
