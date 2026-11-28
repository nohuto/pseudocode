/*
 * XREFs of ?_QualifyWorkingDir@@YAHPEBG00W4SHELL_EXEC_CMD_LINE_OPTIONS@@PEAGK@Z @ 0x18022A25C
 * Callers:
 *     ShellExecCmdLineWithSite @ 0x18022AB58 (ShellExecCmdLineWithSite.c)
 *     ShellExecPidl @ 0x18022AD60 (ShellExecPidl.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800567C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     PathQualifyDef @ 0x1800F7388 (PathQualifyDef.c)
 */

__int64 __fastcall _QualifyWorkingDir(const WCHAR *a1, WCHAR *a2, __int64 a3, char a4, char *pszPath)
{
  __int64 v9; // rdx

  if ( (a4 & 1) == 0 && a3
    || UrlIsW(a2, URLIS_URL)
    || (a4 & 0x20) != 0 && a3 && a1 && !StrChrW(a1, 0x5Cu) && !StrChrW(a1, 0x3Au) )
  {
    return 0LL;
  }
  StringCchCopyW(pszPath, 260LL, (char *)a2);
  PathQualifyDef(pszPath, v9, 0LL, 1);
  PathRemoveFileSpecW((LPWSTR)pszPath);
  return 1LL;
}
