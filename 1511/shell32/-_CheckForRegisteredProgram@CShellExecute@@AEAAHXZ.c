/*
 * XREFs of ?_CheckForRegisteredProgram@CShellExecute@@AEAAHXZ @ 0x180079598
 * Callers:
 *     ?_Resolve@CShellExecute@@AEAA?AW4TRYRESULT@@XZ @ 0x180079494 (-_Resolve@CShellExecute@@AEAA-AW4TRYRESULT@@XZ.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800A91B0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800AA3F0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ??1CAppPathReader@@QEAA@XZ @ 0x1800C3D68 (--1CAppPathReader@@QEAA@XZ.c)
 *     ?PathToAppPath@CAppPathReader@@QEAAHPEAGK@Z @ 0x1800C3DA8 (-PathToAppPath@CAppPathReader@@QEAAHPEAGK@Z.c)
 *     PathResolve @ 0x1800D01D0 (PathResolve.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CShellExecute::_CheckForRegisteredProgram(CShellExecute *this)
{
  unsigned int v1; // ebx
  unsigned __int16 *v2; // rsi
  __int64 v3; // rdi
  int v5; // edx
  int v6; // ecx
  unsigned int v7; // r8d
  __int64 v9; // [rsp+30h] [rbp-38h] BYREF
  int v10; // [rsp+38h] [rbp-30h]
  __int64 v11; // [rsp+40h] [rbp-28h]
  int v12; // [rsp+48h] [rbp-20h]
  __int64 v13; // [rsp+50h] [rbp-18h]

  v1 = 0;
  v2 = (unsigned __int16 *)((char *)this + 1272);
  v9 = 0LL;
  v3 = -1LL;
  v10 = -1;
  v11 = 0LL;
  v12 = -1;
  v13 = 0LL;
  if ( PathFindFileNameW((LPCWSTR)this + 636) == (LPWSTR)((char *)this + 1272) )
  {
    do
      ++v3;
    while ( v2[v3] );
    if ( (int)_AllocStringWorker<CTCoAllocPolicy>(v6, v5, (_DWORD)v2, v3) >= 0
      && CAppPathReader::PathToAppPath((CAppPathReader *)&v9, (unsigned __int16 *)this + 116, v7)
      && PathResolve((PWSTR)this + 116, 0LL, 3u)
      && !PathIsDirectoryW((LPCWSTR)this + 116)
      && (int)StringCchCopyW(v2, 0x824uLL, (const unsigned __int16 *)this + 116) >= 0 )
    {
      v1 = 1;
    }
  }
  CAppPathReader::~CAppPathReader((CAppPathReader *)&v9);
  return v1;
}
