/*
 * XREFs of ?ForceUpload@CUtcApiManager@Diagnostics@Microsoft@@QEAAJEHH@Z @ 0x1800F86C8
 * Callers:
 *     UtcApi_ForceUpload @ 0x18015F620 (UtcApi_ForceUpload.c)
 * Callees:
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     ?FreeNetworkAvailable@CSystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18000C17C (-FreeNetworkAvailable@CSystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?DeviceOnAcPower@CSystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18000C424 (-DeviceOnAcPower@CSystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D828 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18005DE84 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     wil::ScopeExit__lambda_bc3b85888e32214bb4a9d3de61d31a33___ @ 0x180076C40 (wil--ScopeExit__lambda_bc3b85888e32214bb4a9d3de61d31a33___.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ?ForceUpload@CAsimovUploader@Diagnostics@Microsoft@@QEAAX_N00PEBG@Z @ 0x1800D4F70 (-ForceUpload@CAsimovUploader@Diagnostics@Microsoft@@QEAAX_N00PEBG@Z.c)
 *     ??$?0_JU?$ratio@$00$0DOI@@std@@@?$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursive_timed_mutex@1@AEBV?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@1@@Z @ 0x1800F5C14 (--$-0_JU-$ratio@$00$0DOI@@std@@@-$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursi.c)
 *     _lambda_201cfbd5934b472e6bc8ae5af40e714d_::operator() @ 0x1800F654C (_lambda_201cfbd5934b472e6bc8ae5af40e714d_--operator().c)
 *     ?ResetEvent@details@wil@@YAXPEAX@Z @ 0x1800FA5EC (-ResetEvent@details@wil@@YAXPEAX@Z.c)
 *     ?handle_wait@wil@@YA_NPEAXK@Z @ 0x1800FC0AC (-handle_wait@wil@@YA_NPEAXK@Z.c)
 *     ?unlock@recursive_timed_mutex@std@@QEAAXXZ @ 0x1800FC0EC (-unlock@recursive_timed_mutex@std@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::CUtcApiManager::ForceUpload(
        Microsoft::Diagnostics::CUtcApiManager *this,
        char a2,
        int a3,
        int a4)
{
  const GUID *v5; // r8
  const GUID *v6; // r9
  void *v7; // rdx
  unsigned int v8; // ebx
  __int64 v9; // rdx
  __int64 v10; // r9
  __int64 v11; // rdx
  void *v12; // rdx
  unsigned int v13; // r8d
  _FILETIME v14; // rbx
  unsigned int v15; // r8d
  const GUID *v16; // r8
  __int64 v17; // r9
  int v19; // [rsp+38h] [rbp-D0h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+40h] [rbp-C8h] BYREF
  _FILETIME v21; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v22; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v23; // [rsp+58h] [rbp-B0h] BYREF
  _Mtx_t v24; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v25; // [rsp+68h] [rbp-A0h]
  __int64 v26; // [rsp+70h] [rbp-98h]
  _BYTE pData[32]; // [rsp+78h] [rbp-90h] BYREF
  char *v28; // [rsp+98h] [rbp-70h]
  __int64 v29; // [rsp+A0h] [rbp-68h]
  int *v30; // [rsp+A8h] [rbp-60h]
  __int64 v31; // [rsp+B0h] [rbp-58h]
  int *v32; // [rsp+B8h] [rbp-50h]
  __int64 v33; // [rsp+C0h] [rbp-48h]
  _BYTE v34[32]; // [rsp+D8h] [rbp-30h] BYREF
  __int64 *v35; // [rsp+F8h] [rbp-10h]
  __int64 v36; // [rsp+100h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+140h] [rbp+38h]
  char v38; // [rsp+150h] [rbp+48h] BYREF
  int v39; // [rsp+158h] [rbp+50h] BYREF
  int v40; // [rsp+160h] [rbp+58h] BYREF

  v40 = a4;
  v39 = a3;
  v38 = a2;
  v26 = -2LL;
  if ( (unsigned int)hProvider > 4 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10001uLL) )
  {
    v28 = &v38;
    v29 = 1LL;
    v30 = &v39;
    v31 = 4LL;
    v32 = &v40;
    v33 = 4LL;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801CC825, v5, v6, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  wil::ScopeExit__lambda_bc3b85888e32214bb4a9d3de61d31a33___((__int64)&v19);
  v22 = 60000LL;
  std::unique_lock<std::recursive_timed_mutex>::unique_lock<std::recursive_timed_mutex>(
    (__int64)&v24,
    (__int64)this,
    &v22);
  if ( !(_BYTE)v25 )
  {
    v8 = -2017128405;
    v9 = 1304LL;
LABEL_30:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)v8);
    goto LABEL_31;
  }
  if ( (v38 & 7) == 0 )
  {
    v8 = -2147024809;
    v9 = 1311LL;
    goto LABEL_30;
  }
  if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_18024C528, 0LL, 0LL) )
  {
    v10 = 21LL;
    v11 = 1317LL;
LABEL_20:
    v8 = wil::details::in1diag3::Return_Win32(
           retaddr,
           (void *)v11,
           (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
           (const char *)v10);
    goto LABEL_31;
  }
  if ( !v39 )
  {
    if ( !_InterlockedCompareExchange64((_QWORD *)&xmmword_18024C558 + 1, 0LL, 0LL) )
    {
      v10 = 21LL;
      v11 = 1325LL;
      goto LABEL_20;
    }
    if ( !Microsoft::Diagnostics::CSystemStateManager::FreeNetworkAvailable(*((Microsoft::Diagnostics::CSystemStateManager **)&xmmword_18024C558
                                                                            + 1)) )
    {
      v10 = 1222LL;
      v11 = 1331LL;
      goto LABEL_20;
    }
  }
  if ( !v40 )
  {
    if ( !_InterlockedCompareExchange64((_QWORD *)&xmmword_18024C558 + 1, 0LL, 0LL) )
    {
      v10 = 21LL;
      v11 = 1340LL;
      goto LABEL_20;
    }
    if ( !Microsoft::Diagnostics::CSystemStateManager::DeviceOnAcPower(*((Microsoft::Diagnostics::CSystemStateManager **)&xmmword_18024C558
                                                                       + 1)) )
    {
      v10 = 639LL;
      v11 = 1346LL;
      goto LABEL_20;
    }
  }
  *((_DWORD *)this + 106) = -2017128408;
  wil::details::ResetEvent(*((wil::details **)this + 51), v7);
  wil::details::ResetEvent(*((wil::details **)this + 52), v12);
  Microsoft::Diagnostics::CAsimovUploader::ForceUpload(xmmword_18024C528, v38 & 1, (v38 & 2) != 0, (v38 & 4) != 0, 0LL);
  if ( !wil::handle_wait(*((wil **)this + 51), (void *)0x1D4C0, v13) )
  {
    v9 = 1373LL;
    goto LABEL_29;
  }
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v14 = SystemTimeAsFileTime;
  if ( !wil::handle_wait(*((wil **)this + 52), (void *)0x493E0, v15) )
  {
    v9 = 1384LL;
LABEL_29:
    v8 = -2017128407;
    goto LABEL_30;
  }
  GetSystemTimeAsFileTime(&v21);
  if ( (unsigned int)hProvider > 4 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10001uLL) )
  {
    v23 = v17 - *(_QWORD *)&v14;
    v35 = &v23;
    v36 = 8LL;
    TlgWrite(
      (TraceLoggingHProvider)&hProvider,
      &unk_1801CC785,
      v16,
      (LPCGUID)(v17 - *(_QWORD *)&v14),
      3u,
      (EVENT_DATA_DESCRIPTOR *)v34);
  }
  v8 = *((_DWORD *)this + 106);
LABEL_31:
  if ( (_BYTE)v25 )
    std::recursive_timed_mutex::unlock(v24);
  if ( BYTE1(v19) )
    lambda_201cfbd5934b472e6bc8ae5af40e714d_::operator()();
  return v8;
}
