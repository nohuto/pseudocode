/*
 * XREFs of ??_GCLatencyData@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x1800E3FB4
 * Callers:
 *     ?InitializeHost@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180009CB8 (-InitializeHost@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?DestroySubsystems@CLifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800E4AD4 (-DestroySubsystems@CLifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180001FD8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180079500 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?WriteCurrentStateToRegistry@CLatencyData@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800D8E68 (-WriteCurrentStateToRegistry@CLatencyData@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=3
Microsoft::Diagnostics::CLatencyData *__fastcall Microsoft::Diagnostics::CLatencyData::`scalar deleting destructor'(
        Microsoft::Diagnostics::CLatencyData *this)
{
  int v2; // eax
  _Mtx_t v4; // [rsp+28h] [rbp-20h] BYREF
  char v5; // [rsp+30h] [rbp-18h]

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v4,
    (Microsoft::Diagnostics::CLatencyData *)((char *)this + 8));
  Microsoft::Diagnostics::CLatencyData::WriteCurrentStateToRegistry(this);
  if ( v5 )
  {
    v2 = _Mtx_unlock(v4);
    if ( v2 )
      std::_Throw_C_error(v2);
  }
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::CLatencyData *)((char *)this + 8));
  operator delete(this);
  return this;
}
