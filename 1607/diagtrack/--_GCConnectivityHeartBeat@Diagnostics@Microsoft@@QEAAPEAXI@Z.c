/*
 * XREFs of ??_GCConnectivityHeartBeat@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x1800945B8
 * Callers:
 *     ?InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180017EE4 (-InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?DestroySubsystems@CLifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180095A4C (-DestroySubsystems@CLifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180050D28 (--3@YAXPEAX_K@Z.c)
 *     ??1CConnectivityHeartBeat@Diagnostics@Microsoft@@QEAA@XZ @ 0x18010CB20 (--1CConnectivityHeartBeat@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

Microsoft::Diagnostics::CConnectivityHeartBeat *__fastcall Microsoft::Diagnostics::CConnectivityHeartBeat::`scalar deleting destructor'(
        Microsoft::Diagnostics::CConnectivityHeartBeat *this)
{
  Microsoft::Diagnostics::CConnectivityHeartBeat::~CConnectivityHeartBeat(this);
  operator delete(this);
  return this;
}
