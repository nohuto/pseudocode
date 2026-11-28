/*
 * XREFs of _lambda_e6e0749fda21d6095662512a312ac3fe_::operator() @ 0x1800AB2A0
 * Callers:
 *     UtcTenantApi_UnregisterTelemetryTenant @ 0x180103DA0 (UtcTenantApi_UnregisterTelemetryTenant.c)
 * Callees:
 *     ?IsEnabled@CSevilleManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180009F1C (-IsEnabled@CSevilleManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ??1?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ @ 0x18000ED30 (--1-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x18000ED7C (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180019110 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?now@steady_clock@chrono@std@@SA?AV?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@23@XZ @ 0x180081B20 (-now@steady_clock@chrono@std@@SA-AV-$time_point@Usteady_clock@chrono@std@@V-$duration@_JU-$ratio.c)
 *     ??$_Try_lock_until@V?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@chrono@std@@@recursive_timed_mutex@std@@QEAA_NV?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@chrono@1@@Z @ 0x1800AA6D0 (--$_Try_lock_until@V-$time_point@Usteady_clock@chrono@std@@V-$duration@_JU-$ratio@$00$0DLJKMKAA@.c)
 *     ??1?$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@XZ @ 0x1800AAAAC (--1-$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@XZ.c)
 *     ?Disable@CSevilleManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800B0A48 (-Disable@CSevilleManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_e6e0749fda21d6095662512a312ac3fe_::operator()(_QWORD **a1)
{
  _QWORD *v2; // rax
  const char *v3; // r9
  __int64 result; // rax
  __int64 v5; // rcx
  Microsoft::Diagnostics::CSevilleManager *v6; // rbx
  unsigned int v7; // ebx
  char *v8; // [rsp+28h] [rbp-30h] BYREF
  _Mtx_t v10; // [rsp+38h] [rbp-20h] BYREF
  char v11; // [rsp+40h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  __int64 v13; // [rsp+60h] [rbp+8h] BYREF

  try
  {
    v8 = (char *)(*a1 + 20);
    v2 = std::chrono::steady_clock::now(&v13);
    if ( std::recursive_timed_mutex::_Try_lock_until<std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<__int64,std::ratio<1,1000000000>>>>(
           v8,
           *v2 + 60000000000LL) )
    {
      v5 = *a1[1];
      if ( v5 )
      {
        if ( (unsigned int)_o__wcsicmp(v5) )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x58B,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
            (const char *)0x80070057LL);
          std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)&v8);
          result = 2147942487LL;
        }
        else
        {
          v6 = pv;
          v10 = pv;
          std::_Mutex_base::lock(pv);
          v11 = 1;
          if ( Microsoft::Diagnostics::CSevilleManager::IsEnabled(v6) )
          {
            Microsoft::Diagnostics::CSevilleManager::Disable(v6);
            std::unique_lock<std::recursive_mutex>::~unique_lock<std::recursive_mutex>((__int64)&v10);
            std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)&v8);
            result = 0LL;
          }
          else
          {
            v7 = wil::details::in1diag3::Return_Win32(
                   retaddr,
                   (void *)0x597,
                   (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                   (const char *)0x490);
            std::unique_lock<std::recursive_mutex>::~unique_lock<std::recursive_mutex>((__int64)&v10);
            std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)&v8);
            result = v7;
          }
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x586,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
          (const char *)0x80070057LL);
        std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)&v8);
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
      std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)&v8);
      result = 2277838891LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x59B,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                           v3);
  }
  return result;
}
