/*
 * XREFs of ??_GCLatencyData@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x180094670
 * Callers:
 *     ?InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180017EE4 (-InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?DestroySubsystems@CLifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180095A4C (-DestroySubsystems@CLifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??1?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ @ 0x18000ED30 (--1-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ.c)
 *     ?_Check_C_return@std@@YAHH@Z @ 0x18000ED98 (-_Check_C_return@std@@YAHH@Z.c)
 *     ??3@YAXPEAX_K@Z @ 0x180050D28 (--3@YAXPEAX_K@Z.c)
 *     ?WriteCurrentStateToRegistry@CLatencyData@Diagnostics@Microsoft@@QEAAXXZ @ 0x18008CB48 (-WriteCurrentStateToRegistry@CLatencyData@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
Microsoft::Diagnostics::CLatencyData *__fastcall Microsoft::Diagnostics::CLatencyData::`scalar deleting destructor'(
        Microsoft::Diagnostics::CLatencyData *this)
{
  struct _Mtx_internal_imp_t *v2; // rbx
  unsigned int v3; // eax
  char *v5; // [rsp+28h] [rbp-20h] BYREF
  char v6; // [rsp+30h] [rbp-18h]

  v2 = (Microsoft::Diagnostics::CLatencyData *)((char *)this + 8);
  v5 = (char *)this + 8;
  v3 = _Mtx_lock((Microsoft::Diagnostics::CLatencyData *)((char *)this + 8));
  std::_Check_C_return(v3);
  v6 = 1;
  Microsoft::Diagnostics::CLatencyData::WriteCurrentStateToRegistry(this);
  std::unique_lock<std::recursive_mutex>::~unique_lock<std::recursive_mutex>((__int64)&v5);
  _Mtx_destroy_in_situ(v2);
  operator delete(this);
  return this;
}
