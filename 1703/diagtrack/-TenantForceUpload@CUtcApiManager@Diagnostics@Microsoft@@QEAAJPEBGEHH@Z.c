/*
 * XREFs of ?TenantForceUpload@CUtcApiManager@Diagnostics@Microsoft@@QEAAJPEBGEHH@Z @ 0x1800FA7E0
 * Callers:
 *     UtcTenantApi_ForceUpload @ 0x18015FFB0 (UtcTenantApi_ForceUpload.c)
 * Callees:
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     _TlgCreateWsz @ 0x1800064F8 (_TlgCreateWsz.c)
 *     ?FreeNetworkAvailable@CSystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18000C17C (-FreeNetworkAvailable@CSystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?DeviceOnAcPower@CSystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18000C424 (-DeviceOnAcPower@CSystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D828 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D8C8 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18005DE84 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     wil::ScopeExit__lambda_bc3b85888e32214bb4a9d3de61d31a33___ @ 0x180076C40 (wil--ScopeExit__lambda_bc3b85888e32214bb4a9d3de61d31a33___.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ?ForceUpload@CAsimovUploader@Diagnostics@Microsoft@@QEAAX_N00PEBG@Z @ 0x1800D4F70 (-ForceUpload@CAsimovUploader@Diagnostics@Microsoft@@QEAAX_N00PEBG@Z.c)
 *     ??$?0_JU?$ratio@$00$0DOI@@std@@@?$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursive_timed_mutex@1@AEBV?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@1@@Z @ 0x1800F5C14 (--$-0_JU-$ratio@$00$0DOI@@std@@@-$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursi.c)
 *     wil::details::ScopeExitFn__lambda_b489d8212a820853b0037569c9a9a80a___::_ScopeExitFn__lambda_b489d8212a820853b0037569c9a9a80a___ @ 0x1800F6120 (wil--details--ScopeExitFn__lambda_b489d8212a820853b0037569c9a9a80a___--_ScopeExitFn__lambda_b489.c)
 *     ??1?$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@XZ @ 0x1800F6214 (--1-$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@XZ.c)
 *     ?CheckRpcCallerIsAdmin@CUtcApiManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800F6A14 (-CheckRpcCallerIsAdmin@CUtcApiManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?ResetEvent@details@wil@@YAXPEAX@Z @ 0x1800FA5EC (-ResetEvent@details@wil@@YAXPEAX@Z.c)
 *     ?handle_wait@wil@@YA_NPEAXK@Z @ 0x1800FC0AC (-handle_wait@wil@@YA_NPEAXK@Z.c)
 *     ?IsTenantEnabled@CTenantManager@Diagnostics@Microsoft@@QEAA_NPEBG@Z @ 0x180160A60 (-IsTenantEnabled@CTenantManager@Diagnostics@Microsoft@@QEAA_NPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::CUtcApiManager::TenantForceUpload(
        wil::details **this,
        WCHAR *a2,
        char a3,
        int a4,
        int a5)
{
  unsigned int v7; // ebx
  LPCGUID v8; // r8
  LPCGUID v9; // r9
  __int64 v10; // rdx
  int v11; // eax
  __int64 v12; // r9
  __int64 v13; // rdx
  __int64 v14; // rdx
  void *v15; // rdx
  void *v16; // rdx
  unsigned int v17; // r8d
  _FILETIME v18; // rbx
  unsigned int v19; // r8d
  const GUID *v20; // r8
  __int64 v21; // r9
  _BYTE v23[8]; // [rsp+30h] [rbp-D0h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+38h] [rbp-C8h] BYREF
  _FILETIME v25; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v26; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v27; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v28; // [rsp+58h] [rbp-A8h] BYREF
  _BYTE v29[16]; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v30[16]; // [rsp+70h] [rbp-90h] BYREF
  __int64 v31; // [rsp+80h] [rbp-80h]
  _BYTE pData[32]; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v33[16]; // [rsp+B0h] [rbp-50h] BYREF
  char *v34; // [rsp+C0h] [rbp-40h]
  __int64 v35; // [rsp+C8h] [rbp-38h]
  int *v36; // [rsp+D0h] [rbp-30h]
  __int64 v37; // [rsp+D8h] [rbp-28h]
  int *v38; // [rsp+E0h] [rbp-20h]
  __int64 v39; // [rsp+E8h] [rbp-18h]
  _BYTE v40[32]; // [rsp+100h] [rbp+0h] BYREF
  __int64 *v41; // [rsp+120h] [rbp+20h]
  __int64 v42; // [rsp+128h] [rbp+28h]
  wil::details::in1diag3 *retaddr; // [rsp+168h] [rbp+68h]
  char v44; // [rsp+180h] [rbp+80h] BYREF
  int v45; // [rsp+188h] [rbp+88h] BYREF

  v45 = a4;
  v44 = a3;
  v31 = -2LL;
  if ( a2 )
  {
    if ( (unsigned int)hProvider > 4 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10001uLL) )
    {
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v33, a2);
      v34 = &v44;
      v35 = 1LL;
      v36 = &v45;
      v37 = 4LL;
      v38 = &a5;
      v39 = 4LL;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801CC501, v8, v9, 6u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    wil::ScopeExit__lambda_bc3b85888e32214bb4a9d3de61d31a33___((__int64)v23);
    v26 = 60000LL;
    std::unique_lock<std::recursive_timed_mutex>::unique_lock<std::recursive_timed_mutex>(
      (__int64)v30,
      (__int64)this,
      &v26);
    if ( !v30[8] )
    {
      v7 = -2017128405;
      v10 = 1920LL;
LABEL_13:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v10,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)v7);
      goto LABEL_42;
    }
    if ( !(unsigned int)_o__wcsicmp(a2, L"P-WDATP") )
    {
      v11 = Microsoft::Diagnostics::CUtcApiManager::CheckRpcCallerIsAdmin((Microsoft::Diagnostics::CUtcApiManager *)this);
      v7 = v11;
      if ( v11 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x786,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
          (const char *)(unsigned int)v11);
LABEL_42:
        std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v30);
        wil::details::ScopeExitFn__lambda_b489d8212a820853b0037569c9a9a80a___::_ScopeExitFn__lambda_b489d8212a820853b0037569c9a9a80a___((__int64)v23);
        return v7;
      }
    }
    if ( (v44 & 7) == 0 )
    {
      v7 = -2147024809;
      v10 = 1932LL;
      goto LABEL_13;
    }
    if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_18024C528, 0LL, 0LL) )
    {
      v12 = 21LL;
      v13 = 1938LL;
LABEL_26:
      v7 = wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)v13,
             (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
             (const char *)v12);
      goto LABEL_42;
    }
    if ( !v45 )
    {
      if ( !_InterlockedCompareExchange64((_QWORD *)&xmmword_18024C558 + 1, 0LL, 0LL) )
      {
        v12 = 21LL;
        v13 = 1946LL;
        goto LABEL_26;
      }
      if ( !Microsoft::Diagnostics::CSystemStateManager::FreeNetworkAvailable(*((Microsoft::Diagnostics::CSystemStateManager **)&xmmword_18024C558
                                                                              + 1)) )
      {
        v12 = 1222LL;
        v13 = 1952LL;
        goto LABEL_26;
      }
    }
    if ( !a5 )
    {
      if ( !_InterlockedCompareExchange64((_QWORD *)&xmmword_18024C558 + 1, 0LL, 0LL) )
      {
        v12 = 21LL;
        v13 = 1961LL;
        goto LABEL_26;
      }
      if ( !Microsoft::Diagnostics::CSystemStateManager::DeviceOnAcPower(*((Microsoft::Diagnostics::CSystemStateManager **)&xmmword_18024C558
                                                                         + 1)) )
      {
        v12 = 639LL;
        v13 = 1967LL;
        goto LABEL_26;
      }
    }
    v27 = 60000LL;
    std::unique_lock<std::recursive_timed_mutex>::unique_lock<std::recursive_timed_mutex>(
      (__int64)v29,
      (__int64)(this + 20),
      &v27);
    if ( v29[8] )
    {
      if ( !Microsoft::Diagnostics::CTenantManager::IsTenantEnabled(
              *(&xmmword_18024C578 + 1),
              (const unsigned __int16 *)a2) )
      {
        v7 = wil::details::in1diag3::Return_Win32(
               retaddr,
               (void *)0x7BC,
               (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
               (const char *)0x490);
LABEL_41:
        std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v29);
        goto LABEL_42;
      }
      *((_DWORD *)this + 106) = -2017128408;
      wil::details::ResetEvent(this[51], v15);
      wil::details::ResetEvent(this[52], v16);
      Microsoft::Diagnostics::CAsimovUploader::ForceUpload(
        xmmword_18024C528,
        v44 & 1,
        (v44 & 2) != 0,
        (v44 & 4) != 0,
        (char *)a2);
      if ( wil::handle_wait(this[51], (void *)0x1D4C0, v17) )
      {
        GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
        v18 = SystemTimeAsFileTime;
        if ( wil::handle_wait(this[52], (void *)0x493E0, v19) )
        {
          GetSystemTimeAsFileTime(&v25);
          if ( (unsigned int)hProvider > 4 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10001uLL) )
          {
            v28 = v21 - *(_QWORD *)&v18;
            v41 = &v28;
            v42 = 8LL;
            TlgWrite(
              (TraceLoggingHProvider)&hProvider,
              &unk_1801CC785,
              v20,
              (LPCGUID)(v21 - *(_QWORD *)&v18),
              3u,
              (EVENT_DATA_DESCRIPTOR *)v40);
          }
          v7 = *((_DWORD *)this + 106);
          goto LABEL_41;
        }
        v14 = 2017LL;
      }
      else
      {
        v14 = 2006LL;
      }
      v7 = -2017128407;
    }
    else
    {
      v7 = -2017128405;
      v14 = 1974LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v14,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)v7);
    goto LABEL_41;
  }
  v7 = -2147024809;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x766,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
    (const char *)0x80070057LL);
  return v7;
}
