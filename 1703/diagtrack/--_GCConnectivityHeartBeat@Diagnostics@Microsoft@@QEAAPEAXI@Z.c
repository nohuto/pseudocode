/*
 * XREFs of ??_GCConnectivityHeartBeat@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x1800E3F24
 * Callers:
 *     ?InitializeHost@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180009CB8 (-InitializeHost@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?DestroySubsystems@CLifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800E4AD4 (-DestroySubsystems@CLifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180079500 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CConnectivityHeartBeat@Diagnostics@Microsoft@@QEAA@XZ @ 0x18016C6A4 (--1CConnectivityHeartBeat@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

Microsoft::Diagnostics::CConnectivityHeartBeat *__fastcall Microsoft::Diagnostics::CConnectivityHeartBeat::`scalar deleting destructor'(
        Microsoft::Diagnostics::CConnectivityHeartBeat *this)
{
  Microsoft::Diagnostics::CConnectivityHeartBeat::~CConnectivityHeartBeat(this);
  operator delete(this);
  return this;
}
