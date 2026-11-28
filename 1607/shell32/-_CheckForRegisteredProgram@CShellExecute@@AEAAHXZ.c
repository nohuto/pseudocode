/*
 * XREFs of ?_CheckForRegisteredProgram@CShellExecute@@AEAAHXZ @ 0x180142988
 * Callers:
 *     ?_Resolve@CShellExecute@@AEAA?AW4TRYRESULT@@XZ @ 0x180142A88 (-_Resolve@CShellExecute@@AEAA-AW4TRYRESULT@@XZ.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800A2820 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800D7800 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ??1CAppPathReader@@QEAA@XZ @ 0x1800D78E4 (--1CAppPathReader@@QEAA@XZ.c)
 *     ?PathToAppPath@CAppPathReader@@QEAAHPEAGK@Z @ 0x180142BC0 (-PathToAppPath@CAppPathReader@@QEAAHPEAGK@Z.c)
 *     PathResolve @ 0x180142C20 (PathResolve.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall CShellExecute::_CheckForRegisteredProgram(CShellExecute *this)
{
  unsigned int v1; // ebx
  WCHAR *v2; // rsi
  unsigned __int64 v3; // rdi
  __int64 v5; // rdx
  __int64 v6; // rcx
  unsigned int v7; // r8d
  __int64 v9; // [rsp+20h] [rbp-48h]
  __int64 v10; // [rsp+30h] [rbp-38h] BYREF
  int v11; // [rsp+38h] [rbp-30h]
  __int64 v12; // [rsp+40h] [rbp-28h]
  int v13; // [rsp+48h] [rbp-20h]
  char *v14; // [rsp+50h] [rbp-18h] BYREF

  v1 = 0;
  v2 = (WCHAR *)((char *)this + 1272);
  v10 = 0LL;
  v3 = -1LL;
  v11 = -1;
  v12 = 0LL;
  v13 = -1;
  v14 = 0LL;
  if ( PathFindFileNameW((LPCWSTR)this + 636) == (LPWSTR)((char *)this + 1272) )
  {
    do
      ++v3;
    while ( v2[v3] );
    if ( (int)_AllocStringWorker<CTCoAllocPolicy>(v6, v5, v2, v3, v9, &v14) >= 0
      && CAppPathReader::PathToAppPath((CAppPathReader *)&v10, (unsigned __int16 *)this + 116, v7)
      && PathResolve((PWSTR)this + 116, 0LL, 3u)
      && !PathIsDirectoryW((LPCWSTR)this + 116)
      && (int)StringCchCopyW((char *)v2, 2084LL, (char *)this + 232) >= 0 )
    {
      v1 = 1;
    }
  }
  CAppPathReader::~CAppPathReader((CAppPathReader *)&v10);
  return v1;
}
