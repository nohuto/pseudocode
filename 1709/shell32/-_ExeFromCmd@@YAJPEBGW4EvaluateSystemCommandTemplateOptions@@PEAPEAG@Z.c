/*
 * XREFs of ?_ExeFromCmd@@YAJPEBGW4EvaluateSystemCommandTemplateOptions@@PEAPEAG@Z @ 0x180070AD0
 * Callers:
 *     ?QueryString@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x1800705E0 (-QueryString@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 *     ?_CreateRepairedNetscapeRegistration@CAssocClientElement@@AEAAHPEAUHKEY__@@@Z @ 0x1801F77B8 (-_CreateRepairedNetscapeRegistration@CAssocClientElement@@AEAAHPEAUHKEY__@@@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180048980 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     SHEvaluateSystemCommandTemplateWithOptions @ 0x180070BCC (SHEvaluateSystemCommandTemplateWithOptions.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ?CopyRundllTarget@@YAJPEBGPEAG_K@Z @ 0x1801F92FC (-CopyRundllTarget@@YAJPEBGPEAG_K@Z.c)
 */

__int64 __fastcall _ExeFromCmd(WCHAR *a1, __int64 a2, char **a3)
{
  __int64 v5; // rdx
  __int64 v6; // rcx
  int v7; // eax
  int v8; // ebx
  const WCHAR *FileNameW; // rax
  const unsigned __int16 *v11; // rcx
  unsigned __int64 v12; // r8
  __int64 v13; // rdx
  __int64 v14; // rcx
  unsigned __int64 v15; // r9
  LPWSTR *v16; // [rsp+20h] [rbp-258h]
  LPWSTR *v17; // [rsp+20h] [rbp-258h]
  LPVOID pv; // [rsp+30h] [rbp-248h] BYREF
  WCHAR psz[264]; // [rsp+40h] [rbp-238h] BYREF

  *a3 = 0LL;
  if ( !StrCmpNW(a1, L"%1", 2) || !StrCmpNW(a1, L"\"%1\"", 4) )
    return _AllocStringWorker<CTCoAllocPolicy>(v6, v5, L"%1", 2uLL, (__int64)v16, a3);
  v7 = SHEvaluateSystemCommandTemplateWithOptions(a1, (LPWSTR *)&pv);
  v8 = v7;
  if ( v7 >= 0 )
  {
    if ( !v7 )
    {
      FileNameW = PathFindFileNameW((LPCWSTR)*a3);
      if ( !StrCmpICW(FileNameW, L"rundll32.exe") )
      {
        CoTaskMemFree(*a3);
        v11 = (const unsigned __int16 *)pv;
        *a3 = 0LL;
        v8 = CopyRundllTarget(v11, psz, v12);
        if ( v8 >= 0 )
        {
          v15 = -1LL;
          do
            ++v15;
          while ( psz[v15] );
          v8 = _AllocStringWorker<CTCoAllocPolicy>(v14, v13, psz, v15, (__int64)v17, a3);
        }
      }
    }
    CoTaskMemFree(pv);
  }
  return (unsigned int)v8;
}
