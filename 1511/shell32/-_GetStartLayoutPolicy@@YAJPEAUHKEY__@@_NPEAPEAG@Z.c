/*
 * XREFs of ?_GetStartLayoutPolicy@@YAJPEAUHKEY__@@_NPEAPEAG@Z @ 0x180595A6C
 * Callers:
 *     ?_DownloadLayoutFileByPolicyIfNecessary@@YA_N_N@Z @ 0x1800D1484 (-_DownloadLayoutFileByPolicyIfNecessary@@YA_N_N@Z.c)
 * Callees:
 *     SHRegGetDWORDW @ 0x18008F630 (SHRegGetDWORDW.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800A91B0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     SHRegGetStringExW @ 0x1800C842C (SHRegGetStringExW.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18028DF8C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall _GetStartLayoutPolicy(HKEY a1, __int64 a2, char **a3)
{
  LSTATUS DWORDW; // eax
  int v6; // ebx
  LSTATUS String; // eax
  __int64 v8; // rdx
  __int64 v9; // rcx
  unsigned __int64 v10; // r9
  int v11; // eax
  __int64 v13; // [rsp+20h] [rbp-258h]
  _DWORD v14[4]; // [rsp+30h] [rbp-248h] BYREF
  WCHAR v15[264]; // [rsp+40h] [rbp-238h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+278h] [rbp+0h]

  *a3 = 0LL;
  DWORDW = SHRegGetDWORDW(a1, L"SOFTWARE\\Policies\\Microsoft\\Windows\\Explorer", L"LockedStartLayout", v14);
  v6 = DWORDW;
  if ( DWORDW < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      359LL,
      (__int64)"shell\\shell32\\appresolver.cpp",
      (const char *)(unsigned int)DWORDW);
  if ( v6 >= 0 )
  {
    if ( v14[0] == 1 )
    {
      String = SHRegGetStringExW(
                 a1,
                 L"SOFTWARE\\Policies\\Microsoft\\Windows\\Explorer",
                 L"StartLayoutFile",
                 2u,
                 v15,
                 0x104u);
      v6 = String;
      if ( String < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          367LL,
          (__int64)"shell\\shell32\\appresolver.cpp",
          (const char *)(unsigned int)String);
      if ( v6 >= 0 )
      {
        v10 = -1LL;
        do
          ++v10;
        while ( v15[v10] );
        v11 = _AllocStringWorker<CTCoAllocPolicy>(v9, v8, v15, v10, v13, a3);
        v6 = v11;
        if ( v11 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            370LL,
            (__int64)"shell\\shell32\\appresolver.cpp",
            (const char *)(unsigned int)v11);
      }
    }
    else
    {
      return (unsigned int)-2147023728;
    }
  }
  return (unsigned int)v6;
}
