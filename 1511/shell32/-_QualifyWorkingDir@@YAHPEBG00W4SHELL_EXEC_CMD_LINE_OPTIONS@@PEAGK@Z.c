/*
 * XREFs of ?_QualifyWorkingDir@@YAHPEBG00W4SHELL_EXEC_CMD_LINE_OPTIONS@@PEAGK@Z @ 0x18014CC88
 * Callers:
 *     ShellExecCmdLineWithSite @ 0x18014CAEC (ShellExecCmdLineWithSite.c)
 *     ShellExecPidl @ 0x18027B390 (ShellExecPidl.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800AA3F0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     PathQualifyDef @ 0x1801502D8 (PathQualifyDef.c)
 */

__int64 __fastcall _QualifyWorkingDir(const WCHAR *a1, WCHAR *a2, __int64 a3, char a4, char *pszPath)
{
  if ( (a4 & 1) == 0 && a3
    || UrlIsW(a2, URLIS_URL)
    || (a4 & 0x20) != 0 && a3 && a1 && !StrChrW(a1, 0x5Cu) && !StrChrW(a1, 0x3Au) )
  {
    return 0LL;
  }
  StringCchCopyW(pszPath, 260LL, (char *)a2);
  PathQualifyDef((unsigned __int16 *)pszPath);
  PathRemoveFileSpecW((LPWSTR)pszPath);
  return 1LL;
}
