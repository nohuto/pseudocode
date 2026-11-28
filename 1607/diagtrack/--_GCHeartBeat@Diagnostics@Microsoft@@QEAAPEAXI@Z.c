/*
 * XREFs of ??_GCHeartBeat@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x180094644
 * Callers:
 *     ?InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180017EE4 (-InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?DestroySubsystems@CLifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180095A4C (-DestroySubsystems@CLifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180050D28 (--3@YAXPEAX_K@Z.c)
 *     ??1CHeartBeat@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800852D4 (--1CHeartBeat@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

Microsoft::Diagnostics::CHeartBeat *__fastcall Microsoft::Diagnostics::CHeartBeat::`scalar deleting destructor'(
        Microsoft::Diagnostics::CHeartBeat *this)
{
  Microsoft::Diagnostics::CHeartBeat::~CHeartBeat(this);
  operator delete(this);
  return this;
}
