/*
 * XREFs of ?_EvaluateUserCommandLine@@YAJPEBG0PEAPEAG1@Z @ 0x18027A130
 * Callers:
 *     ShellExecCmdLineWithSite @ 0x18014CAEC (ShellExecCmdLineWithSite.c)
 * Callees:
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_CopyCommand@@YAHPEBG0PEAGK@Z @ 0x18027A088 (-_CopyCommand@@YAHPEBG0PEAGK@Z.c)
 */

__int64 __fastcall _EvaluateUserCommandLine(WCHAR *a1, char *a2, unsigned __int16 **a3, unsigned __int16 **a4)
{
  LPWSTR ArgsW; // rax
  const WCHAR *v7; // rbx
  HRESULT v8; // edi
  WCHAR pszPath[264]; // [rsp+20h] [rbp-248h] BYREF

  *a3 = 0LL;
  *a4 = 0LL;
  if ( (unsigned int)_CopyCommand(a1, a2, (char *)pszPath) )
  {
    ArgsW = PathGetArgsW(pszPath);
    v7 = ArgsW;
    if ( ArgsW && *ArgsW )
      *(ArgsW - 1) = 0;
  }
  else
  {
    v7 = 0LL;
  }
  PathUnquoteSpacesW(pszPath);
  v8 = SHStrDupW(pszPath, a3);
  if ( v8 >= 0 )
  {
    if ( v7 )
    {
      v8 = SHStrDupW(v7, a4);
      if ( v8 < 0 )
      {
        CoTaskMemFree(*a3);
        *a3 = 0LL;
      }
    }
  }
  return (unsigned int)v8;
}
