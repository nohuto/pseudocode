/*
 * XREFs of ??_GWinRtInitializeWrapper@@QEAAPEAXI@Z @ 0x1800E42B4
 * Callers:
 *     ?InitializeHost@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180009CB8 (-InitializeHost@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?DestroySubsystems@CLifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800E4AD4 (-DestroySubsystems@CLifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180079500 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

WinRtInitializeWrapper *__fastcall WinRtInitializeWrapper::`scalar deleting destructor'(WinRtInitializeWrapper *this)
{
  RoUninitialize(this);
  operator delete(this);
  return this;
}
