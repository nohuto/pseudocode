/*
 * XREFs of ?IsSatisfied@CServiceStatusFilter@Diagnostics@Microsoft@@UEAA?AW4EvaluationOutcome@23@AEBV?$map@U?$pair@W4DataModelType@@_K@std@@JU?$less@U?$pair@W4DataModelType@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@J@std@@@2@@std@@@Z @ 0x1800E10C0
 * Callers:
 *     <none>
 * Callees:
 *     ??$ScopeExit@V_lambda_e05802e17aea8873f46a2916de10c249_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_e05802e17aea8873f46a2916de10c249_@@@details@0@$$QEAV_lambda_e05802e17aea8873f46a2916de10c249_@@@Z @ 0x18001426C (--$ScopeExit@V_lambda_e05802e17aea8873f46a2916de10c249_@@@wil@@YA-AV-$ScopeExitFn@V_lambda_e0580.c)
 *     ??$ScopeExit@V_lambda_68a746d1988a88706f23f17a11ee5396_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_68a746d1988a88706f23f17a11ee5396_@@@details@0@$$QEAV_lambda_68a746d1988a88706f23f17a11ee5396_@@@Z @ 0x18001EC30 (--$ScopeExit@V_lambda_68a746d1988a88706f23f17a11ee5396_@@@wil@@YA-AV-$ScopeExitFn@V_lambda_68a74.c)
 *     ??$make_unique@$$BY0A@E@nstd@@YA?AV?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@std@@@std@@_K@Z @ 0x18004633C (--$make_unique@$$BY0A@E@nstd@@YA-AV-$unique_ptr@$$BY0A@EU-$default_delete@$$BY0A@E@std@@@std@@_K.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800B8664 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800BD534 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _lambda_68a746d1988a88706f23f17a11ee5396_::operator() @ 0x1800E0FB4 (_lambda_68a746d1988a88706f23f17a11ee5396_--operator().c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::CServiceStatusFilter::IsSatisfied(__int64 a1)
{
  signed int LastError; // eax
  const char *v3; // r9
  const char *v4; // r9
  int v5; // edi
  BYTE *v6; // r14
  const wchar_t *v7; // rcx
  int v8; // ecx
  unsigned int v9; // edi
  wil *v10; // rcx
  unsigned int v12; // [rsp+50h] [rbp-88h] BYREF
  SC_HANDLE hSCManager; // [rsp+58h] [rbp-80h] BYREF
  LPBYTE lpServices; // [rsp+60h] [rbp-78h] BYREF
  __int128 v15; // [rsp+68h] [rbp-70h] BYREF
  unsigned int *v16; // [rsp+78h] [rbp-60h]
  SC_HANDLE *p_hSCManager; // [rsp+80h] [rbp-58h] BYREF
  _QWORD v18[3]; // [rsp+88h] [rbp-50h] BYREF
  char v19; // [rsp+A0h] [rbp-38h]
  __int64 v20; // [rsp+A8h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]
  DWORD pcbBytesNeeded; // [rsp+E0h] [rbp+8h] BYREF
  DWORD ServicesReturned; // [rsp+F0h] [rbp+18h] BYREF
  int v24; // [rsp+F8h] [rbp+20h] BYREF

  v20 = -2LL;
  v24 = 0;
  v12 = 0;
  *(_QWORD *)&v15 = a1;
  *((_QWORD *)&v15 + 1) = &v24;
  v16 = &v12;
  wil::ScopeExit<_lambda_68a746d1988a88706f23f17a11ee5396_>((__int64)v18, &v15);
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
        (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\servicestatusfilter.cpp",
        (const char *)(unsigned int)LastError);
    p_hSCManager = &hSCManager;
    wil::ScopeExit<_lambda_e05802e17aea8873f46a2916de10c249_>((__int64)&v15, &p_hSCManager);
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
        (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\servicestatusfilter.cpp",
        v3);
    nstd::make_unique<unsigned char [0]>(&lpServices, pcbBytesNeeded);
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
        (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\servicestatusfilter.cpp",
        v4);
    v5 = 0;
    if ( ServicesReturned )
    {
      while ( 1 )
      {
        v6 = &lpServices[56 * v5];
        v7 = *(_QWORD *)(a1 + 80) < 8uLL ? (const wchar_t *)(a1 + 56) : *(const wchar_t **)(a1 + 56);
        if ( !_wcsicmp(v7, *(const wchar_t **)v6) )
          break;
        if ( ++v5 >= ServicesReturned )
          goto LABEL_21;
      }
      if ( *(_BYTE *)(a1 + 88) )
      {
        v8 = v24;
        if ( (*((_DWORD *)v6 + 5) == 4) == *(_BYTE *)(a1 + 89) )
          v8 = 1;
        v24 = v8;
      }
    }
LABEL_21:
    v9 = v24;
    operator delete[](lpServices);
    if ( BYTE8(v15) )
      CloseServiceHandle(*(SC_HANDLE *)v15);
  }
  catch ( ... )
  {
    v12 = wil::ResultFromCaughtException(v10);
    wil::details::in1diag3::Log_Hr(
      retaddr,
      (void *)0x97,
      (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\servicestatusfilter.cpp",
      (const char *)v12);
    if ( v19 )
    {
      v19 = 0;
      lambda_68a746d1988a88706f23f17a11ee5396_::operator()(v18);
    }
    return 0LL;
  }
  if ( v19 )
  {
    v19 = 0;
    lambda_68a746d1988a88706f23f17a11ee5396_::operator()(v18);
  }
  return v9;
}
