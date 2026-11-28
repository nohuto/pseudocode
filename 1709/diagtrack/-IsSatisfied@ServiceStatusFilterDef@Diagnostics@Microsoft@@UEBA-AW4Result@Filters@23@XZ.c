/*
 * XREFs of ?IsSatisfied@ServiceStatusFilterDef@Diagnostics@Microsoft@@UEBA?AW4Result@Filters@23@XZ @ 0x1801026F0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180007868 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180007FE8 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180033A24 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??$make_unique@$$BY0A@EX@std@@YA?AV?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@std@@@0@_K@Z @ 0x18003ED70 (--$make_unique@$$BY0A@EX@std@@YA-AV-$unique_ptr@$$BY0A@EU-$default_delete@$$BY0A@E@std@@@0@_K@Z.c)
 *     _lambda_5b2aded6624bf773c72fc97537b4ae8f_::operator() @ 0x180102588 (_lambda_5b2aded6624bf773c72fc97537b4ae8f_--operator().c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::ServiceStatusFilterDef::IsSatisfied(__int64 a1)
{
  signed int LastError; // eax
  unsigned int v3; // edi
  SC_HANDLE v4; // rcx
  const char *v5; // r9
  const char *v6; // r9
  int v7; // edi
  BYTE *v8; // r14
  const wchar_t *v9; // rcx
  int v10; // ecx
  unsigned int v11; // edi
  wil *v12; // rcx
  SC_HANDLE hSCManager; // [rsp+50h] [rbp-88h] BYREF
  LPBYTE lpServices[2]; // [rsp+58h] [rbp-80h] BYREF
  __int128 v16; // [rsp+68h] [rbp-70h]
  unsigned int *v17; // [rsp+78h] [rbp-60h]
  __int128 v18; // [rsp+80h] [rbp-58h] BYREF
  unsigned int *v19; // [rsp+90h] [rbp-48h]
  char v20; // [rsp+98h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]
  DWORD pcbBytesNeeded; // [rsp+E0h] [rbp+8h] BYREF
  DWORD ServicesReturned; // [rsp+E8h] [rbp+10h] BYREF
  int v24; // [rsp+F0h] [rbp+18h] BYREF
  unsigned int v25; // [rsp+F8h] [rbp+20h] BYREF

  lpServices[1] = (LPBYTE)-2LL;
  v24 = 0;
  v25 = 0;
  *(_QWORD *)&v16 = a1;
  *((_QWORD *)&v16 + 1) = &v24;
  v17 = &v25;
  v18 = v16;
  v19 = &v25;
  v20 = 1;
  try
  {
    ServicesReturned = 0;
    pcbBytesNeeded = 0;
    hSCManager = OpenSCManagerW(0LL, 0LL, 4u);
    LastError = GetLastError();
    v3 = LastError;
    if ( LastError > 0 )
      v3 = (unsigned __int16)LastError | 0x80070000;
    v4 = hSCManager;
    if ( !hSCManager )
    {
      if ( wil::details::g_pfnOriginateCallback )
        wil::details::g_pfnOriginateCallback(0LL, v3);
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        70LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\servicestatusfilter.cpp",
        (const char *)v3);
    }
    *(_QWORD *)&v16 = &hSCManager;
    BYTE8(v16) = 1;
    EnumServicesStatusExW(v4, SC_ENUM_PROCESS_INFO, 0x3Bu, 3u, 0LL, 0, &pcbBytesNeeded, &ServicesReturned, 0LL, 0LL);
    if ( GetLastError() != 234 )
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x53,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\servicestatusfilter.cpp",
        v5);
    std::make_unique<unsigned char [0],void>(lpServices, pcbBytesNeeded);
    if ( !EnumServicesStatusExW(
            hSCManager,
            SC_ENUM_PROCESS_INFO,
            0x3Bu,
            3u,
            lpServices[0],
            pcbBytesNeeded,
            &pcbBytesNeeded,
            &ServicesReturned,
            0LL,
            0LL) )
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x5B,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\servicestatusfilter.cpp",
        v6);
    v7 = 0;
    if ( ServicesReturned )
    {
      while ( 1 )
      {
        v8 = &lpServices[0][56 * v7];
        v9 = (const wchar_t *)(a1 + 40);
        if ( *(_QWORD *)(a1 + 64) >= 8uLL )
          v9 = *(const wchar_t **)(a1 + 40);
        if ( !_o__wcsicmp(v9, *(const wchar_t **)v8) )
          break;
        if ( ++v7 >= ServicesReturned )
          goto LABEL_22;
      }
      if ( *(_BYTE *)(a1 + 72) )
      {
        v10 = v24;
        if ( (*((_DWORD *)v8 + 5) == 4) == *(_BYTE *)(a1 + 73) )
          v10 = 1;
        v24 = v10;
      }
    }
LABEL_22:
    v11 = v24;
    if ( lpServices[0] )
      operator delete(lpServices[0]);
    CloseServiceHandle(hSCManager);
  }
  catch ( ... )
  {
    v25 = wil::ResultFromCaughtException(v12);
    wil::details::in1diag3::Log_Hr(
      retaddr,
      120LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\servicestatusfilter.cpp",
      (const char *)v25);
    if ( v20 )
    {
      v20 = 0;
      lambda_5b2aded6624bf773c72fc97537b4ae8f_::operator()(&v18);
    }
    return 0LL;
  }
  v20 = 0;
  lambda_5b2aded6624bf773c72fc97537b4ae8f_::operator()(&v18);
  return v11;
}
