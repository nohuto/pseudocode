/*
 * XREFs of ?NotifyActionBegin@UtcWatchdog@Diagnostics@Microsoft@@QEAAXK@Z @ 0x1800968FC
 * Callers:
 *     ??0UtcWatchdogActionWrapper@Diagnostics@Microsoft@@QEAA@K@Z @ 0x18004FC74 (--0UtcWatchdogActionWrapper@Diagnostics@Microsoft@@QEAA@K@Z.c)
 * Callees:
 *     ??A?$map@KV?$stack@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@U?$less@K@2@V?$allocator@U?$pair@$$CBKV?$stack@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@@std@@@2@@std@@QEAAAEAV?$stack@_KV?$deque@_KV?$allocator@_K@std@@@std@@@1@AEBK@Z @ 0x180021384 (--A-$map@KV-$stack@_KV-$deque@_KV-$allocator@_K@std@@@std@@@std@@U-$less@K@2@V-$allocator@U-$pai.c)
 *     ?push@?$stack@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@QEAAX$$QEA_K@Z @ 0x180027404 (-push@-$stack@_KV-$deque@_KV-$allocator@_K@std@@@std@@@std@@QEAAX$$QEA_K@Z.c)
 *     ??0?$unique_lock@Vtimed_mutex@std@@@std@@QEAA@AEAVtimed_mutex@1@@Z @ 0x1800309C0 (--0-$unique_lock@Vtimed_mutex@std@@@std@@QEAA@AEAVtimed_mutex@1@@Z.c)
 *     ?unlock@timed_mutex@std@@QEAAXXZ @ 0x180033ECC (-unlock@timed_mutex@std@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::UtcWatchdog::NotifyActionBegin(
        Microsoft::Diagnostics::UtcWatchdog *this,
        unsigned int a2)
{
  __int64 v2; // rbx
  __int64 v4; // rax
  _Mtx_t v5; // [rsp+28h] [rbp-20h] BYREF
  char v6; // [rsp+30h] [rbp-18h]
  ULONGLONG UnbiasedTime; // [rsp+50h] [rbp+8h] BYREF
  DWORD CurrentThreadId; // [rsp+58h] [rbp+10h] BYREF
  ULONGLONG v9; // [rsp+60h] [rbp+18h] BYREF

  v2 = a2;
  CurrentThreadId = GetCurrentThreadId();
  std::unique_lock<std::timed_mutex>::unique_lock<std::timed_mutex>(
    (__int64)&v5,
    (Microsoft::Diagnostics::UtcWatchdog *)((char *)this + 424));
  UnbiasedTime = 0LL;
  QueryUnbiasedInterruptTime(&UnbiasedTime);
  v9 = UnbiasedTime + 10000 * v2;
  v4 = std::map<unsigned long,std::stack<unsigned __int64>>::operator[](
         (Microsoft::Diagnostics::UtcWatchdog *)((char *)this + 584),
         (__int64)&CurrentThreadId);
  std::stack<unsigned __int64>::push(v4, (__int64)&v9);
  if ( v6 )
    std::timed_mutex::unlock((char *)v5);
}
