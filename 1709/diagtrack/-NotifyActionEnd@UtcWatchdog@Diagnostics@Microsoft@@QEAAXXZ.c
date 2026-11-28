/*
 * XREFs of ?NotifyActionEnd@UtcWatchdog@Diagnostics@Microsoft@@QEAAXXZ @ 0x18009699C
 * Callers:
 *     ??1UtcWatchdogActionWrapper@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800504D0 (--1UtcWatchdogActionWrapper@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180007AD4 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??A?$map@KV?$stack@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@U?$less@K@2@V?$allocator@U?$pair@$$CBKV?$stack@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@@std@@@2@@std@@QEAAAEAV?$stack@_KV?$deque@_KV?$allocator@_K@std@@@std@@@1@AEBK@Z @ 0x180021384 (--A-$map@KV-$stack@_KV-$deque@_KV-$allocator@_K@std@@@std@@@std@@U-$less@K@2@V-$allocator@U-$pai.c)
 *     ?empty@?$stack@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@QEBA_NXZ @ 0x180025244 (-empty@-$stack@_KV-$deque@_KV-$allocator@_K@std@@@std@@@std@@QEBA_NXZ.c)
 *     ?pop@?$stack@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@QEAAXXZ @ 0x18002722C (-pop@-$stack@_KV-$deque@_KV-$allocator@_K@std@@@std@@@std@@QEAAXXZ.c)
 *     ??0?$unique_lock@Vtimed_mutex@std@@@std@@QEAA@AEAVtimed_mutex@1@@Z @ 0x1800309C0 (--0-$unique_lock@Vtimed_mutex@std@@@std@@QEAA@AEAVtimed_mutex@1@@Z.c)
 *     ?unlock@timed_mutex@std@@QEAAXXZ @ 0x180033ECC (-unlock@timed_mutex@std@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::UtcWatchdog::NotifyActionEnd(Microsoft::Diagnostics::UtcWatchdog *this)
{
  __int64 v2; // rbx
  const char *v3; // r9
  _Mtx_t v4; // [rsp+28h] [rbp-20h] BYREF
  char v5; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  DWORD CurrentThreadId; // [rsp+50h] [rbp+8h] BYREF

  CurrentThreadId = GetCurrentThreadId();
  std::unique_lock<std::timed_mutex>::unique_lock<std::timed_mutex>(
    (__int64)&v4,
    (Microsoft::Diagnostics::UtcWatchdog *)((char *)this + 424));
  v2 = std::map<unsigned long,std::stack<unsigned __int64>>::operator[](
         (Microsoft::Diagnostics::UtcWatchdog *)((char *)this + 584),
         (__int64)&CurrentThreadId);
  if ( std::stack<unsigned __int64>::empty(v2) )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      350LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcwatchdog.cpp",
      v3);
    __debugbreak();
  }
  std::stack<unsigned __int64>::pop(v2);
  if ( v5 )
    std::timed_mutex::unlock((char *)v4);
}
