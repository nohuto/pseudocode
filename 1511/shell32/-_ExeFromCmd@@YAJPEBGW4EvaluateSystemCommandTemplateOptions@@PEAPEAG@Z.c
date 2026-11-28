/*
 * XREFs of ?_ExeFromCmd@@YAJPEBGW4EvaluateSystemCommandTemplateOptions@@PEAPEAG@Z @ 0x180035334
 * Callers:
 *     ?QueryString@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x180034980 (-QueryString@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 *     ?_CreateRepairedNetscapeRegistration@CAssocClientElement@@AEAAHPEAUHKEY__@@@Z @ 0x18024EC8C (-_CreateRepairedNetscapeRegistration@CAssocClientElement@@AEAAHPEAUHKEY__@@@Z.c)
 * Callees:
 *     SHEvaluateSystemCommandTemplateWithOptions @ 0x180060D94 (SHEvaluateSystemCommandTemplateWithOptions.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?CopyRundllTarget@@YAJPEBGPEAG_K@Z @ 0x18024FB30 (-CopyRundllTarget@@YAJPEBGPEAG_K@Z.c)
 */

HRESULT __fastcall _ExeFromCmd(WCHAR *a1, __int64 a2, LPWSTR *a3)
{
  int v5; // eax
  HRESULT v6; // ebx
  const WCHAR *FileNameW; // rax
  const unsigned __int16 *v9; // rcx
  unsigned __int64 v10; // r8
  LPVOID pv; // [rsp+30h] [rbp-238h] BYREF
  WCHAR psz[264]; // [rsp+40h] [rbp-228h] BYREF

  *a3 = 0LL;
  if ( !StrCmpNW(a1, L"%1", 2) || !StrCmpNW(a1, L"\"%1\"", 4) )
    return SHStrDupW(L"%1", a3);
  v5 = SHEvaluateSystemCommandTemplateWithOptions(a1, (LPWSTR *)&pv);
  v6 = v5;
  if ( v5 >= 0 )
  {
    if ( !v5 )
    {
      FileNameW = PathFindFileNameW(*a3);
      if ( !StrCmpICW(FileNameW, L"rundll32.exe") )
      {
        CoTaskMemFree(*a3);
        v9 = (const unsigned __int16 *)pv;
        *a3 = 0LL;
        v6 = CopyRundllTarget(v9, psz, v10);
        if ( v6 >= 0 )
          v6 = SHStrDupW(psz, a3);
      }
    }
    CoTaskMemFree(pv);
  }
  return v6;
}
