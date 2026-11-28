/*
 * XREFs of ?GetActiveTraceInfo@UtcApiManager@Diagnostics@Microsoft@@QEBAJW4__MIDL_UtcApiStructures_0002@@PEAUtagDIAGTRACK_TRACE_INFORMATION@@@Z @ 0x1800A64D0
 * Callers:
 *     UtcApi_GetActiveTraceInfo @ 0x18013D9F0 (UtcApi_GetActiveTraceInfo.c)
 * Callees:
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DBFC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800326CC (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18004CFD0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$?0_JU?$ratio@$00$0DOI@@std@@@?$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursive_timed_mutex@1@AEBV?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@1@@Z @ 0x1800A12FC (--$-0_JU-$ratio@$00$0DOI@@std@@@-$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursi.c)
 *     _lambda_be986cccfbc2577fb1f2fa96e0852e01_::operator() @ 0x1800A2948 (_lambda_be986cccfbc2577fb1f2fa96e0852e01_--operator().c)
 *     ?unlock@recursive_timed_mutex@std@@QEAAXXZ @ 0x1800ABBE4 (-unlock@recursive_timed_mutex@std@@QEAAXXZ.c)
 *     ?GetActiveTraceInfo@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA?AV?$shared_ptr@$$CBUCacheTraceInfo@Diagnostics@Microsoft@@@std@@XZ @ 0x18010943C (-GetActiveTraceInfo@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA-AV-$shared_ptr@$$CBUCacheTr.c)
 *     ?IsSlotOwned@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180109AA0 (-IsSlotOwned@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_NXZ.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::GetActiveTraceInfo(__int64 a1, unsigned int a2, __int64 a3)
{
  __int64 v4; // rsi
  const struct _TlgProvider_t *v6; // rcx
  const GUID *v7; // r8
  const GUID *v8; // r9
  const char *v9; // r9
  __int64 result; // rax
  unsigned int v11; // ebx
  _QWORD *v12; // rcx
  __int64 v13; // rax
  _Mtx_t v14; // [rsp+38h] [rbp-80h] BYREF
  char v15; // [rsp+40h] [rbp-78h]
  __int64 v16; // [rsp+48h] [rbp-70h] BYREF
  _QWORD v17[2]; // [rsp+50h] [rbp-68h] BYREF
  _QWORD *v18; // [rsp+60h] [rbp-58h] BYREF
  std::_Ref_count_base *v19; // [rsp+68h] [rbp-50h]
  __int64 v20; // [rsp+70h] [rbp-48h]
  _BYTE pData[32]; // [rsp+78h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  v20 = -2LL;
  v4 = a2;
  try
  {
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x2000uLL) )
      TlgWrite(v6, &unk_1801E3890, v7, v8, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
    v16 = 60000LL;
    std::unique_lock<std::recursive_timed_mutex>::unique_lock<std::recursive_timed_mutex>((__int64)&v14, a1, &v16);
    if ( v15 )
    {
      if ( a3 )
      {
        if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_18026EAD8 + 1, 0LL, 0LL) )
        {
          if ( (unsigned int)v4 > 2 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x593,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
              (const char *)0x80070057LL);
            std::recursive_timed_mutex::unlock(v14);
            lambda_be986cccfbc2577fb1f2fa96e0852e01_::operator()();
            result = 2147942487LL;
          }
          else
          {
            v17[0] = *((_QWORD *)*(&xmmword_18026EAD8 + 1) + v4 + 1);
            v17[1] = (char *)*(&xmmword_18026EAD8 + 1) + 184;
            if ( Microsoft::Diagnostics::TraceSlotSafeWrapper::IsSlotOwned((Microsoft::Diagnostics::TraceSlotSafeWrapper *)v17) )
            {
              Microsoft::Diagnostics::TraceSlotSafeWrapper::GetActiveTraceInfo(v17, &v18);
              v12 = v18;
              v13 = *v18 - *(_QWORD *)&GUID_NULL.Data1;
              if ( *v18 == *(_QWORD *)&GUID_NULL.Data1 )
                v13 = v18[1] - *(_QWORD *)GUID_NULL.Data4;
              if ( v13 )
              {
                *(_QWORD *)(a3 + 16) = v18[5];
                *(_OWORD *)a3 = *(_OWORD *)v12;
                *(_QWORD *)(a3 + 32) = v12[3];
                *(_DWORD *)(a3 + 28) = *((unsigned __int8 *)v12 + 17);
                *(_DWORD *)(a3 + 24) = *((unsigned __int8 *)v12 + 16);
                *(_DWORD *)(a3 + 40) = *((_DWORD *)v12 + 8);
                if ( v19 )
                  std::_Ref_count_base::_Decref(v19);
                std::recursive_timed_mutex::unlock(v14);
                lambda_be986cccfbc2577fb1f2fa96e0852e01_::operator()();
                result = 0LL;
              }
              else
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x5A3,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                  (const char *)0x87C5100DLL);
                if ( v19 )
                  std::_Ref_count_base::_Decref(v19);
                std::recursive_timed_mutex::unlock(v14);
                lambda_be986cccfbc2577fb1f2fa96e0852e01_::operator()();
                result = 2277838861LL;
              }
            }
            else
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x59C,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                (const char *)0x87C5100DLL);
              std::recursive_timed_mutex::unlock(v14);
              lambda_be986cccfbc2577fb1f2fa96e0852e01_::operator()();
              result = 2277838861LL;
            }
          }
        }
        else
        {
          v11 = wil::details::in1diag3::Return_Win32(
                  retaddr,
                  (void *)0x58D,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                  (const char *)0x15);
          std::recursive_timed_mutex::unlock(v14);
          lambda_be986cccfbc2577fb1f2fa96e0852e01_::operator()();
          result = v11;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x587,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
          (const char *)0x80070057LL);
        std::recursive_timed_mutex::unlock(v14);
        lambda_be986cccfbc2577fb1f2fa96e0852e01_::operator()();
        result = 2147942487LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x581,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)0x87C5102BLL);
      lambda_be986cccfbc2577fb1f2fa96e0852e01_::operator()();
      result = 2277838891LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x5B0,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                           v9);
  }
  return result;
}
