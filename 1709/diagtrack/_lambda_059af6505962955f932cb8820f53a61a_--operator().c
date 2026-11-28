/*
 * XREFs of _lambda_059af6505962955f932cb8820f53a61a_::operator() @ 0x18000BA70
 * Callers:
 *     UtcTenantApi_UnregisterTelemetryTenant @ 0x18013EAC0 (UtcTenantApi_UnregisterTelemetryTenant.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180004324 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DBFC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0_JU?$ratio@$00$0DOI@@std@@@?$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursive_timed_mutex@1@AEBV?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@1@@Z @ 0x1800A12FC (--$-0_JU-$ratio@$00$0DOI@@std@@@-$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursi.c)
 *     ??1?$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@XZ @ 0x1800A2254 (--1-$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@XZ.c)
 *     ?CheckRpcCallerIsAdmin@UtcApiManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800A2DE4 (-CheckRpcCallerIsAdmin@UtcApiManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?UnregisterTenant@TenantManager@Diagnostics@Microsoft@@QEAAJPEBG@Z @ 0x18013FA7C (-UnregisterTenant@TenantManager@Diagnostics@Microsoft@@QEAAJPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_059af6505962955f932cb8820f53a61a_::operator()(__int64 a1)
{
  const char *v2; // r9
  __int64 result; // rax
  const wchar_t *v4; // rcx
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
      v4 = **(const wchar_t ***)(a1 + 8);
      if ( v4 )
      {
        if ( _o__wcsicmp(v4, L"P-WDATP")
          || (v5 = Microsoft::Diagnostics::UtcApiManager::CheckRpcCallerIsAdmin(*(Microsoft::Diagnostics::UtcApiManager **)a1),
              v6 = v5,
              v5 >= 0) )
        {
          v7 = Microsoft::Diagnostics::TenantManager::UnregisterTenant(
                 xmmword_18026EB58,
                 **(const unsigned __int16 ***)(a1 + 8));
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
              (void *)0x9EC,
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
            (void *)0x9E9,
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
          (void *)0x9E3,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
          (const char *)0x80070057LL,
          -2);
        std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>(v9);
        result = 2147942487LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x9DE,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)0x87C5102BLL,
        -2);
      std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>(v9);
      result = 2277838891LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x9EF,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                           v2);
  }
  return result;
}
