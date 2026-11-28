/*
 * XREFs of ?IsSatisfied@CServiceStatusFilterDef@Diagnostics@Microsoft@@UEBA?AW4Result@Filters@23@XZ @ 0x18013ED40
 * Callers:
 *     <none>
 * Callees:
 *     wil::ScopeExit__lambda_eaa8898719780c91ac2097ceeb273729___ @ 0x180003344 (wil--ScopeExit__lambda_eaa8898719780c91ac2097ceeb273729___.c)
 *     ??$make_unique@$$BY0A@E@std@@YA?AV?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@std@@@0@_K@Z @ 0x180052E2C (--$make_unique@$$BY0A@E@std@@YA-AV-$unique_ptr@$$BY0A@EU-$default_delete@$$BY0A@E@std@@@0@_K@Z.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006E034 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180079500 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     wil::ScopeExit__lambda_5ec2adf4a2a51887045ed42f789bc987___ @ 0x18007CE8C (wil--ScopeExit__lambda_5ec2adf4a2a51887045ed42f789bc987___.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800CFD90 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     _lambda_c070bef0c944ccae661b319e55158ffe_::operator() @ 0x180136830 (_lambda_c070bef0c944ccae661b319e55158ffe_--operator().c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::CServiceStatusFilterDef::IsSatisfied(__int64 a1)
{
  signed int LastError; // eax
  unsigned int v3; // edi
  const char *v4; // r9
  const char *v5; // r9
  int v6; // edi
  BYTE *v7; // r14
  __int64 v8; // rcx
  int v9; // ecx
  unsigned int v10; // edi
  wil *v11; // rcx
  SC_HANDLE hSCManager; // [rsp+50h] [rbp-98h] BYREF
  LPBYTE lpServices; // [rsp+58h] [rbp-90h] BYREF
  _QWORD v15[2]; // [rsp+60h] [rbp-88h] BYREF
  __int128 v16; // [rsp+70h] [rbp-78h] BYREF
  unsigned int *v17; // [rsp+80h] [rbp-68h]
  int *v18[3]; // [rsp+88h] [rbp-60h] BYREF
  char v19; // [rsp+A0h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]
  DWORD pcbBytesNeeded; // [rsp+F0h] [rbp+8h] BYREF
  DWORD ServicesReturned; // [rsp+F8h] [rbp+10h] BYREF
  int v23; // [rsp+100h] [rbp+18h] BYREF
  unsigned int v24; // [rsp+108h] [rbp+20h] BYREF

  v15[1] = -2LL;
  v23 = 0;
  v24 = 0;
  *(_QWORD *)&v16 = a1;
  *((_QWORD *)&v16 + 1) = &v23;
  v17 = &v24;
  wil::ScopeExit__lambda_5ec2adf4a2a51887045ed42f789bc987___((__int64)v18, &v16);
  try
  {
    ServicesReturned = 0;
    pcbBytesNeeded = 0;
    hSCManager = OpenSCManagerW(0LL, 0LL, 4u);
    LastError = GetLastError();
    v3 = LastError;
    if ( LastError > 0 )
      v3 = (unsigned __int16)LastError | 0x80070000;
    if ( !hSCManager )
    {
      if ( wil::details::g_pfnOriginateCallback )
        wil::details::g_pfnOriginateCallback(0LL, v3);
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        87LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\servicestatusfilter.cpp",
        (const char *)v3);
    }
    v15[0] = &hSCManager;
    wil::ScopeExit__lambda_eaa8898719780c91ac2097ceeb273729___((__int64)&v16, v15);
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
        (void *)0x64,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\servicestatusfilter.cpp",
        v4);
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
        (void *)0x6C,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\servicestatusfilter.cpp",
        v5);
    v6 = 0;
    if ( ServicesReturned )
    {
      while ( 1 )
      {
        v7 = &lpServices[56 * v6];
        v8 = *(_QWORD *)(a1 + 64) < 8uLL ? a1 + 40 : *(_QWORD *)(a1 + 40);
        if ( !(unsigned int)_o__wcsicmp(v8, *(_QWORD *)v7) )
          break;
        if ( ++v6 >= ServicesReturned )
          goto LABEL_23;
      }
      if ( *(_BYTE *)(a1 + 72) )
      {
        v9 = v23;
        if ( (*((_DWORD *)v7 + 5) == 4) == *(_BYTE *)(a1 + 73) )
          v9 = 1;
        v23 = v9;
      }
    }
LABEL_23:
    v10 = v23;
    v11 = (wil *)lpServices;
    if ( lpServices )
      operator delete(lpServices);
    if ( BYTE8(v16) )
      CloseServiceHandle(*(SC_HANDLE *)v16);
  }
  catch ( ... )
  {
    v24 = wil::ResultFromCaughtException(v11);
    wil::details::in1diag3::Log_Hr(
      retaddr,
      (void *)0x89,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\servicestatusfilter.cpp",
      (const char *)v24);
    if ( v19 )
    {
      v19 = 0;
      lambda_c070bef0c944ccae661b319e55158ffe_::operator()(v18);
    }
    return 0LL;
  }
  if ( v19 )
  {
    v19 = 0;
    lambda_c070bef0c944ccae661b319e55158ffe_::operator()(v18);
  }
  return v10;
}
