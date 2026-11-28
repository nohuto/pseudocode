/*
 * XREFs of ??_GConnectivityHeartBeat@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x1800640A4
 * Callers:
 *     ?DestroySubsystems@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180065A04 (-DestroySubsystems@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180007868 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1ConnectivityHeartBeat@Diagnostics@Microsoft@@QEAA@XZ @ 0x180170148 (--1ConnectivityHeartBeat@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

Microsoft::Diagnostics::ConnectivityHeartBeat *__fastcall Microsoft::Diagnostics::ConnectivityHeartBeat::`scalar deleting destructor'(
        Microsoft::Diagnostics::ConnectivityHeartBeat *this)
{
  Microsoft::Diagnostics::ConnectivityHeartBeat::~ConnectivityHeartBeat(this);
  operator delete(this);
  return this;
}
