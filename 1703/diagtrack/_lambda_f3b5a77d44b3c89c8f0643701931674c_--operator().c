/*
 * XREFs of _lambda_f3b5a77d44b3c89c8f0643701931674c_::operator() @ 0x18007D6F0
 * Callers:
 *     UtcTenantApi_UpdateDailyUploadQuota @ 0x1801602A0 (UtcTenantApi_UpdateDailyUploadQuota.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D828 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D8C8 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetTenant@CTenantManager@Diagnostics@Microsoft@@QEAAJPEBGPEAPEAVCTenant@23@@Z @ 0x18005DAF0 (-GetTenant@CTenantManager@Diagnostics@Microsoft@@QEAAJPEBGPEAPEAVCTenant@23@@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18005DE84 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?IsEnabled@CTenant@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18005E954 (-IsEnabled@CTenant@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 *     ??$?0_JU?$ratio@$00$0DOI@@std@@@?$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursive_timed_mutex@1@AEBV?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@1@@Z @ 0x1800F5C14 (--$-0_JU-$ratio@$00$0DOI@@std@@@-$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursi.c)
 *     ??1?$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@XZ @ 0x1800F6214 (--1-$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@XZ.c)
 *     ?CheckRpcCallerIsAdmin@CUtcApiManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800F6A14 (-CheckRpcCallerIsAdmin@CUtcApiManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_f3b5a77d44b3c89c8f0643701931674c_::operator()(__int64 a1)
{
  const char *v2; // r9
  __int64 result; // rax
  __int64 v4; // rcx
  int v5; // eax
  unsigned int v6; // edi
  int Tenant; // eax
  unsigned int v8; // edi
  Microsoft::Diagnostics::CTenant *v9; // rdi
  unsigned int v10; // ebx
  _BYTE v11[32]; // [rsp+28h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  Microsoft::Diagnostics::CTenant *v13; // [rsp+50h] [rbp+8h] BYREF

  try
  {
    v13 = (Microsoft::Diagnostics::CTenant *)60000;
    std::unique_lock<std::recursive_timed_mutex>::unique_lock<std::recursive_timed_mutex>(
      v11,
      *(_QWORD *)a1 + 160LL,
      &v13);
    if ( v11[8] )
    {
      v4 = **(_QWORD **)(a1 + 8);
      if ( v4 )
      {
        if ( (unsigned int)_o__wcsicmp(v4, L"P-WDATP")
          || (v5 = Microsoft::Diagnostics::CUtcApiManager::CheckRpcCallerIsAdmin(*(Microsoft::Diagnostics::CUtcApiManager **)a1),
              v6 = v5,
              v5 >= 0) )
        {
          v13 = 0LL;
          Tenant = Microsoft::Diagnostics::CTenantManager::GetTenant(
                     *(&xmmword_18024C578 + 1),
                     **(const unsigned __int16 ***)(a1 + 8),
                     &v13);
          v8 = Tenant;
          if ( Tenant >= 0 )
          {
            v9 = v13;
            if ( Microsoft::Diagnostics::CTenant::IsEnabled(v13) )
            {
              (*(void (__fastcall **)(Microsoft::Diagnostics::CTenant *, _QWORD))(*(_QWORD *)v9 + 40LL))(
                v9,
                **(unsigned int **)(a1 + 16));
              std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>(v11);
              result = 0LL;
            }
            else
            {
              v10 = wil::details::in1diag3::Return_Win32(
                      retaddr,
                      (void *)0x743,
                      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                      (const char *)0x490);
              std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>(v11);
              result = v10;
            }
          }
          else
          {
            wil::details::in1diag3::Return_Hr_NoOriginate(
              retaddr,
              (void *)0x73B,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
              (const char *)(unsigned int)Tenant);
            std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>(v11);
            result = v8;
          }
        }
        else
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x737,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
            (const char *)(unsigned int)v5);
          std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>(v11);
          result = v6;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x731,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
          (const char *)0x80070057LL);
        std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>(v11);
        result = 2147942487LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x72C,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)0x87C5102BLL);
      std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>(v11);
      result = 2277838891LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x747,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                           v2);
  }
  return result;
}
