/*
 * XREFs of ?GetActiveTraceRuntime@CUtcApiManager@Diagnostics@Microsoft@@QEBAJW4__MIDL_UtcApiStructures_0002@@PEA_K1@Z @ 0x1800F8D10
 * Callers:
 *     UtcApi_GetActiveTraceRuntime @ 0x18015F7B0 (UtcApi_GetActiveTraceRuntime.c)
 * Callees:
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D828 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18005DE84 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     wil::ScopeExit__lambda_bc3b85888e32214bb4a9d3de61d31a33___ @ 0x180076C40 (wil--ScopeExit__lambda_bc3b85888e32214bb4a9d3de61d31a33___.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ??$?0_JU?$ratio@$00$0DOI@@std@@@?$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursive_timed_mutex@1@AEBV?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@1@@Z @ 0x1800F5C14 (--$-0_JU-$ratio@$00$0DOI@@std@@@-$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursi.c)
 *     _lambda_c17530b37cfb7ee29a8476d917c42a21_::operator() @ 0x1800F695C (_lambda_c17530b37cfb7ee29a8476d917c42a21_--operator().c)
 *     ?unlock@recursive_timed_mutex@std@@QEAAXXZ @ 0x1800FC0EC (-unlock@recursive_timed_mutex@std@@QEAAXXZ.c)
 *     ?GetTraceSessionRuntimeFiletime@CTraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_KXZ @ 0x1801449D8 (-GetTraceSessionRuntimeFiletime@CTraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_KXZ.c)
 *     ?GetTraceUtcRuntimeFiletime@CTraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_KXZ @ 0x180144A28 (-GetTraceUtcRuntimeFiletime@CTraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_KXZ.c)
 *     ?IsSlotOwned@CTraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180144AC8 (-IsSlotOwned@CTraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?IsSlotThrottled@CTraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180144B18 (-IsSlotThrottled@CTraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_NXZ.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall Microsoft::Diagnostics::CUtcApiManager::GetActiveTraceRuntime(
        __int64 a1,
        unsigned int a2,
        _QWORD *a3,
        _QWORD *a4)
{
  __int64 v6; // r14
  const struct _TlgProvider_t *v8; // rcx
  const GUID *v9; // r8
  const GUID *v10; // r9
  const char *v11; // r9
  __int64 result; // rax
  unsigned int v13; // edi
  int v14; // [rsp+30h] [rbp-88h] BYREF
  __int64 v15; // [rsp+38h] [rbp-80h] BYREF
  _Mtx_t v16; // [rsp+40h] [rbp-78h] BYREF
  char v17; // [rsp+48h] [rbp-70h]
  _QWORD v18[2]; // [rsp+50h] [rbp-68h] BYREF
  _BYTE pData[32]; // [rsp+60h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  v18[1] = -2LL;
  v6 = a2;
  try
  {
    if ( (unsigned int)hProvider > 4 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10001uLL) )
      TlgWrite(v8, &unk_1801CC90D, v9, v10, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
    wil::ScopeExit__lambda_bc3b85888e32214bb4a9d3de61d31a33___((__int64)&v14);
    v18[0] = 60000LL;
    std::unique_lock<std::recursive_timed_mutex>::unique_lock<std::recursive_timed_mutex>((__int64)&v16, a1, v18);
    if ( v17 )
    {
      if ( a3 )
      {
        if ( a4 )
        {
          if ( (unsigned int)v6 > 2 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x469,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
              (const char *)0x80070057LL);
            std::recursive_timed_mutex::unlock(v16);
            if ( BYTE1(v14) )
              lambda_c17530b37cfb7ee29a8476d917c42a21_::operator()();
            result = 2147942487LL;
          }
          else if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_18024C508 + 1, 0LL, 0LL) )
          {
            v15 = *((_QWORD *)*(&xmmword_18024C508 + 1) + v6 + 1);
            if ( Microsoft::Diagnostics::CTraceSlotSafeWrapper::IsSlotOwned((Microsoft::Diagnostics::CTraceSlotSafeWrapper *)&v15) )
            {
              *a3 = Microsoft::Diagnostics::CTraceSlotSafeWrapper::GetTraceUtcRuntimeFiletime((Microsoft::Diagnostics::CTraceSlotSafeWrapper *)&v15);
              if ( Microsoft::Diagnostics::CTraceSlotSafeWrapper::IsSlotThrottled((Microsoft::Diagnostics::CTraceSlotSafeWrapper *)&v15) )
                *a4 = 0LL;
              else
                *a4 = Microsoft::Diagnostics::CTraceSlotSafeWrapper::GetTraceSessionRuntimeFiletime((Microsoft::Diagnostics::CTraceSlotSafeWrapper *)&v15);
              std::recursive_timed_mutex::unlock(v16);
              if ( BYTE1(v14) )
                lambda_c17530b37cfb7ee29a8476d917c42a21_::operator()();
              result = 0LL;
            }
            else
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x478,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                (const char *)0x87C5100DLL);
              std::recursive_timed_mutex::unlock(v16);
              if ( BYTE1(v14) )
                lambda_c17530b37cfb7ee29a8476d917c42a21_::operator()();
              result = 2277838861LL;
            }
          }
          else
          {
            v13 = wil::details::in1diag3::Return_Win32(
                    retaddr,
                    (void *)0x46F,
                    (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                    (const char *)0x15);
            std::recursive_timed_mutex::unlock(v16);
            if ( BYTE1(v14) )
              lambda_c17530b37cfb7ee29a8476d917c42a21_::operator()();
            result = v13;
          }
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x463,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
            (const char *)0x80070057LL);
          std::recursive_timed_mutex::unlock(v16);
          if ( BYTE1(v14) )
            lambda_c17530b37cfb7ee29a8476d917c42a21_::operator()();
          result = 2147942487LL;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x45E,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
          (const char *)0x80070057LL);
        std::recursive_timed_mutex::unlock(v16);
        if ( BYTE1(v14) )
          lambda_c17530b37cfb7ee29a8476d917c42a21_::operator()();
        result = 2147942487LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x458,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)0x87C5102BLL);
      if ( BYTE1(v14) )
        lambda_c17530b37cfb7ee29a8476d917c42a21_::operator()();
      result = 2277838891LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x489,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                           v11);
  }
  return result;
}
