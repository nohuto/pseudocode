/*
 * XREFs of ?IsSatisfied@CServiceStatusFilter@Diagnostics@Microsoft@@UEAA?AW4EvaluationOutcome@23@AEBV?$map@U?$pair@W4DataModelType@@_K@std@@JU?$less@U?$pair@W4DataModelType@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@J@std@@@2@@std@@@Z @ 0x1800EA860
 * Callers:
 *     <none>
 * Callees:
 *     ??$ScopeExit@V_lambda_cd1978c066bdf4604cb1827c94dead99_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_cd1978c066bdf4604cb1827c94dead99_@@@details@0@$$QEAV_lambda_cd1978c066bdf4604cb1827c94dead99_@@@Z @ 0x1800066D4 (--$ScopeExit@V_lambda_cd1978c066bdf4604cb1827c94dead99_@@@wil@@YA-AV-$ScopeExitFn@V_lambda_cd197.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180040214 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$make_unique@$$BY0A@E@std@@YA?AV?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@std@@@0@_K@Z @ 0x180043260 (--$make_unique@$$BY0A@E@std@@YA-AV-$unique_ptr@$$BY0A@EU-$default_delete@$$BY0A@E@std@@@0@_K@Z.c)
 *     ??3@YAXPEAX_K@Z @ 0x180050D28 (--3@YAXPEAX_K@Z.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18005283C (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??$ScopeExit@V_lambda_56241a382c153e86c23ca3e9e69bdef1_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_56241a382c153e86c23ca3e9e69bdef1_@@@details@0@$$QEAV_lambda_56241a382c153e86c23ca3e9e69bdef1_@@@Z @ 0x180052C4C (--$ScopeExit@V_lambda_56241a382c153e86c23ca3e9e69bdef1_@@@wil@@YA-AV-$ScopeExitFn@V_lambda_56241.c)
 *     _lambda_7cd04ac456a8d321bf93660c7c34c988_::operator() @ 0x1800ED148 (_lambda_7cd04ac456a8d321bf93660c7c34c988_--operator().c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::CServiceStatusFilter::IsSatisfied(__int64 a1)
{
  signed int LastError; // eax
  const char *v3; // r9
  unsigned int v4; // r8d
  const char *v5; // r9
  int v6; // edi
  BYTE *v7; // r14
  __int64 v8; // rcx
  int v9; // ecx
  unsigned int v10; // edi
  wil *v11; // rcx
  __int64 v13; // [rsp+0h] [rbp-D8h] BYREF
  unsigned int v14; // [rsp+50h] [rbp-88h] BYREF
  SC_HANDLE hSCManager; // [rsp+58h] [rbp-80h] BYREF
  LPBYTE lpServices; // [rsp+60h] [rbp-78h] BYREF
  __int128 v17; // [rsp+68h] [rbp-70h] BYREF
  unsigned int *v18; // [rsp+78h] [rbp-60h]
  SC_HANDLE *p_hSCManager; // [rsp+80h] [rbp-58h] BYREF
  _BYTE v20[24]; // [rsp+88h] [rbp-50h] BYREF
  char v21; // [rsp+A0h] [rbp-38h]
  __int64 v22; // [rsp+A8h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]
  DWORD pcbBytesNeeded; // [rsp+E0h] [rbp+8h] BYREF
  DWORD ServicesReturned; // [rsp+F0h] [rbp+18h] BYREF
  int v26; // [rsp+F8h] [rbp+20h] BYREF

  v22 = -2LL;
  v26 = 0;
  v14 = 0;
  *(_QWORD *)&v17 = a1;
  *((_QWORD *)&v17 + 1) = &v26;
  v18 = &v14;
  wil::ScopeExit<_lambda_56241a382c153e86c23ca3e9e69bdef1_>((__int64)v20, &v17);
  try
  {
    ServicesReturned = 0;
    pcbBytesNeeded = 0;
    hSCManager = OpenSCManagerW(0LL, 0LL, 4u);
    LastError = GetLastError();
    if ( LastError > 0 )
      LastError = (unsigned __int16)LastError | 0x80070000;
    if ( !hSCManager )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        101LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\servicestatusfilter.cpp",
        (const char *)(unsigned int)LastError);
    p_hSCManager = &hSCManager;
    wil::ScopeExit<_lambda_cd1978c066bdf4604cb1827c94dead99_>((__int64)&v17, &p_hSCManager);
    EnumServicesStatusExW(
      hSCManager,
      SC_ENUM_PROCESS_INFO,
      0x3Bu,
      3u,
      0LL,
      0,
      &pcbBytesNeeded,
      &ServicesReturned,
      0LL,
      0LL);
    if ( GetLastError() != 234 )
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x72,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\servicestatusfilter.cpp",
        v3);
    std::make_unique<unsigned char [0]>(&lpServices, pcbBytesNeeded);
    if ( !EnumServicesStatusExW(
            hSCManager,
            SC_ENUM_PROCESS_INFO,
            0x3Bu,
            3u,
            lpServices,
            pcbBytesNeeded,
            &pcbBytesNeeded,
            &ServicesReturned,
            0LL,
            0LL) )
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x7A,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\servicestatusfilter.cpp",
        v5);
    v6 = 0;
    if ( ServicesReturned )
    {
      while ( 1 )
      {
        v7 = &lpServices[56 * v6];
        v8 = *(_QWORD *)(a1 + 80) < 8uLL ? a1 + 56 : *(_QWORD *)(a1 + 56);
        if ( !(unsigned int)_o__wcsicmp(v8) )
          break;
        if ( ++v6 >= ServicesReturned )
          goto LABEL_21;
      }
      if ( *(_BYTE *)(a1 + 88) )
      {
        v9 = v26;
        if ( (*((_DWORD *)v7 + 5) == 4) == *(_BYTE *)(a1 + 89) )
          v9 = 1;
        v26 = v9;
      }
    }
LABEL_21:
    v10 = v26;
    v11 = (wil *)lpServices;
    if ( lpServices )
      operator delete(lpServices);
    if ( BYTE8(v17) )
      CloseServiceHandle(*(SC_HANDLE *)v17);
  }
  catch ( ... )
  {
    v14 = wil::ResultFromCaughtException(v11, &v13, v4);
    wil::details::in1diag3::Log_Hr(
      retaddr,
      151LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\servicestatusfilter.cpp",
      (const char *)v14);
    if ( v21 )
    {
      v21 = 0;
      lambda_7cd04ac456a8d321bf93660c7c34c988_::operator()(v20);
    }
    return 0LL;
  }
  if ( v21 )
  {
    v21 = 0;
    lambda_7cd04ac456a8d321bf93660c7c34c988_::operator()(v20);
  }
  return v10;
}
