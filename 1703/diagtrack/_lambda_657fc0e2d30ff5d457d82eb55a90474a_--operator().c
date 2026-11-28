/*
 * XREFs of _lambda_657fc0e2d30ff5d457d82eb55a90474a_::operator() @ 0x18007D50C
 * Callers:
 *     UtcTenantApi_RegisterTelemetryTenant @ 0x180160090 (UtcTenantApi_RegisterTelemetryTenant.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D828 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D8C8 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0_JU?$ratio@$00$0DOI@@std@@@?$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursive_timed_mutex@1@AEBV?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@1@@Z @ 0x1800F5C14 (--$-0_JU-$ratio@$00$0DOI@@std@@@-$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursi.c)
 *     ??1?$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@XZ @ 0x1800F6214 (--1-$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@XZ.c)
 *     ?CheckRpcCallerIsAdmin@CUtcApiManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800F6A14 (-CheckRpcCallerIsAdmin@CUtcApiManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?RegisterTenant@CTenantManager@Diagnostics@Microsoft@@QEAAJPEBGKK@Z @ 0x180160BA0 (-RegisterTenant@CTenantManager@Diagnostics@Microsoft@@QEAAJPEBGKK@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_657fc0e2d30ff5d457d82eb55a90474a_::operator()(__int64 a1)
{
  const char *v2; // r9
  __int64 result; // rax
  __int64 v4; // rcx
  int v5; // eax
  unsigned int v6; // edi
  int v7; // eax
  unsigned int v8; // ebx
  _BYTE v9[32]; // [rsp+28h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v11; // [rsp+50h] [rbp+8h] BYREF

  try
  {
    v11 = 60000LL;
    std::unique_lock<std::recursive_timed_mutex>::unique_lock<std::recursive_timed_mutex>(
      v9,
      *(_QWORD *)a1 + 160LL,
      &v11);
    if ( v9[8] )
    {
      if ( (unsigned int)(**(_DWORD **)(a1 + 8) - 1) > 0x63FFFFF )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x6DE,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
          (const char *)0x80070057LL);
        std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>(v9);
        result = 2147942487LL;
      }
      else
      {
        v4 = **(_QWORD **)(a1 + 16);
        if ( v4 )
        {
          if ( (unsigned int)_o__wcsicmp(v4, L"P-WDATP")
            || (v5 = Microsoft::Diagnostics::CUtcApiManager::CheckRpcCallerIsAdmin(*(Microsoft::Diagnostics::CUtcApiManager **)a1),
                v6 = v5,
                v5 >= 0) )
          {
            v7 = Microsoft::Diagnostics::CTenantManager::RegisterTenant(
                   *(&xmmword_18024C578 + 1),
                   **(const unsigned __int16 ***)(a1 + 16),
                   **(_DWORD **)(a1 + 8),
                   **(_DWORD **)(a1 + 24));
            v8 = v7;
            if ( v7 >= 0 )
            {
              std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>(v9);
              result = 0LL;
            }
            else
            {
              wil::details::in1diag3::Return_Hr_NoOriginate(
                retaddr,
                (void *)0x6EC,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                (const char *)(unsigned int)v7);
              std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>(v9);
              result = v8;
            }
          }
          else
          {
            wil::details::in1diag3::Return_Hr_NoOriginate(
              retaddr,
              (void *)0x6E9,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
              (const char *)(unsigned int)v5);
            std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>(v9);
            result = v6;
          }
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x6E3,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
            (const char *)0x80070057LL);
          std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>(v9);
          result = 2147942487LL;
        }
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x6D9,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)0x87C5102BLL);
      std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>(v9);
      result = 2277838891LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x6EF,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                           v2);
  }
  return result;
}
