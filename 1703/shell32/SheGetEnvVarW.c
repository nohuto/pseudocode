/*
 * XREFs of SheGetEnvVarW @ 0x18019FAAC
 * Callers:
 *     SheChangeDirExW @ 0x18019F390 (SheChangeDirExW.c)
 *     SheChangeDirW @ 0x18019F6FC (SheChangeDirW.c)
 *     SheGetDirW @ 0x18019F9E8 (SheGetDirW.c)
 * Callees:
 *     <none>
 */

WCHAR *__fastcall SheGetEnvVarW(const WCHAR *a1)
{
  if ( GetEnvironmentVariableW(a1, &word_1805F0C80, 0x400u) )
    return &word_1805F0C80;
  else
    return 0LL;
}
