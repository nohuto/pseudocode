/*
 * XREFs of ?ForceUpload@UtcApiManager@Diagnostics@Microsoft@@QEAAJEHH@Z @ 0x1800A5F14
 * Callers:
 *     UtcApi_ForceUpload @ 0x18013D860 (UtcApi_ForceUpload.c)
 * Callees:
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DBFC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800326CC (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     ?ForceUpload@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAX_N00PEBG@Z @ 0x1800511D0 (-ForceUpload@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAX_N00PEBG@Z.c)
 *     ?DeviceOnAcPower@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1800771B0 (-DeviceOnAcPower@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?FreeNetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180077260 (-FreeNetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ??$?0_JU?$ratio@$00$0DOI@@std@@@?$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursive_timed_mutex@1@AEBV?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@1@@Z @ 0x1800A12FC (--$-0_JU-$ratio@$00$0DOI@@std@@@-$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursi.c)
 *     _lambda_6ed8c218fdb5f8b8682cfde8ad09d102_::operator() @ 0x1800A2780 (_lambda_6ed8c218fdb5f8b8682cfde8ad09d102_--operator().c)
 *     ?unlock@recursive_timed_mutex@std@@QEAAXXZ @ 0x1800ABBE4 (-unlock@recursive_timed_mutex@std@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::ForceUpload(
        Microsoft::Diagnostics::UtcApiManager *this,
        char a2,
        int a3,
        int a4)
{
  const GUID *v5; // r8
  const GUID *v6; // r9
  unsigned int v7; // ebx
  __int64 v8; // rdx
  __int64 v9; // r9
  __int64 v10; // rdx
  _FILETIME v11; // rbx
  const GUID *v12; // r8
  __int64 v13; // r9
  _FILETIME SystemTimeAsFileTime; // [rsp+40h] [rbp-81h] BYREF
  _FILETIME v16; // [rsp+48h] [rbp-79h] BYREF
  __int64 v17; // [rsp+50h] [rbp-71h] BYREF
  __int64 v18; // [rsp+58h] [rbp-69h] BYREF
  _Mtx_t v19; // [rsp+60h] [rbp-61h] BYREF
  char v20; // [rsp+68h] [rbp-59h]
  __int64 v21; // [rsp+70h] [rbp-51h]
  _BYTE v22[32]; // [rsp+78h] [rbp-49h] BYREF
  char *v23; // [rsp+98h] [rbp-29h]
  __int64 v24; // [rsp+A0h] [rbp-21h]
  int *v25; // [rsp+A8h] [rbp-19h]
  __int64 v26; // [rsp+B0h] [rbp-11h]
  int *v27; // [rsp+B8h] [rbp-9h]
  __int64 v28; // [rsp+C0h] [rbp-1h]
  _BYTE v29[32]; // [rsp+C8h] [rbp+7h] BYREF
  __int64 *v30; // [rsp+E8h] [rbp+27h]
  __int64 v31; // [rsp+F0h] [rbp+2Fh]
  wil::details::in1diag3 *retaddr; // [rsp+120h] [rbp+5Fh]
  char v33; // [rsp+130h] [rbp+6Fh] BYREF
  int v34; // [rsp+138h] [rbp+77h] BYREF
  int v35; // [rsp+140h] [rbp+7Fh] BYREF

  v35 = a4;
  v34 = a3;
  v33 = a2;
  v21 = -2LL;
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x2000uLL) )
  {
    v23 = &v33;
    v24 = 1LL;
    v25 = &v34;
    v26 = 4LL;
    v27 = &v35;
    v28 = 4LL;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801E380A, v5, v6, 5u, (EVENT_DATA_DESCRIPTOR *)v22);
  }
  v17 = 60000LL;
  std::unique_lock<std::recursive_timed_mutex>::unique_lock<std::recursive_timed_mutex>(
    (__int64)&v19,
    (__int64)this,
    &v17);
  if ( !v20 )
  {
    v7 = -2017128405;
    v8 = 1501LL;
LABEL_8:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)v7);
    goto LABEL_26;
  }
  if ( (v33 & 7) == 0 )
  {
    v7 = -2147024809;
    v8 = 1508LL;
    goto LABEL_8;
  }
  if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_18026EAF8, 0LL, 0LL) )
  {
    v9 = 21LL;
    v10 = 1514LL;
LABEL_21:
    v7 = wil::details::in1diag3::Return_Win32(
           retaddr,
           (void *)v10,
           (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
           (const char *)v9);
    goto LABEL_26;
  }
  if ( !v34 )
  {
    if ( !_InterlockedCompareExchange64((_QWORD *)&xmmword_18026EB28 + 1, 0LL, 0LL) )
    {
      v9 = 21LL;
      v10 = 1522LL;
      goto LABEL_21;
    }
    if ( !Microsoft::Diagnostics::SystemStateManager::FreeNetworkAvailable(*((Microsoft::Diagnostics::SystemStateManager **)&xmmword_18026EB28
                                                                           + 1)) )
    {
      v9 = 1222LL;
      v10 = 1528LL;
      goto LABEL_21;
    }
  }
  if ( !v35 )
  {
    if ( !_InterlockedCompareExchange64((_QWORD *)&xmmword_18026EB28 + 1, 0LL, 0LL) )
    {
      v9 = 21LL;
      v10 = 1537LL;
      goto LABEL_21;
    }
    if ( !Microsoft::Diagnostics::SystemStateManager::DeviceOnAcPower(*((Microsoft::Diagnostics::SystemStateManager **)&xmmword_18026EB28
                                                                      + 1)) )
    {
      v9 = 639LL;
      v10 = 1543LL;
      goto LABEL_21;
    }
  }
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v11 = SystemTimeAsFileTime;
  Microsoft::Diagnostics::AsimovUploadQueue::ForceUpload(
    xmmword_18026EAF8,
    v33 & 1,
    (v33 & 2) != 0,
    (v33 & 4) != 0,
    (const unsigned __int16 *)&word_1801BC754);
  GetSystemTimeAsFileTime(&v16);
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x2000uLL) )
  {
    v18 = v13 - *(_QWORD *)&v11;
    v30 = &v18;
    v31 = 8LL;
    TlgWrite(
      (TraceLoggingHProvider)&hProvider,
      &unk_1801E3762,
      v12,
      (LPCGUID)(v13 - *(_QWORD *)&v11),
      3u,
      (EVENT_DATA_DESCRIPTOR *)v29);
  }
  v7 = 0;
LABEL_26:
  if ( v20 )
    std::recursive_timed_mutex::unlock(v19);
  lambda_6ed8c218fdb5f8b8682cfde8ad09d102_::operator()();
  return v7;
}
