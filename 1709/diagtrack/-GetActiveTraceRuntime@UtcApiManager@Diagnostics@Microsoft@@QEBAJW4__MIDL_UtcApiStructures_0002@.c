/*
 * XREFs of ?GetActiveTraceRuntime@UtcApiManager@Diagnostics@Microsoft@@QEBAJW4__MIDL_UtcApiStructures_0002@@PEA_K1@Z @ 0x1800A67F4
 * Callers:
 *     UtcApi_GetActiveTraceRuntime @ 0x18013DAB0 (UtcApi_GetActiveTraceRuntime.c)
 * Callees:
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DBFC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800326CC (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     ??$?0_JU?$ratio@$00$0DOI@@std@@@?$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursive_timed_mutex@1@AEBV?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@1@@Z @ 0x1800A12FC (--$-0_JU-$ratio@$00$0DOI@@std@@@-$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursi.c)
 *     _lambda_640dae1984804fbb1e203f9ae828b5b3_::operator() @ 0x1800A271C (_lambda_640dae1984804fbb1e203f9ae828b5b3_--operator().c)
 *     ?unlock@recursive_timed_mutex@std@@QEAAXXZ @ 0x1800ABBE4 (-unlock@recursive_timed_mutex@std@@QEAAXXZ.c)
 *     ?GetTraceSessionRuntimeFiletime@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_KXZ @ 0x1801097B8 (-GetTraceSessionRuntimeFiletime@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_KXZ.c)
 *     ?GetTraceUtcRuntimeFiletime@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_KXZ @ 0x180109870 (-GetTraceUtcRuntimeFiletime@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_KXZ.c)
 *     ?IsSlotOwned@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180109AA0 (-IsSlotOwned@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?IsSlotThrottled@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180109B64 (-IsSlotThrottled@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_NXZ.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::GetActiveTraceRuntime(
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
  unsigned int v13; // ebx
  _Mtx_t v14; // [rsp+38h] [rbp-80h] BYREF
  char v15; // [rsp+40h] [rbp-78h]
  _QWORD v16[2]; // [rsp+48h] [rbp-70h] BYREF
  _QWORD v17[2]; // [rsp+58h] [rbp-60h] BYREF
  _BYTE pData[32]; // [rsp+68h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  v17[1] = -2LL;
  v6 = a2;
  try
  {
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x2000uLL) )
      TlgWrite(v8, &unk_1801E38F2, v9, v10, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
    v17[0] = 60000LL;
    std::unique_lock<std::recursive_timed_mutex>::unique_lock<std::recursive_timed_mutex>((__int64)&v14, a1, v17);
    if ( v15 )
    {
      if ( a3 )
      {
        if ( a4 )
        {
          if ( (unsigned int)v6 > 2 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x4DC,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
              (const char *)0x80070057LL);
            std::recursive_timed_mutex::unlock(v14);
            lambda_640dae1984804fbb1e203f9ae828b5b3_::operator()();
            result = 2147942487LL;
          }
          else if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_18026EAD8 + 1, 0LL, 0LL) )
          {
            v16[0] = *((_QWORD *)*(&xmmword_18026EAD8 + 1) + v6 + 1);
            v16[1] = (char *)*(&xmmword_18026EAD8 + 1) + 184;
            if ( Microsoft::Diagnostics::TraceSlotSafeWrapper::IsSlotOwned((Microsoft::Diagnostics::TraceSlotSafeWrapper *)v16) )
            {
              *a3 = Microsoft::Diagnostics::TraceSlotSafeWrapper::GetTraceUtcRuntimeFiletime((Microsoft::Diagnostics::TraceSlotSafeWrapper *)v16);
              if ( Microsoft::Diagnostics::TraceSlotSafeWrapper::IsSlotThrottled((Microsoft::Diagnostics::TraceSlotSafeWrapper *)v16) )
                *a4 = 0LL;
              else
                *a4 = Microsoft::Diagnostics::TraceSlotSafeWrapper::GetTraceSessionRuntimeFiletime((Microsoft::Diagnostics::TraceSlotSafeWrapper *)v16);
              std::recursive_timed_mutex::unlock(v14);
              lambda_640dae1984804fbb1e203f9ae828b5b3_::operator()();
              result = 0LL;
            }
            else
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x4EB,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                (const char *)0x87C5100DLL);
              std::recursive_timed_mutex::unlock(v14);
              lambda_640dae1984804fbb1e203f9ae828b5b3_::operator()();
              result = 2277838861LL;
            }
          }
          else
          {
            v13 = wil::details::in1diag3::Return_Win32(
                    retaddr,
                    (void *)0x4E2,
                    (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                    (const char *)0x15);
            std::recursive_timed_mutex::unlock(v14);
            lambda_640dae1984804fbb1e203f9ae828b5b3_::operator()();
            result = v13;
          }
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x4D6,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
            (const char *)0x80070057LL);
          std::recursive_timed_mutex::unlock(v14);
          lambda_640dae1984804fbb1e203f9ae828b5b3_::operator()();
          result = 2147942487LL;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x4D1,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
          (const char *)0x80070057LL);
        std::recursive_timed_mutex::unlock(v14);
        lambda_640dae1984804fbb1e203f9ae828b5b3_::operator()();
        result = 2147942487LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x4CB,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)0x87C5102BLL);
      lambda_640dae1984804fbb1e203f9ae828b5b3_::operator()();
      result = 2277838891LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x4FC,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                           v11);
  }
  return result;
}
