/*
 * XREFs of ?TenantForceUpload@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEBGEHH@Z @ 0x1800AB170
 * Callers:
 *     UtcTenantApi_ForceUpload @ 0x18013E8C0 (UtcTenantApi_ForceUpload.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180004324 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DBFC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800326CC (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     _TlgCreateWsz @ 0x1800349F4 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     ?ForceUpload@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAX_N00PEBG@Z @ 0x1800511D0 (-ForceUpload@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAX_N00PEBG@Z.c)
 *     ?DeviceOnAcPower@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1800771B0 (-DeviceOnAcPower@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?FreeNetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180077260 (-FreeNetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ??$?0_JU?$ratio@$00$0DOI@@std@@@?$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursive_timed_mutex@1@AEBV?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@1@@Z @ 0x1800A12FC (--$-0_JU-$ratio@$00$0DOI@@std@@@-$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursi.c)
 *     wil::details::ScopeExitFn__lambda_3511bba33875dee5abae145a612ed619___::_ScopeExitFn__lambda_3511bba33875dee5abae145a612ed619___ @ 0x1800A2138 (wil--details--ScopeExitFn__lambda_3511bba33875dee5abae145a612ed619___--_ScopeExitFn__lambda_3511.c)
 *     ??1?$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@XZ @ 0x1800A2254 (--1-$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@XZ.c)
 *     ?CheckRpcCallerIsAdmin@UtcApiManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800A2DE4 (-CheckRpcCallerIsAdmin@UtcApiManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?IsTenantEnabled@TenantManager@Diagnostics@Microsoft@@QEAA_NPEBG@Z @ 0x18013F528 (-IsTenantEnabled@TenantManager@Diagnostics@Microsoft@@QEAA_NPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::TenantForceUpload(
        Microsoft::Diagnostics::UtcApiManager *this,
        const WCHAR *a2,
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
  _FILETIME v14; // rbx
  const GUID *v15; // r8
  __int64 v16; // r9
  _BYTE v18[8]; // [rsp+30h] [rbp-D0h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+38h] [rbp-C8h] BYREF
  _FILETIME v20; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v21; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v22; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v23; // [rsp+58h] [rbp-A8h] BYREF
  _BYTE v24[16]; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v25[16]; // [rsp+70h] [rbp-90h] BYREF
  __int64 v26; // [rsp+80h] [rbp-80h]
  _BYTE pData[32]; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v28[16]; // [rsp+B0h] [rbp-50h] BYREF
  char *v29; // [rsp+C0h] [rbp-40h]
  __int64 v30; // [rsp+C8h] [rbp-38h]
  int *v31; // [rsp+D0h] [rbp-30h]
  __int64 v32; // [rsp+D8h] [rbp-28h]
  int *v33; // [rsp+E0h] [rbp-20h]
  __int64 v34; // [rsp+E8h] [rbp-18h]
  _BYTE v35[32]; // [rsp+F0h] [rbp-10h] BYREF
  __int64 *v36; // [rsp+110h] [rbp+10h]
  __int64 v37; // [rsp+118h] [rbp+18h]
  wil::details::in1diag3 *retaddr; // [rsp+158h] [rbp+58h]
  char v39; // [rsp+170h] [rbp+70h] BYREF
  int v40; // [rsp+178h] [rbp+78h] BYREF

  v40 = a4;
  v39 = a3;
  v26 = -2LL;
  if ( a2 )
  {
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x2000uLL) )
    {
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v28, a2);
      v29 = &v39;
      v30 = 1LL;
      v31 = &v40;
      v32 = 4LL;
      v33 = &a5;
      v34 = 4LL;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801E324F, v8, v9, 6u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    v18[1] = 1;
    v21 = 60000LL;
    std::unique_lock<std::recursive_timed_mutex>::unique_lock<std::recursive_timed_mutex>(
      (__int64)v25,
      (__int64)this,
      &v21);
    if ( !v25[8] )
    {
      v7 = -2017128405;
      v10 = 2650LL;
LABEL_13:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v10,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)v7);
      goto LABEL_36;
    }
    if ( !_o__wcsicmp((const wchar_t *)a2, L"P-WDATP") )
    {
      v11 = Microsoft::Diagnostics::UtcApiManager::CheckRpcCallerIsAdmin(this);
      v7 = v11;
      if ( v11 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0xA60,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
          (const char *)(unsigned int)v11);
LABEL_36:
        std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v25);
        wil::details::ScopeExitFn__lambda_3511bba33875dee5abae145a612ed619___::_ScopeExitFn__lambda_3511bba33875dee5abae145a612ed619___((__int64)v18);
        return v7;
      }
    }
    if ( (v39 & 7) == 0 )
    {
      v7 = -2147024809;
      v10 = 2662LL;
      goto LABEL_13;
    }
    if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_18026EAF8, 0LL, 0LL) )
    {
      v12 = 21LL;
      v13 = 2668LL;
LABEL_26:
      v7 = wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)v13,
             (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
             (const char *)v12);
      goto LABEL_36;
    }
    if ( !v40 )
    {
      if ( !_InterlockedCompareExchange64((_QWORD *)&xmmword_18026EB28 + 1, 0LL, 0LL) )
      {
        v12 = 21LL;
        v13 = 2676LL;
        goto LABEL_26;
      }
      if ( !Microsoft::Diagnostics::SystemStateManager::FreeNetworkAvailable(*((Microsoft::Diagnostics::SystemStateManager **)&xmmword_18026EB28
                                                                             + 1)) )
      {
        v12 = 1222LL;
        v13 = 2682LL;
        goto LABEL_26;
      }
    }
    if ( !a5 )
    {
      if ( !_InterlockedCompareExchange64((_QWORD *)&xmmword_18026EB28 + 1, 0LL, 0LL) )
      {
        v12 = 21LL;
        v13 = 2691LL;
        goto LABEL_26;
      }
      if ( !Microsoft::Diagnostics::SystemStateManager::DeviceOnAcPower(*((Microsoft::Diagnostics::SystemStateManager **)&xmmword_18026EB28
                                                                        + 1)) )
      {
        v12 = 639LL;
        v13 = 2697LL;
        goto LABEL_26;
      }
    }
    v22 = 60000LL;
    std::unique_lock<std::recursive_timed_mutex>::unique_lock<std::recursive_timed_mutex>(
      (__int64)v24,
      (__int64)this + 160,
      &v22);
    if ( v24[8] )
    {
      if ( Microsoft::Diagnostics::TenantManager::IsTenantEnabled(xmmword_18026EB58, (const unsigned __int16 *)a2) )
      {
        GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
        v14 = SystemTimeAsFileTime;
        Microsoft::Diagnostics::AsimovUploadQueue::ForceUpload(
          xmmword_18026EAF8,
          v39 & 1,
          (v39 & 2) != 0,
          (v39 & 4) != 0,
          (const unsigned __int16 *)a2);
        GetSystemTimeAsFileTime(&v20);
        if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x2000uLL) )
        {
          v23 = v16 - *(_QWORD *)&v14;
          v36 = &v23;
          v37 = 8LL;
          TlgWrite(
            (TraceLoggingHProvider)&hProvider,
            &unk_1801E3762,
            v15,
            (LPCGUID)(v16 - *(_QWORD *)&v14),
            3u,
            (EVENT_DATA_DESCRIPTOR *)v35);
        }
        v7 = 0;
      }
      else
      {
        v7 = wil::details::in1diag3::Return_Win32(
               retaddr,
               (void *)0xA96,
               (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
               (const char *)0x490);
      }
    }
    else
    {
      v7 = -2017128405;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xA90,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)0x87C5102BLL);
    }
    std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v24);
    goto LABEL_36;
  }
  v7 = -2147024809;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xA40,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
    (const char *)0x80070057LL);
  return v7;
}
