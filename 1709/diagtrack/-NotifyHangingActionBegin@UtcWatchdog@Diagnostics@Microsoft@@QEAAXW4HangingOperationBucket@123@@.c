/*
 * XREFs of ?NotifyHangingActionBegin@UtcWatchdog@Diagnostics@Microsoft@@QEAAXW4HangingOperationBucket@123@@Z @ 0x180096A34
 * Callers:
 *     ??0UtcWatchdogHangingActionWrapper@Diagnostics@Microsoft@@QEAA@W4HangingOperationBucket@UtcWatchdog@12@@Z @ 0x180053274 (--0UtcWatchdogHangingActionWrapper@Diagnostics@Microsoft@@QEAA@W4HangingOperationBucket@UtcWatch.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800033C0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180007AD4 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180007F88 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??A?$map@KKU?$less@K@std@@V?$allocator@U?$pair@$$CBKK@std@@@2@@std@@QEAAAEAKAEBK@Z @ 0x180021334 (--A-$map@KKU-$less@K@std@@V-$allocator@U-$pair@$$CBKK@std@@@2@@std@@QEAAAEAKAEBK@Z.c)
 *     ??0?$unique_lock@Vtimed_mutex@std@@@std@@QEAA@AEAVtimed_mutex@1@@Z @ 0x1800309C0 (--0-$unique_lock@Vtimed_mutex@std@@@std@@QEAA@AEAVtimed_mutex@1@@Z.c)
 *     ?unlock@timed_mutex@std@@QEAAXXZ @ 0x180033ECC (-unlock@timed_mutex@std@@QEAAXXZ.c)
 *     ?GetServiceProcessId@Os@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAK@Z @ 0x180096698 (-GetServiceProcessId@Os@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_traits@G@std.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::UtcWatchdog::NotifyHangingActionBegin(
        _BYTE *a1,
        int a2,
        __int64 a3,
        const char *a4)
{
  int ServiceProcessId; // eax
  int v6; // ebx
  int v7; // [rsp+20h] [rbp-58h] BYREF
  DWORD CurrentThreadId; // [rsp+24h] [rbp-54h] BYREF
  _Mtx_t v9; // [rsp+28h] [rbp-50h] BYREF
  char v10; // [rsp+30h] [rbp-48h]
  __int64 v11; // [rsp+38h] [rbp-40h]
  WCHAR ServiceName[16]; // [rsp+40h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v11 = -2LL;
  if ( a1[184] )
  {
    if ( a2 >= 3 )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        381LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcwatchdog.cpp",
        a4);
      __debugbreak();
    }
    v7 = 0;
    std::wstring::wstring((char *)ServiceName, off_1801B79E8[a2]);
    ServiceProcessId = Microsoft::Diagnostics::Utils::Os::GetServiceProcessId(ServiceName, &v7);
    if ( ServiceProcessId < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        385LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcwatchdog.cpp",
        (const char *)(unsigned int)ServiceProcessId);
    std::wstring::_Tidy_deallocate((__int64)ServiceName);
    v6 = v7;
    if ( v7 )
    {
      CurrentThreadId = GetCurrentThreadId();
      std::unique_lock<std::timed_mutex>::unique_lock<std::timed_mutex>((__int64)&v9, (std::timed_mutex *)(a1 + 600));
      *(_DWORD *)std::map<unsigned long,unsigned long>::operator[](
                   (struct Microsoft::Diagnostics::ITriggerInst *)(a1 + 768),
                   (__int64)&CurrentThreadId) = v6;
      if ( v10 )
        std::timed_mutex::unlock((char *)v9);
    }
  }
}
